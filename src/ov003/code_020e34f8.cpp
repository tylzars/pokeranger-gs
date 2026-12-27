#include "unk_plain_types.h"
#include "ov003/code_020d0c58.h"
#include "types.h"
#include "ov003/code_020d00c0_ov003.h"
#include "unk_virtuals.h"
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
    CCaptureCommandManage *v1;
    s32 v2;
    s32 v4;
    CapturePlayerRecord *v5;
    s32 v6;
    struct Unkov003_020eb7c4 *v7;
    s32 v8;

    v1 = gCaptureCommandManage;
    v2 = mContext->IsSinglePlay();
    if (v2 != 0 || (v2 = mKind) != 1) {
        return v2;
    }
    v5 = &v1->mPlayerRecords[mPlayerIndex];
    mPrevDeltaState = mDeltaState;
    mDeltaState = 0;
    v4 = mLineBits;

    if ((v4 & 1) != 0) {
        mDeltaState = 1;
        if (mStylerLine.mUnk_48 == 1) {
            mDeltaState = 2;
        }
    } else if ((v4 & 4) != 0) {
        mDeltaState = 3;
    } else if ((v4 & 0x10) != 0) {
        mDeltaState = 0;
    }
    v5->mDeltaStateBits = mDeltaState;
    if (mDeltaState == 3) {
        v5->mDeltaStateBits = v5->mDeltaStateBits | (mJoinPlayerIndex << 3);
    }
    v6 = v5->mSerialBits & ~0x38;
    v5->mSerialBits = v6;
    v5->mSerialBits = (v6 & 0xff) | (mLineSerial << 3);
    v5->mDeltaStateBits = v5->mDeltaStateBits & ~0x20;
    v7 = mAssistManage;
    if (v7 != 0 && v7->func_ov003_020ec94c() == 2) {
        v5->mDeltaStateBits = v5->mDeltaStateBits | 0x20;
    }
    v8 = mBoostBits;
    if ((v8 & 4) != 0) {
        v8 = v5->mDeltaStateBits | 0x80;
        v5->mDeltaStateBits = v8;
    }
    return v8;
}

void CCapturePlayer::ReadPlayerRecord(CapturePlayerRecord *a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_020eb7c4 *v3;
    union Unkov003_020e3874 *v4;
    s32 v5;
    Unkov003_020ea56cV *v6;
    struct Unkov003_020eb7c4 *v7;
    s32 v8;
    Unkov003_020ea56cV *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    CCapturePlayer *v13;
    CActor *v14;
    struct Unkov003_020eb7c4 *v15;
    s32 v16;
    Unkov003_020ea56cV *v17;
    Unkov003_020ea56cV *v18;
    union Unkov003_020e3874 sp0;

    if (a1->mCommand != 0) {
        v1 = a1->mSerialBits & 7;
        if (mCommandSerial != v1) {
            mCommandSerial = v1;
            ExecCommand(a1->mCommand, (union Unkov003_020e3874 *) a1->mArgs);
        }
    }
    if (!mContext->IsSinglePlay()) {
        v2 = a1->mAssistSerialBits & 3;
        if (v2 == 0) {
            mAssistCommandSerial = 0;
        }
        if (v2 != mAssistCommandSerial) {
            v3 = mAssistManage;
            v4 = &sp0;
            v5 = v3->mUnk_ed5;
            v6 = v5 <= 0 ? 0 : v3->mUnk_ec8;
            sp0.mUnk_00_2[0] = v6->mUnk_02;
            v7 = mAssistManage;
            v8 = v7->mUnk_ed5;
            v9 = v8 <= 0 ? 0 : v7->mUnk_ec8;
            sp0.mUnk_00_2[1] = v9->mUnk_04;
            v10 = (a1->mAssistSerialBits & 4) != 0;
            sp0.mUnk_00_3[4] = v10;
            sp0.mUnk_00_3[5] = 1;
            ExecCommand(0x8d, v4);
            mAssistCommandSerial = v2;
        }
    }
    if (mKind != 1) {
        mPrevDeltaState = mDeltaState;
        mDeltaState = a1->mDeltaStateBits & 7;
        v11 = mPrevDeltaState;
        if (v11 == 1) {
            v12 = mDeltaState;
            if (v12 == 2) {
                v13 = mLinkedPlayer;
                if (!v13) {
                    mStylerLine.mUnk_48 = 1;
                    mStylerLine.mUnk_4a = 0;
                    StartStreamIfOwn(0x218);
                    SetStylerTipData(1);
                    v14 = &mChargeMarker;
                    v14->SetAnim(0x10, 1);
                }
            }
        }
        if ((u32) ((mPrevDeltaState + 0xff) & 0xff) <= 1 && mDeltaState == 3) {
            JoinDelta(a1->mDeltaStateBits >> 3 & 3);
        }
        if (mPrevDeltaState == 3 && mDeltaState != 3) {
            LeaveDelta();
        }
        if (mPrevDeltaState != 0 && mLineSerial != ((a1->mSerialBits >> 3) & 7)) {
            ClearCaptureLine(this);
        }
        if ((a1->mDeltaStateBits & 0x20) != 0) {
            mAssistManage->func_ov003_020ec814();
        }
    }
    if (mContext->IsSinglePlay()) {
        return;
    }
    if (!((a1->mDeltaStateBits & 0x80) != 0) || !((v15 = mAssistManage))) {
        return;
    }
    v16 = v15->mUnk_ed5;
    v17 = v16 <= 0 ? 0 : v15->mUnk_ec8;
    if (!v17) {
        return;
    }
    v18 = v16 <= 0 ? 0 : v15->mUnk_ec8;
    v18->func_ov003_020ea0b8();
}
