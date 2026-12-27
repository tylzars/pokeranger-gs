#include "code_0206a11c.h"
#include "code_02068b4c.h"
#include "sprite_animation_control.h"

s32 NNS_G2dResetAnimCtrlState(struct NNSG2dAnimController *a0);

void RelocateOffsetTable(struct ExtendedCellAttrBank *table) {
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

s32 NNS_G2dTickAnimCtrl(struct NNSG2dAnimController *animCtrl, s32 frames) {
    BOOL changedFrame;
    u16 frameIdx;
    NNSG2dCallBackFunctor *functor;

    changedFrame = FALSE;
    if (animCtrl->mActive != 1) {
        return FALSE;
    }
    animCtrl->mCurrentTime += Abs((s32) (((s64) animCtrl->mSpeed * frames + 0x800) >> 12));
    while (NNS_G2dTickAnimCtrl_inline(animCtrl)) {
        changedFrame = TRUE;
        animCtrl->mCurrentTime -= animCtrl->mPCurrent->mFrames << 12;
        if (((animCtrl->mSpeed > 0) ^ animCtrl->mReverse) != 0) {
            animCtrl->mPCurrent++;
        } else {
            animCtrl->mPCurrent--;
        }
        if (NNS_G2dTickAnimCtrl_inline2(animCtrl)) {
            SequenceEdgeHandle_(animCtrl);
        }
        if (animCtrl->mPCurrent->mFrames != 0) {
            animCtrl->mShownFrame = animCtrl->mPCurrent;
        }
        functor = &animCtrl->mCallbackFunctor;
        if (animCtrl->mCallbackFunctor.mType != 0) {
            frameIdx = ((u32) animCtrl->mPCurrent - (u32) animCtrl->mPAnimSequence->mPAnmFrameArray) >> 3;
            switch (functor->mType) {
                case 2:
                    if (frameIdx == functor->mFrameIdx) {
                        functor->mFunc(functor->mParam, frameIdx);
                    }
                    break;
                case 3:
                    functor->mFunc(functor->mParam, frameIdx);
                    break;
            }
        }
    }
    return changedFrame;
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
