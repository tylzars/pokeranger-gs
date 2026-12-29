#pragma once

#include "System/types.h"
#include "linked_vram_block_pool.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNSi_GfdAllocLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                         u32 size);
s32 NNS_GfdGetLnkTexVramManagerWorkSize(s32 numMemBlk);

#ifdef __cplusplus
}
#endif
