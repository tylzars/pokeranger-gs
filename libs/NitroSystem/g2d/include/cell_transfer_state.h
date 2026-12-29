#pragma once

#include "System/types.h"
#include "cell_transfer_request_and_glyph_index.h"

struct CellTransferStateManager {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG2dCellTransferState *mStates;
};

#ifdef __cplusplus
extern "C" {
#endif

NNSG2dCellTransferState *NNSi_G2dGetCellTransferState(u32 handle);

#ifdef __cplusplus
}
#endif
