#pragma once

#include "types.h"
#include "linked_vram_block_pool.h"

#ifdef __cplusplus
extern "C" {
#endif

void SumVramBlockSizes(NNSiGfdLnkVramBlock *a0, u32 a1);
void ForEachVramBlock(NNSiGfdLnkVramBlock *a0, s32 (*a1)(...), s32 *a2);

#ifdef __cplusplus
}
#endif
