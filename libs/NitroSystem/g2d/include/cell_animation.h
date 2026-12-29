#pragma once

#include "System/types.h"
#include "animation_sequence_by_index.h"
#include "animation.h"
#include "srt_control.h"

struct NNSG2dCellAnimation;

struct NNSG2dCellAnimation {
    /* 00 */ struct NNSG2dAnimController mAnimCtrl;
    /* 30 */ void *mPCurrentCell;
    /* 34 */ NNSG2dCellDataBank *mPCellDataBank;
    /* 38 */ u32 mCellTransferStateHandle;
    /* 3c */ NNSG2dSRTControl mSrtCtrl;
};

// Frame of an animation that only moves: index and translation.
typedef struct NNSG2dAnimDataT {
    /* 0 */ u16 mIndex;
    /* 2 */ u16 mPad;
    /* 4 */ s16 mPx;
    /* 6 */ s16 mPy;
} NNSG2dAnimDataT;

union AnimContent {
    NNSG2dAnimDataSRT mSrt;
    NNSG2dAnimDataT mTrans;
};

static inline BOOL NNSi_G2dIsCellAnimVramTransferHandleValid(const struct NNSG2dCellAnimation *cellAnim) {
    return cellAnim->mCellTransferStateHandle != -1;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G2dSrtcSetInitialValue(NNSG2dSRTControl *ctrl);
void ApplyCurrentAnimResult_(struct NNSG2dCellAnimation *cellAnim);
void NNS_G2dInitCellAnimation(struct NNSG2dCellAnimation *cellAnim, NNSG2dAnimSequenceData *animSeq,
                              NNSG2dCellDataBank *cellDataBank);

void NNS_G2dSetCellAnimationSequence(struct NNSG2dCellAnimation *cellAnim, NNSG2dAnimSequenceData *animSeq);

void NNS_G2dTickCellAnimation(struct NNSG2dCellAnimation *cellAnim, s32 frames);

#ifdef __cplusplus
}
#endif
