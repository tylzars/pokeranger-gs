#include "code_02069f08.h"
#include "screen_data_unpack.h"

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *a0);

s32 UnpackCellBankFile(void *a0, NNSG2dCellDataBank **a1) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(a0, 0x4345424b);
    if (v1 == 0) {
        *a1 = 0;
        return 0;
    }
    NNS_G2dUnpackNCE((NNSG2dCellDataBank *) (v1 + 1));
    *a1 = (NNSG2dCellDataBank *) (v1 + 1);
    return 1;
}
