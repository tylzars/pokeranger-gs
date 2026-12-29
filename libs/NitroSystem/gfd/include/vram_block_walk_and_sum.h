#pragma once

#include "System/types.h"
#include "linked_vram_block_pool.h"

#ifdef __cplusplus
extern "C" {
#endif

void SumVramBlockSizes(NNSiGfdLnkVramBlock *head, u32 szByte);
void ForEachVramBlock(NNSiGfdLnkVramBlock *head, s32 (*callback)(...), s32 *arg);

#ifdef __cplusplus
}
#endif
