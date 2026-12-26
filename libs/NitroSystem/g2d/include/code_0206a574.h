#pragma once

#include "types.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
#include "code_0206a11c.h"
#include "code_0206a500.h"

struct NNSG2dCellAnimation;

struct NNSG2dCellAnimation {
    /* 00 */ struct NNSG2dAnimController mAnimCtrl;
    /* 30 */ void *mPCurrentCell;
    /* 34 */ NNSG2dCellDataBank *mPCellDataBank;
    /* 38 */ u32 mCellTransferStateHandle;
    /* 3c */ NNSG2dSRTControl mSrtCtrl;
};

struct Unk0206a574B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

union Unk0206a574C {
    NNSG2dAnimDataSRT mUnk_00;
    struct Unk0206a574B mUnk_00_t;
};

static inline BOOL ApplyCurrentAnimResult__inline(const struct NNSG2dCellAnimation *a0) {
    return a0->mCellTransferStateHandle != -1;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G2dSrtcSetInitialValue(NNSG2dSRTControl *ctrl);
void ApplyCurrentAnimResult_(struct NNSG2dCellAnimation *a0);
void NNS_G2dInitCellAnimation(struct NNSG2dCellAnimation *a0, NNSG2dAnimSequenceData *a1, NNSG2dCellDataBank *a2);

#ifdef __cplusplus
}
#endif
