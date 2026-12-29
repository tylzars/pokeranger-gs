#pragma once

#include "System/types.h"
#include "animation_sequence_by_index.h"
#include "character_and_palette_data.h"
#include "nns_g2d.h"
#include "screen.h"
#include "mounted_archive_unmount.h"

struct NNSG2dAnimController;

struct NNSG2dAnimController {
    /* 00 */ NNSG2dAnimFrameData *mPCurrent;
    /* 04 */ NNSG2dAnimFrameData *mShownFrame;
    /* 08 */ s32 mReverse;
    /* 0c */ s32 mActive;
    /* 10 */ s32 mCurrentTime;
    /* 14 */ s32 mSpeed;
    /* 18 */ s32 mOverriddenPlayMode;
    /* 1c */ NNSG2dAnimSequenceData *mPAnimSequence;
    /* 20 */ NNSG2dCallBackFunctor mCallbackFunctor;
};

static inline BOOL ShouldAnmCtrlMoveNext_(struct NNSG2dAnimController *animCtrl) {
    if (animCtrl->mActive != 0 && animCtrl->mCurrentTime >= animCtrl->mPCurrent->mFrames << 12) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsAnimPastEnd(struct NNSG2dAnimController *animCtrl) {
    NNSG2dAnimFrameData *current;

    current = animCtrl->mPCurrent;
    if (((animCtrl->mSpeed > 0) ^ animCtrl->mReverse) != 0) {
        return current >= animCtrl->mPAnimSequence->mPAnmFrameArray + animCtrl->mPAnimSequence->mNumFrames;
    }
    return current <= animCtrl->mPAnimSequence->mPAnmFrameArray + animCtrl->mPAnimSequence->mLoopStartFrameIdx - 1;
}

#ifdef __cplusplus
extern "C" {
#endif

void RelocateOffsetTable(struct ExtendedCellAttrBank *table);
void SequenceEdgeHandle_(struct NNSG2dAnimController *animCtrl);
void *NNS_G2dGetAnimCtrlCurrentElement(struct NNSG2dAnimController *animCtrl);
s32 NNS_G2dTickAnimCtrl(struct NNSG2dAnimController *animCtrl, s32 frames);
void NNS_G2dInitAnimCtrl(struct NNSG2dAnimController *animCtrl);

s32 NNS_G2dResetAnimCtrlState(struct NNSG2dAnimController *animCtrl);
void NNS_G2dBindAnimCtrl(struct NNSG2dAnimController *animCtrl, NNSG2dAnimSequenceData *animSequence);

s32 UnpackAnimBankFile(NNSG2dBinaryFileHeader *file, AnimBank **bank);

#ifdef __cplusplus
}
#endif
