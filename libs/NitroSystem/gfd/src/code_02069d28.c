#include "code_02069d28.h"
#include "screen_data_unpack.h"

void NNS_G2dUnpackNAN(AnimBank *v1);

s32 UnpackAnimBankFile(NNSG2dBinaryFileHeader *a0, AnimBank **a1) {
    NNSG2dBinaryBlockHeader *v1;

    v1 = FindPartByTag(a0, 0x41424e4b);
    if (v1 == 0) {
        *a1 = 0;
        return 0;
    }
    NNS_G2dUnpackNAN((AnimBank *) (v1 + 1));
    *a1 = (AnimBank *) (v1 + 1);
    return 1;
}
