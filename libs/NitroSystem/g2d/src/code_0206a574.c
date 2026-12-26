#include "code_0206a574.h"
#include "code_02069f44.h"
#include "code_0206a500.h"
#include "code_0206aa7c.h"
#include "mi_memory.h"
#include "code_0206a564.h"
#include "code_0206a6c8.h"

void NNS_G2dInitAnimCtrl(struct NNSG2dAnimController *a0);
void *NNS_G2dGetAnimCtrlCurrentElement(struct NNSG2dAnimController *a0);

void NNSi_G2dSrtcSetInitialValue(NNSG2dSRTControl *ctrl) {
    MIi_CpuClear16(0, &ctrl->mScaleX, 0x18);
    ctrl->mScaleX = 0x1000;
    ctrl->mScaleY = 0x1000;
}

void ApplyCurrentAnimResult_(struct NNSG2dCellAnimation *a0) {
    union Unk0206a574C *v1;
    NNSG2dCellDataBank *v2;
    s32 v3;
    NNSG2dVramTransferData *v4;
    u32 v5;
    NNSG2dCellVramTransferData *v7;

    if (a0->mAnimCtrl.mShownFrame->mFrames == 0) {
        return;
    }
    NNS_G2dGetAnimCtrlCurrentElement(&a0->mAnimCtrl);
    v1 = NNS_G2dGetAnimCtrlCurrentElement(&a0->mAnimCtrl);
    v2 = a0->mPCellDataBank;
    a0->mPCurrentCell = NNS_G2dGetCellDataByIdx(v2, v1->mUnk_00.mIndex);
    v3 = a0->mAnimCtrl.mPAnimSequence->mAnimType & 0xff;
    NNSi_G2dSrtcInitControl((struct Unk0206a524_2 *) &a0->mSrtCtrl, 1);
    if (v3 != 0) {
        if (v3 == 2) {
            NNSi_G2dSrtcSetTrans(&a0->mSrtCtrl, v1->mUnk_00_t.mUnk_04, v1->mUnk_00_t.mUnk_06);
        } else {
            NNSi_G2dSrtcSetSRTScale(&a0->mSrtCtrl, v1->mUnk_00.mSx, v1->mUnk_00.mSy);
            NNSi_G2dSrtcSetSRTRotZ(&a0->mSrtCtrl, v1->mUnk_00.mRotZ);
            NNSi_G2dSrtcSetTrans(&a0->mSrtCtrl, v1->mUnk_00.mPx, v1->mUnk_00.mPy);
        }
    }
    v4 = v2->mPVramTransferData;
    v5 = v4 != 0;
    if (v5 == 0) {
        return;
    }
    v5 = ApplyCurrentAnimResult__inline(a0);
    if (v5 == 0) {
        return;
    }
    v7 = v4->mPCellTransferDataArray + v1->mUnk_00.mIndex;
    NNS_G2dSetCellTransferStateRequested(a0->mCellTransferStateHandle, v7->mSrcDataOffset, v7->mSzByte);
}

void NNS_G2dInitCellAnimation(struct NNSG2dCellAnimation *a0, NNSG2dAnimSequenceData *a1, NNSG2dCellDataBank *a2) {
    a0->mPCellDataBank = a2;
    a0->mCellTransferStateHandle = -1;
    NNSi_G2dSrtcInitControl((struct Unk0206a524_2 *) &a0->mSrtCtrl, 1);
    NNS_G2dInitAnimCtrl(&a0->mAnimCtrl);
    NNS_G2dSetCellAnimationSequence(a0, a1);
}
