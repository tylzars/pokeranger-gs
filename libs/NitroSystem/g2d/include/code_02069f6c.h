#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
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

struct ExtendedCellAttrBank;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *bank);

#ifdef __cplusplus
}
#endif
