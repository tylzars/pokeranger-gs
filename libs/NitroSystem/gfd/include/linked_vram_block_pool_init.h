#pragma once

#include "System/types.h"
#include "linked_vram_block_pool.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSiGfdLnkVramBlock *NNSi_GfdInitLnkVramBlockPool(NNSiGfdLnkVramBlock *blocks, s32 count);

#ifdef __cplusplus
}
#endif
