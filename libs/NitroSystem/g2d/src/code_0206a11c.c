#include "code_0206a11c.h"
#include "code_02068b4c.h"
#include "sprite_animation_control.h"

s32 NNS_G2dResetAnimCtrlState(struct NNSG2dAnimController *a0);

void RelocateOffsetTable(struct Unk0206a11cB *a0) {
    u16 v1;

    a0->mEntries = OFFSET_PTR(u8 *, a0->mEntries, (u32) a0);
    for (v1 = 0; v1 < a0->mNumEntries; v1++) {
        a0->mEntries[v1] = OFFSET_PTR(u8, a0, (u32) a0->mEntries[v1]);
    }
}

void SequenceEdgeHandle_(struct NNSG2dAnimController *a0) {
    s32 v1;
    NNSG2dAnimSequenceData *v2;
    s32 v3;
    s32 v4;
    NNSG2dAnimSequenceData *v5;
    NNSG2dAnimFrameData *v6;
    NNSG2dAnimFrameData *v7;
    NNSG2dAnimFrameData *v8;

    v1 = a0->mOverriddenPlayMode;
    if (v1 == 0) {
        v1 = a0->mPAnimSequence->mPlayMode;
    }
    switch (v1) {
        case 3:
        case 4:
            a0->mReverse ^= 1;
            v2 = a0->mPAnimSequence;
            if (a0->mPCurrent <= v2->mPAnmFrameArray + v2->mLoopStartFrameIdx - 1) {
                if (a0->mCallbackFunctor.mType == 1) {
                    a0->mCallbackFunctor.mFunc(a0->mCallbackFunctor.mParam, a0->mCurrentTime);
                }
                v3 = a0->mOverriddenPlayMode;
                if (v3 == 0) {
                    v3 = a0->mPAnimSequence->mPlayMode;
                }
                if (v3 != 2 && v3 != 4) {
                    a0->mActive = 0;
                } else {
                    NNS_G2dResetAnimCtrlState(a0);
                }
            }
            break;
        default:
            if (a0->mCallbackFunctor.mType == 1) {
                a0->mCallbackFunctor.mFunc(a0->mCallbackFunctor.mParam, a0->mCurrentTime);
            }
            v4 = a0->mOverriddenPlayMode;
            if (v4 == 0) {
                v4 = a0->mPAnimSequence->mPlayMode;
            }
            if (v4 != 2 && v4 != 4) {
                a0->mActive = 0;
            } else {
                NNS_G2dResetAnimCtrlState(a0);
            }
            break;
    }
    v5 = a0->mPAnimSequence;
    v6 = a0->mPCurrent;
    v7 = v5->mPAnmFrameArray;
    v8 = v7 + v5->mNumFrames - 1;
    if (v6 > v8) {
        a0->mPCurrent = v8;
        return;
    }
    if (v6 < v7) {
        a0->mPCurrent = v7;
    }
}

void *NNS_G2dGetAnimCtrlCurrentElement(struct NNSG2dAnimController *a0) {
    return (void *) a0->mShownFrame->mPContent;
}

s32 NNS_G2dTickAnimCtrl(struct NNSG2dAnimController *a0, s32 a1) {
    BOOL v1;
    u16 v2;
    NNSG2dCallBackFunctor *v3;

    v1 = FALSE;
    if (a0->mActive != 1) {
        return FALSE;
    }
    a0->mCurrentTime += Abs((s32) (((s64) a0->mSpeed * a1 + 0x800) >> 12));
    while (NNS_G2dTickAnimCtrl_inline(a0)) {
        v1 = TRUE;
        a0->mCurrentTime -= a0->mPCurrent->mFrames << 12;
        if (((a0->mSpeed > 0) ^ a0->mReverse) != 0) {
            a0->mPCurrent++;
        } else {
            a0->mPCurrent--;
        }
        if (NNS_G2dTickAnimCtrl_inline2(a0)) {
            SequenceEdgeHandle_(a0);
        }
        if (a0->mPCurrent->mFrames != 0) {
            a0->mShownFrame = a0->mPCurrent;
        }
        v3 = &a0->mCallbackFunctor;
        if (a0->mCallbackFunctor.mType != 0) {
            v2 = ((u32) a0->mPCurrent - (u32) a0->mPAnimSequence->mPAnmFrameArray) >> 3;
            switch (v3->mType) {
                case 2:
                    if (v2 == v3->mFrameIdx) {
                        v3->mFunc(v3->mParam, v2);
                    }
                    break;
                case 3:
                    v3->mFunc(v3->mParam, v2);
                    break;
            }
        }
    }
    return v1;
}

void NNS_G2dInitAnimCtrl(struct NNSG2dAnimController *a0) {
    NNS_G2dInitAnimCallBackFunctor(&a0->mCallbackFunctor);
    a0->mPCurrent = 0;
    a0->mShownFrame = 0;
    a0->mReverse = 0;
    a0->mActive = 1;
    a0->mCurrentTime = 0;
    a0->mSpeed = 0x1000;
    a0->mOverriddenPlayMode = 0;
    a0->mPAnimSequence = 0;
}
