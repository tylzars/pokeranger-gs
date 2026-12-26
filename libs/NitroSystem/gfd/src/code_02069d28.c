#include "code_02069d28.h"
#include "screen_data_unpack.h"

void NNS_G2dUnpackNAN(AnimBank *v1);

s32 UnpackAnimBankFile(NNSG2dBinaryFileHeader *file, AnimBank **bank) {
    NNSG2dBinaryBlockHeader *block;

    block = FindPartByTag(file, 0x41424e4b);
    if (block == 0) {
        *bank = 0;
        return 0;
    }
    NNS_G2dUnpackNAN((AnimBank *) (block + 1));
    *bank = (AnimBank *) (block + 1);
    return 1;
}
