#pragma once

#include "types.h"
#include "code_0206aa7c.h"

struct Unk0206aa64 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG2dCellTransferState *mUnk_08;
};

#ifdef __cplusplus
extern "C" {
#endif

NNSG2dCellTransferState *NNSi_G2dGetCellTransferState(u32 a0);

#ifdef __cplusplus
}
#endif
