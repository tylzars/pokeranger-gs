#include "Capture/Player/CapturePlayer.h"
#include "Capture/Assist/CapturePartyAssist.h"
#include "sound_ids.h"
#include "actor_anims.h"

s32 CCapturePlayer::WritePlayerRecord() {
    CCaptureCommandManage *commands;
    s32 singleOrKind;
    s32 lineBits;
    CapturePlayerRecord *record;
    s32 serialByte;
    struct CapturePartyAssistManage *assistManage;
    s32 result;

    commands = gCaptureCommandManage;
    singleOrKind = mContext->IsSinglePlay();
    if (singleOrKind != 0 || (singleOrKind = mKind) != CAPTURE_PLAYER_KIND_OWN) {
        return singleOrKind;
    }
    record = &commands->mPlayerRecords[mPlayerIndex];
    mPrevDeltaState = mDeltaState;
    mDeltaState = CAPTURE_PLAYER_DELTA_NONE;
    lineBits = mLineBits;

    if ((lineBits & CAPTURE_PLAYER_LINE_DRAWN) != 0) {
        mDeltaState = CAPTURE_PLAYER_DELTA_LINE;
        if (mStylerLine.mChargeLevel == 1) {
            mDeltaState = CAPTURE_PLAYER_DELTA_CHARGED_LINE;
        }
    } else if ((lineBits & CAPTURE_PLAYER_LINE_IN_DELTA) != 0) {
        mDeltaState = CAPTURE_PLAYER_DELTA_IN_DELTA;
    } else if ((lineBits & 0x10) != 0) {
        mDeltaState = CAPTURE_PLAYER_DELTA_NONE;
    }
    record->mDeltaStateBits = mDeltaState;
    if (mDeltaState == CAPTURE_PLAYER_DELTA_IN_DELTA) {
        record->mDeltaStateBits = record->mDeltaStateBits | (mJoinPlayerIndex << 3);
    }
    serialByte = record->mSerialBits & ~(CAPTURE_RECORD_SERIAL_MASK << 3);
    record->mSerialBits = serialByte;
    record->mSerialBits = (serialByte & 0xff) | (mLineSerial << 3);
    record->mDeltaStateBits = record->mDeltaStateBits & ~CAPTURE_RECORD_DELTA_ASSIST_LEAVE;
    assistManage = mAssistManage;
    if (assistManage != NULL && assistManage->GetAssistMotion() == ASSIST_MOTION_LEAVING) {
        record->mDeltaStateBits = record->mDeltaStateBits | CAPTURE_RECORD_DELTA_ASSIST_LEAVE;
    }
    result = mBoostBits;
    if ((result & CAPTURE_PLAYER_BOOST_ASSIST) != 0) {
        result = record->mDeltaStateBits | CAPTURE_RECORD_DELTA_ASSIST_BOOST;
        record->mDeltaStateBits = result;
    }
    return result;
}

void CCapturePlayer::ReadPlayerRecord(CapturePlayerRecord *record) {
    s32 commandSerial;
    s32 assistSerial;
    struct CapturePartyAssistManage *assistManage;
    union CaptureCommandArgs *args;
    s32 assistCount;
    CapturePartyAssist *firstAssist;
    struct CapturePartyAssistManage *powerAssistManage;
    s32 powerAssistCount;
    CapturePartyAssist *powerAssist;
    BOOL isPartnerAssist;
    s32 prevState;
    s32 newState;
    CCapturePlayer *linkedPlayer;
    CActor *actor;
    struct CapturePartyAssistManage *boostAssistManage;
    s32 boostAssistCount;
    CapturePartyAssist *checkedAssist;
    CapturePartyAssist *boostedAssist;
    union CaptureCommandArgs argData;

    if (record->mCommand != 0) {
        commandSerial = record->mSerialBits & CAPTURE_RECORD_SERIAL_MASK;
        if (mCommandSerial != commandSerial) {
            mCommandSerial = commandSerial;
            ExecCommand(record->mCommand, &record->mArgs);
        }
    }
    if (!mContext->IsSinglePlay()) {
        assistSerial = record->mAssistSerialBits & CAPTURE_RECORD_ASSIST_SERIAL_MASK;
        if (assistSerial == 0) {
            mAssistCommandSerial = 0;
        }
        if (assistSerial != mAssistCommandSerial) {
            assistManage = mAssistManage;
            args = &argData;
            assistCount = assistManage->mAssistCount;
            firstAssist = assistCount <= 0 ? NULL : assistManage->mAssists;
            argData.mHalves[0] = firstAssist->mSkillIndex;
            powerAssistManage = mAssistManage;
            powerAssistCount = powerAssistManage->mAssistCount;
            powerAssist = powerAssistCount <= 0 ? NULL : powerAssistManage->mAssists;
            argData.mHalves[1] = powerAssist->mPower;
            isPartnerAssist = (record->mAssistSerialBits & CAPTURE_RECORD_ASSIST_BOOSTED) != 0;
            argData.mBytes[4] = isPartnerAssist;
            argData.mBytes[5] = 1;
            ExecCommand(CAPTURE_PLAYER_COMMAND_ASSIST_HIT, args);
            mAssistCommandSerial = assistSerial;
        }
    }
    if (mKind != CAPTURE_PLAYER_KIND_OWN) {
        mPrevDeltaState = mDeltaState;
        mDeltaState = record->mDeltaStateBits & CAPTURE_RECORD_DELTA_STATE_MASK;
        prevState = mPrevDeltaState;
        if (prevState == CAPTURE_PLAYER_DELTA_LINE) {
            newState = mDeltaState;
            if (newState == CAPTURE_PLAYER_DELTA_CHARGED_LINE) {
                linkedPlayer = mLinkedPlayer;
                if (!linkedPlayer) {
                    mStylerLine.mChargeLevel = 1;
                    mStylerLine.mLevelFrames = 0;
                    StartStreamIfOwn(STRM_CAP_CHARGE_02);
                    SetStylerTipData(1);
                    actor = &mChargeMarker;
                    actor->SetAnim(STYLER_LINE_ANIM_MARKER_CHARGED, 1);
                }
            }
        }
        if ((u32) ((mPrevDeltaState + 0xff) & 0xff) <= 1 && mDeltaState == CAPTURE_PLAYER_DELTA_IN_DELTA) {
            JoinDelta(record->mDeltaStateBits >> 3 & 3);
        }
        if (mPrevDeltaState == CAPTURE_PLAYER_DELTA_IN_DELTA && mDeltaState != CAPTURE_PLAYER_DELTA_IN_DELTA) {
            LeaveDelta();
        }
        if (mPrevDeltaState != CAPTURE_PLAYER_DELTA_NONE &&
            mLineSerial != ((record->mSerialBits >> 3) & CAPTURE_RECORD_SERIAL_MASK)) {
            ClearCaptureLine(this);
        }
        if ((record->mDeltaStateBits & CAPTURE_RECORD_DELTA_ASSIST_LEAVE) != 0) {
            mAssistManage->StartAssistHitLeave();
        }
    }
    if (mContext->IsSinglePlay()) {
        return;
    }
    if (!((record->mDeltaStateBits & CAPTURE_RECORD_DELTA_ASSIST_BOOST) != 0) ||
        !((boostAssistManage = mAssistManage))) {
        return;
    }
    boostAssistCount = boostAssistManage->mAssistCount;
    checkedAssist = boostAssistCount <= 0 ? NULL : boostAssistManage->mAssists;
    if (!checkedAssist) {
        return;
    }
    boostedAssist = boostAssistCount <= 0 ? NULL : boostAssistManage->mAssists;
    boostedAssist->BoostSkill();
}
