#include "code_02069d28.h"
#include "screen_data_unpack.h"

void func_02069d70(AnimBank *v1);

s32 func_02069d28(NNSG2dBinaryFileHeader *a0, AnimBank **a1) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(a0, 0x41424e4b);
    if (v1 == 0) {
        *a1 = 0;
        return 0;
    }
    func_02069d70((AnimBank *) (v1 + 1));
    *a1 = (AnimBank *) (v1 + 1);
    return 1;
}
