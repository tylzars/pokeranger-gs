#include "code_0206a574.h"
#include "code_02069f44.h"
#include "code_0206a500.h"
#include "code_0206aa7c.h"
#include "mi_memory.h"

void func_0206a438(struct Unk0206a6e0B *a0);
void func_0206a6c8(struct Unk0206a6e0 *a0, NNSG2dAnimSequenceData *a1);
void func_0206a564(NNSG2dSRTControl *pCtrl, u32 type);
void *func_0206a278(struct Unk0206a6e0B *a0);

void func_0206a574(NNSG2dSRTControl *a0) {
    MIi_CpuClear16(0, &a0->mScaleX, 0x18);
    a0->mScaleX = 0x1000;
    a0->mScaleY = 0x1000;
}

void func_0206a59c(struct Unk0206a6e0 *a0) {
    union Unk0206a574C *v1;
    NNSG2dCellDataBank *v2;
    s32 v3;
    NNSG2dVramTransferData *v4;
    u32 v5;
    NNSG2dCellVramTransferData *v7;

    if (a0->mUnk_00.mUnk_04->mFrames == 0) {
        return;
    }
    func_0206a278(&a0->mUnk_00);
    v1 = func_0206a278(&a0->mUnk_00);
    v2 = a0->mUnk_34;
    a0->mUnk_30 = NNS_G2dGetCellDataByIdx(v2, v1->mUnk_00.mIndex);
    v3 = a0->mUnk_00.mUnk_1c->mAnimType & 0xff;
    func_0206a564(&a0->mUnk_3c, 1);
    if (v3 != 0) {
        if (v3 == 2) {
            NNSi_G2dSrtcSetTrans(&a0->mUnk_3c, v1->mUnk_00_t.mUnk_04, v1->mUnk_00_t.mUnk_06);
        } else {
            NNSi_G2dSrtcSetSRTScale(&a0->mUnk_3c, v1->mUnk_00.mSx, v1->mUnk_00.mSy);
            NNSi_G2dSrtcSetSRTRotZ(&a0->mUnk_3c, v1->mUnk_00.mRotZ);
            NNSi_G2dSrtcSetTrans(&a0->mUnk_3c, v1->mUnk_00.mPx, v1->mUnk_00.mPy);
        }
    }
    v4 = v2->mPVramTransferData;
    v5 = v4 != 0;
    if (v5 == 0) {
        return;
    }
    v5 = func_0206a59c_inline(a0);
    if (v5 == 0) {
        return;
    }
    v7 = v4->mPCellTransferDataArray + v1->mUnk_00.mIndex;
    NNS_G2dSetCellTransferStateRequested(a0->mUnk_38, v7->mSrcDataOffset, v7->mSzByte);
}

void func_0206a68c(struct Unk0206a6e0 *a0, NNSG2dAnimSequenceData *a1, NNSG2dCellDataBank *a2) {
    a0->mUnk_34 = a2;
    a0->mUnk_38 = -1;
    func_0206a564(&a0->mUnk_3c, 1);
    func_0206a438(&a0->mUnk_00);
    func_0206a6c8(a0, a1);
}
