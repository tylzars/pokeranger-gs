#include "code_02069f6c.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
#include "code_02069ef8.h"
#include "types.h"
#include "screen_data_unpack.h"
#include "code_0206a008.h"

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *bank) {
    s32 v1;
    u16 v2;
    NNSG2dCellDataWithBR *v3;
    NNSG2dVramTransferData *v5;
    NNSG2dVramTransferData *v6;
    struct ExtendedCellBlock *v7;
    struct ExtendedCellBlock *v8;

    bank->mPCellDataArrayHead += (u32) bank;
    v1 = (s32) GetPtrOamArrayHead_(bank);
    for (v2 = 0; v2 < bank->mNumCells; v2++) {
        v3 = NNS_G2dGetCellDataByIdx(bank, v2);
        v3->mPOamAttrArray = OFFSET_PTR(NNSG2dCellOAMAttrData, v3->mPOamAttrArray, v1);
    }
    v5 = bank->mPVramTransferData;
    if (v5 != 0) {
        v6 = OFFSET_PTR(NNSG2dVramTransferData, v5, (u32) bank);
        bank->mPVramTransferData = v6;
        v6->mPCellTransferDataArray = OFFSET_PTR(NNSG2dCellVramTransferData, v6->mPCellTransferDataArray, (u32) v6);
        bank->mPVramTransferData = v6;
    }
    v7 = (struct ExtendedCellBlock *) bank->mExtendedData;
    if (v7 == 0) {
        return;
    }
    v8 = OFFSET_PTR(struct ExtendedCellBlock, v7, (u32) bank);
    bank->mExtendedData = (u32) v8;
    RelocateExtendedCellBlock(v8);
}

void NNS_G2dUnpackBGNCG(NNSG2dCharacterData *charData);

s32 UnpackBgCharsFile(NNSG2dBinaryFileHeader *file, NNSG2dCharacterData **charData) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(file, 0x43484152);
    if (!v1) {
        *charData = 0;
        return 0;
    }
    NNS_G2dUnpackBGNCG((NNSG2dCharacterData *) (v1 + 1));
    *charData = (NNSG2dCharacterData *) (v1 + 1);
    return 1;
}

void NNS_G2dUnpackNCL(NNSG2dPaletteData *pPlttData);

void NNS_G2dUnpackBGNCG(NNSG2dCharacterData *charData) {
    charData->mRawData = OFFSET_PTR(void, charData->mRawData, (u32) charData);
}

s32 GetUnpackedPaletteData(NNSG2dBinaryFileHeader *file, NNSG2dPaletteData **data) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(file, 0x504c5454);
    if (!v1) {
        *data = 0;
        return 0;
    }
    NNS_G2dUnpackNCL((NNSG2dPaletteData *) (v1 + 1));
    *data = (NNSG2dPaletteData *) (v1 + 1);
    return 1;
}

void NNS_G2dUnpackNCL(NNSG2dPaletteData *pPlttData) {
    pPlttData->mRawData = OFFSET_PTR(void, pPlttData->mRawData, (u32) pPlttData);
}
