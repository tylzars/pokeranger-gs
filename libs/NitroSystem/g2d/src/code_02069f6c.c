#include "code_02069f6c.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
#include "code_02069ef8.h"

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *a0) {
    s32 v1;
    u16 v2;
    NNSG2dCellDataWithBR *v3;
    NNSG2dVramTransferData *v5;
    NNSG2dVramTransferData *v6;
    struct Unk02069f6cB *v7;
    struct Unk02069f6cB *v8;

    a0->mPCellDataArrayHead += (u32) a0;
    v1 = (s32) GetPtrOamArrayHead_(a0);
    for (v2 = 0; v2 < a0->mNumCells; v2++) {
        v3 = NNS_G2dGetCellDataByIdx(a0, v2);
        v3->mPOamAttrArray = OFFSET_PTR(NNSG2dCellOAMAttrData, v3->mPOamAttrArray, v1);
    }
    v5 = a0->mPVramTransferData;
    if (v5 != 0) {
        v6 = OFFSET_PTR(NNSG2dVramTransferData, v5, (u32) a0);
        a0->mPVramTransferData = v6;
        v6->mPCellTransferDataArray = OFFSET_PTR(NNSG2dCellVramTransferData, v6->mPCellTransferDataArray, (u32) v6);
        a0->mPVramTransferData = v6;
    }
    v7 = (struct Unk02069f6cB *) a0->mExtendedData;
    if (v7 == 0) {
        return;
    }
    v8 = OFFSET_PTR(struct Unk02069f6cB, v7, (u32) a0);
    a0->mExtendedData = (u32) v8;
    RelocateExtendedCellBlock(v8);
}
