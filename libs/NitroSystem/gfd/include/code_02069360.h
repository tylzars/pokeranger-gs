#pragma once

#include "types.h"
#include "linked_vram_block_pool.h"

// A stretch of video memory: its first address and the one after its end.
typedef struct VramRange {
    /* 0 */ u32 mStart;
    /* 4 */ u32 mEnd;
} VramRange;

#ifdef __cplusplus
extern "C" {
#endif

s32 MergeAdjacentVramBlocks(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, VramRange *a2);

#ifdef __cplusplus
}
#endif
