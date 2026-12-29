#include "cell_bank_file_unpack.h"
#include "animation_controller_tick.h"

void RelocateExtendedCellBlock(struct ExtendedCellBlock *block) {
    RelocateOffsetTable(&block->mCellAttrBank);
}

s32 UnpackCellBankFile(void *file, NNSG2dCellDataBank **bank) {
    NNSG2dBinaryBlockHeader *block;

    block = FindPartByTag(file, 0x4345424b);
    if (block == 0) {
        *bank = 0;
        return 0;
    }
    NNS_G2dUnpackNCE((NNSG2dCellDataBank *) (block + 1));
    *bank = (NNSG2dCellDataBank *) (block + 1);
    return 1;
}
