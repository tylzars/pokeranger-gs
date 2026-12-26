#include "code_0206a11c.h"
#include "code_02068b4c.h"
#include "sprite_animation_control.h"

s32 NNS_G2dResetAnimCtrlState(struct NNSG2dAnimController *a0);

void RelocateOffsetTable(struct NNSG2dUserExCellAttrBank *table) {
    u16 i;

    table->mEntries = OFFSET_PTR(u8 *, table->mEntries, (u32) table);
    for (i = 0; i < table->mNumEntries; i++) {
        table->mEntries[i] = OFFSET_PTR(u8, table, (u32) table->mEntries[i]);
    }
}

void SequenceEdgeHandle_(struct NNSG2dAnimController *animCtrl) {
    s32 playMode;
    NNSG2dAnimSequenceData *sequence;
    s32 bouncePlayMode;
    s32 oneWayPlayMode;
    NNSG2dAnimSequenceData *animSequence;
    NNSG2dAnimFrameData *current;
    NNSG2dAnimFrameData *first;
    NNSG2dAnimFrameData *last;

    playMode = animCtrl->mOverriddenPlayMode;
    if (playMode == 0) {
        playMode = animCtrl->mPAnimSequence->mPlayMode;
    }
    switch (playMode) {
        case 3:
        case 4:
            animCtrl->mReverse ^= 1;
            sequence = animCtrl->mPAnimSequence;
            if (animCtrl->mPCurrent <= sequence->mPAnmFrameArray + sequence->mLoopStartFrameIdx - 1) {
                if (animCtrl->mCallbackFunctor.mType == 1) {
                    animCtrl->mCallbackFunctor.mFunc(animCtrl->mCallbackFunctor.mParam, animCtrl->mCurrentTime);
                }
                bouncePlayMode = animCtrl->mOverriddenPlayMode;
                if (bouncePlayMode == 0) {
                    bouncePlayMode = animCtrl->mPAnimSequence->mPlayMode;
                }
                if (bouncePlayMode != 2 && bouncePlayMode != 4) {
                    animCtrl->mActive = 0;
                } else {
                    NNS_G2dResetAnimCtrlState(animCtrl);
                }
            }
            break;
        default:
            if (animCtrl->mCallbackFunctor.mType == 1) {
                animCtrl->mCallbackFunctor.mFunc(animCtrl->mCallbackFunctor.mParam, animCtrl->mCurrentTime);
            }
            oneWayPlayMode = animCtrl->mOverriddenPlayMode;
            if (oneWayPlayMode == 0) {
                oneWayPlayMode = animCtrl->mPAnimSequence->mPlayMode;
            }
            if (oneWayPlayMode != 2 && oneWayPlayMode != 4) {
                animCtrl->mActive = 0;
            } else {
                NNS_G2dResetAnimCtrlState(animCtrl);
            }
            break;
    }
    animSequence = animCtrl->mPAnimSequence;
    current = animCtrl->mPCurrent;
    first = animSequence->mPAnmFrameArray;
    last = first + animSequence->mNumFrames - 1;
    if (current > last) {
        animCtrl->mPCurrent = last;
        return;
    }
    if (current < first) {
        animCtrl->mPCurrent = first;
    }
}

void *NNS_G2dGetAnimCtrlCurrentElement(struct NNSG2dAnimController *animCtrl) {
    return animCtrl->mShownFrame->mPContent;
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

void NNS_G2dInitAnimCtrl(struct NNSG2dAnimController *animCtrl) {
    NNS_G2dInitAnimCallBackFunctor(&animCtrl->mCallbackFunctor);
    animCtrl->mPCurrent = 0;
    animCtrl->mShownFrame = 0;
    animCtrl->mReverse = 0;
    animCtrl->mActive = 1;
    animCtrl->mCurrentTime = 0;
    animCtrl->mSpeed = 0x1000;
    animCtrl->mOverriddenPlayMode = 0;
    animCtrl->mPAnimSequence = 0;
}
