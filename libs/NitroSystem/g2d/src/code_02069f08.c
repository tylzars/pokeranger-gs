#include "code_02069f08.h"
#include "screen_data_unpack.h"

void func_02069f6c(NNSG2dCellDataBank *a0);

s32 func_02069f08(void *a0, NNSG2dCellDataBank **a1) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(a0, 0x4345424b);
    if (v1 == 0) {
        *a1 = 0;
        return 0;
    }
    func_02069f6c((NNSG2dCellDataBank *) (v1 + 1));
    *a1 = (NNSG2dCellDataBank *) (v1 + 1);
    return 1;
}
