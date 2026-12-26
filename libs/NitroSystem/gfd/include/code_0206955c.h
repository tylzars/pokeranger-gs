#pragma once

#include "types.h"
#include "linked_vram_block_pool.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNSi_GfdAllocLnkVramAligned(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, u32 *a2, u32 a3, u32 a4);

#ifdef __cplusplus
}
#endif
