#include "code_02069f6c.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
#include "code_02069ef8.h"
#include "types.h"
#include "screen_data_unpack.h"
#include "code_0206a008.h"

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *a0) {
    s32 v1;
    u16 v2;
    NNSG2dCellDataWithBR *v3;
    NNSG2dVramTransferData *v5;
    NNSG2dVramTransferData *v6;
    struct NNSG2dUserExCellBlock *v7;
    struct NNSG2dUserExCellBlock *v8;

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
    v7 = (struct NNSG2dUserExCellBlock *) a0->mExtendedData;
    if (v7 == 0) {
        return;
    }
    v8 = OFFSET_PTR(struct NNSG2dUserExCellBlock, v7, (u32) a0);
    a0->mExtendedData = (u32) v8;
    RelocateExtendedCellBlock(v8);
}

void NNS_G2dUnpackBGNCG(NNSG2dCharacterData *a0);

s32 UnpackBgCharsFile(NNSG2dBinaryFileHeader *a0, NNSG2dCharacterData **a1) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(a0, 0x43484152);
    if (!v1) {
        *a1 = 0;
        return 0;
    }
    NNS_G2dUnpackBGNCG((NNSG2dCharacterData *) (v1 + 1));
    *a1 = (NNSG2dCharacterData *) (v1 + 1);
    return 1;
}

void NNS_G2dUnpackNCL(NNSG2dPaletteData *a0);

void NNS_G2dUnpackBGNCG(NNSG2dCharacterData *a0) {
    a0->mRawData = OFFSET_PTR(void, a0->mRawData, (u32) a0);
}

s32 GetUnpackedPaletteData(NNSG2dBinaryFileHeader *a0, NNSG2dPaletteData **a1) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(a0, 0x504c5454);
    if (!v1) {
        *a1 = 0;
        return 0;
    }
    NNS_G2dUnpackNCL((NNSG2dPaletteData *) (v1 + 1));
    *a1 = (NNSG2dPaletteData *) (v1 + 1);
    return 1;
}

void NNS_G2dUnpackNCL(NNSG2dPaletteData *a0) {
    a0->mRawData = OFFSET_PTR(void, a0->mRawData, (u32) a0);
}
