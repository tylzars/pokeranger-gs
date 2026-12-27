#pragma once

#include "types.h"
#include "code_02069ec0.h"
#include "screen_data_unpack.h"

struct ExtendedCellAttrBank {
    /* 0 */ u16 mNumEntries;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 **mEntries;
};

struct ExtendedCellBlock {
    /* 00 */ NNSG2dBinaryBlockHeader mHeader;
    /* 08 */ struct ExtendedCellAttrBank mCellAttrBank;
};

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *bank);

#ifdef __cplusplus
}
#endif
