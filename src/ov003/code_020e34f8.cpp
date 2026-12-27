#include "unk_plain_types.h"
#include "ov003/code_020d0c58.h"
#include "types.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020e34f8.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020de234.h"
#include "ov003/code_020e3874.h"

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
    if (singleOrKind != 0 || (singleOrKind = mKind) != 1) {
        return singleOrKind;
    }
    record = &commands->mPlayerRecords[mPlayerIndex];
    mPrevDeltaState = mDeltaState;
    mDeltaState = 0;
    lineBits = mLineBits;

    if ((lineBits & 1) != 0) {
        mDeltaState = 1;
        if (mStylerLine.mChargeLevel == 1) {
            mDeltaState = 2;
        }
    } else if ((lineBits & 4) != 0) {
        mDeltaState = 3;
    } else if ((lineBits & 0x10) != 0) {
        mDeltaState = 0;
    }
    record->mDeltaStateBits = mDeltaState;
    if (mDeltaState == 3) {
        record->mDeltaStateBits = record->mDeltaStateBits | (mJoinPlayerIndex << 3);
    }
    serialByte = record->mSerialBits & ~0x38;
    record->mSerialBits = serialByte;
    record->mSerialBits = (serialByte & 0xff) | (mLineSerial << 3);
    record->mDeltaStateBits = record->mDeltaStateBits & ~0x20;
    assistManage = mAssistManage;
    if (assistManage != NULL && assistManage->GetAssistMotion() == ASSIST_MOTION_LEAVING) {
        record->mDeltaStateBits = record->mDeltaStateBits | 0x20;
    }
    result = mBoostBits;
    if ((result & 4) != 0) {
        result = record->mDeltaStateBits | 0x80;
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
            isPartnerAssist = (record->mAssistSerialBits & 4) != 0;
            argData.mBytes[4] = isPartnerAssist;
            argData.mBytes[5] = 1;
            ExecCommand(0x8d, args);
            mAssistCommandSerial = assistSerial;
        }
    }
    if (mKind != 1) {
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
        if ((u32) ((mPrevDeltaState + 0xff) & 0xff) <= 1 && mDeltaState == 3) {
            JoinDelta(record->mDeltaStateBits >> 3 & 3);
        }
        if (mPrevDeltaState == 3 && mDeltaState != 3) {
            LeaveDelta();
        }
        if (mPrevDeltaState != 0 && mLineSerial != ((record->mSerialBits >> 3) & 7)) {
            ClearCaptureLine(this);
        }
        if ((record->mDeltaStateBits & 0x20) != 0) {
            mAssistManage->StartAssistHitLeave();
        }
    }
    if (mContext->IsSinglePlay()) {
        return;
    }
    if (!((record->mDeltaStateBits & 0x80) != 0) || !((boostAssistManage = mAssistManage))) {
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
