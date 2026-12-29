#pragma once

#include "System/types.h"
#include "linked_vram_block_pool.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNSi_GfdAllocLnkVramAligned(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                                u32 size, u32 alignment);

#ifdef __cplusplus
}
#endif
