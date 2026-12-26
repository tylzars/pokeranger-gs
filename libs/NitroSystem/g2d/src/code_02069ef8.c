#include "code_02069ef8.h"
#include "code_02069f6c.h"
#include "types.h"
#include "code_0206a11c.h"
#include "code_02069f08.h"
#include "screen_data_unpack.h"

void RelocateExtendedCellBlock(struct NNSG2dUserExCellBlock *a0) {
    RelocateOffsetTable(&a0->mCellAttrBank);
}

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *a0);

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
