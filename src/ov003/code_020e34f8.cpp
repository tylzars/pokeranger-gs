#include "unk_plain_types.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e9ebc.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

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
    serialByte = record->mSerialBits & ~0x38;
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
        commandSerial = record->mSerialBits & 7;
        if (mCommandSerial != commandSerial) {
            mCommandSerial = commandSerial;
            ExecCommand(record->mCommand, &record->mArgs);
        }
    }
    if (!mContext->IsSinglePlay()) {
        assistSerial = record->mAssistSerialBits & 3;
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
        mDeltaState = record->mDeltaStateBits & 7;
        prevState = mPrevDeltaState;
        if (prevState == 1) {
            newState = mDeltaState;
            if (newState == 2) {
                linkedPlayer = mLinkedPlayer;
                if (!linkedPlayer) {
                    mStylerLine.mChargeLevel = 1;
                    mStylerLine.mLevelFrames = 0;
                    StartStreamIfOwn(STRM_CAP_CHARGE_02);
                    SetStylerTipData(1);
                    actor = &mChargeMarker;
                    actor->SetAnim(0x10, 1);
                }
            }
        }
        if ((u32) ((mPrevDeltaState + 0xff) & 0xff) <= 1 && mDeltaState == CAPTURE_PLAYER_DELTA_IN_DELTA) {
            JoinDelta(record->mDeltaStateBits >> 3 & 3);
        }
        if (mPrevDeltaState == CAPTURE_PLAYER_DELTA_IN_DELTA && mDeltaState != CAPTURE_PLAYER_DELTA_IN_DELTA) {
            LeaveDelta();
        }
        if (mPrevDeltaState != CAPTURE_PLAYER_DELTA_NONE && mLineSerial != ((record->mSerialBits >> 3) & 7)) {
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
