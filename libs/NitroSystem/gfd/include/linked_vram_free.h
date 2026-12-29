#pragma once

#include "System/types.h"
#include "linked_vram_block_pool.h"

#ifdef __cplusplus
extern "C" {
#endif

void MergeFreeVramBlocks(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead);
s32 NNSi_GfdFreeLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 addr, u32 size);

#ifdef __cplusplus
}
#endif
