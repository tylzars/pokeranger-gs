#include "code_02069f6c.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
#include "code_02069ef8.h"
#include "types.h"
#include "screen_data_unpack.h"
#include "code_0206a008.h"

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *bank) {
    s32 oamHead;
    u16 cellIndex;
    NNSG2dCellDataWithBR *cell;
    NNSG2dVramTransferData *transferOffset;
    NNSG2dVramTransferData *transfer;
    struct ExtendedCellBlock *extendedOffset;
    struct ExtendedCellBlock *extendedBlock;

    bank->mPCellDataArrayHead += (u32) bank;
    oamHead = (s32) GetPtrOamArrayHead_(bank);
    for (cellIndex = 0; cellIndex < bank->mNumCells; cellIndex++) {
        cell = NNS_G2dGetCellDataByIdx(bank, cellIndex);
        cell->mPOamAttrArray = OFFSET_PTR(NNSG2dCellOAMAttrData, cell->mPOamAttrArray, oamHead);
    }
    transferOffset = bank->mPVramTransferData;
    if (transferOffset != 0) {
        transfer = OFFSET_PTR(NNSG2dVramTransferData, transferOffset, (u32) bank);
        bank->mPVramTransferData = transfer;
        transfer->mPCellTransferDataArray =
            OFFSET_PTR(NNSG2dCellVramTransferData, transfer->mPCellTransferDataArray, (u32) transfer);
        bank->mPVramTransferData = transfer;
    }
    extendedOffset = (struct ExtendedCellBlock *) bank->mExtendedData;
    if (extendedOffset == 0) {
        return;
    }
    extendedBlock = OFFSET_PTR(struct ExtendedCellBlock, extendedOffset, (u32) bank);
    bank->mExtendedData = (u32) extendedBlock;
    RelocateExtendedCellBlock(extendedBlock);
}

void NNS_G2dUnpackBGNCG(NNSG2dCharacterData *charData);

s32 UnpackBgCharsFile(NNSG2dBinaryFileHeader *file, NNSG2dCharacterData **charData) {
    NNSG2dBinaryBlockHeader *block;

    block = FindPartByTag(file, 0x43484152);
    if (!block) {
        *charData = 0;
        return 0;
    }
    NNS_G2dUnpackBGNCG((NNSG2dCharacterData *) (block + 1));
    *charData = (NNSG2dCharacterData *) (block + 1);
    return 1;
}

void NNS_G2dUnpackNCL(NNSG2dPaletteData *pPlttData);

void NNS_G2dUnpackBGNCG(NNSG2dCharacterData *charData) {
    charData->mRawData = OFFSET_PTR(void, charData->mRawData, (u32) charData);
}

s32 GetUnpackedPaletteData(NNSG2dBinaryFileHeader *file, NNSG2dPaletteData **data) {
    NNSG2dBinaryBlockHeader *block;

    block = FindPartByTag(file, 0x504c5454);
    if (!block) {
        *data = 0;
        return 0;
    }
    NNS_G2dUnpackNCL((NNSG2dPaletteData *) (block + 1));
    *data = (NNSG2dPaletteData *) (block + 1);
    return 1;
}

void NNS_G2dUnpackNCL(NNSG2dPaletteData *pPlttData) {
    pPlttData->mRawData = OFFSET_PTR(void, pPlttData->mRawData, (u32) pPlttData);
}
