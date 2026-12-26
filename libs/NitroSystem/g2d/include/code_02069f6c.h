#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
#include "screen_data_unpack.h"

struct Unk0206a11cB {
    /* 0 */ u16 mNumEntries;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 **mEntries;
};

struct Unk02069f6cB {
    /* 00 */ NNSG2dBinaryBlockHeader mUnk_00;
    /* 08 */ struct Unk0206a11cB mUnk_08;
};

struct Unk0206a11cB;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *a0);

#ifdef __cplusplus
}
#endif
