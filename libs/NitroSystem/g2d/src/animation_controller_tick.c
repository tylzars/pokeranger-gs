#include "animation_controller_tick.h"
#include "frame_heap_create_allocate_and_free.h"
#include "animation_controller_reset_and_bind.h"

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
    if (playMode == CELL_ANIM_PLAY_FROM_SEQUENCE) {
        playMode = animCtrl->mPAnimSequence->mPlayMode;
    }
    switch (playMode) {
        case CELL_ANIM_PLAY_BOUNCE_ONCE:
        case CELL_ANIM_PLAY_BOUNCE_REPEAT:
            animCtrl->mReverse ^= 1;
            sequence = animCtrl->mPAnimSequence;
            if (animCtrl->mPCurrent <= sequence->mPAnmFrameArray + sequence->mLoopStartFrameIdx - 1) {
                if (animCtrl->mCallbackFunctor.mType == CELL_ANIM_CALLBACK_ON_END) {
                    animCtrl->mCallbackFunctor.mFunc(animCtrl->mCallbackFunctor.mParam, animCtrl->mCurrentTime);
                }
                bouncePlayMode = animCtrl->mOverriddenPlayMode;
                if (bouncePlayMode == CELL_ANIM_PLAY_FROM_SEQUENCE) {
                    bouncePlayMode = animCtrl->mPAnimSequence->mPlayMode;
                }
                if (bouncePlayMode != CELL_ANIM_PLAY_REPEAT && bouncePlayMode != CELL_ANIM_PLAY_BOUNCE_REPEAT) {
                    animCtrl->mActive = 0;
                } else {
                    NNS_G2dResetAnimCtrlState(animCtrl);
                }
            }
            break;
        default:
            if (animCtrl->mCallbackFunctor.mType == CELL_ANIM_CALLBACK_ON_END) {
                animCtrl->mCallbackFunctor.mFunc(animCtrl->mCallbackFunctor.mParam, animCtrl->mCurrentTime);
            }
            oneWayPlayMode = animCtrl->mOverriddenPlayMode;
            if (oneWayPlayMode == CELL_ANIM_PLAY_FROM_SEQUENCE) {
                oneWayPlayMode = animCtrl->mPAnimSequence->mPlayMode;
            }
            if (oneWayPlayMode != CELL_ANIM_PLAY_REPEAT && oneWayPlayMode != CELL_ANIM_PLAY_BOUNCE_REPEAT) {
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
    while (ShouldAnmCtrlMoveNext_(animCtrl)) {
        changedFrame = TRUE;
        animCtrl->mCurrentTime -= animCtrl->mPCurrent->mFrames << 12;
        if (((animCtrl->mSpeed > 0) ^ animCtrl->mReverse) != 0) {
            animCtrl->mPCurrent++;
        } else {
            animCtrl->mPCurrent--;
        }
        if (IsAnimPastEnd(animCtrl)) {
            SequenceEdgeHandle_(animCtrl);
        }
        if (animCtrl->mPCurrent->mFrames != 0) {
            animCtrl->mShownFrame = animCtrl->mPCurrent;
        }
        functor = &animCtrl->mCallbackFunctor;
        if (animCtrl->mCallbackFunctor.mType != CELL_ANIM_CALLBACK_OFF) {
            frameIdx = ((u32) animCtrl->mPCurrent - (u32) animCtrl->mPAnimSequence->mPAnmFrameArray) >> 3;
            switch (functor->mType) {
                case CELL_ANIM_CALLBACK_ON_FRAME_INDEX:
                    if (frameIdx == functor->mFrameIdx) {
                        functor->mFunc(functor->mParam, frameIdx);
                    }
                    break;
                case CELL_ANIM_CALLBACK_EACH_FRAME:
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
    animCtrl->mSpeed = FIXED12_UNIT;
    animCtrl->mOverriddenPlayMode = CELL_ANIM_PLAY_FROM_SEQUENCE;
    animCtrl->mPAnimSequence = 0;
}
