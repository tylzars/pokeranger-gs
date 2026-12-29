#pragma once

#include "System/types.h"
#include "linked_vram.h"
#include "mounted_archive_unmount.h"

// A stretch of video memory: its first address and the one after its end.
typedef struct VramRange {
    /* 0 */ u32 mStart;
    /* 4 */ u32 mEnd;
} VramRange;

#ifdef __cplusplus
extern "C" {
#endif

s32 MergeAdjacentVramBlocks(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, VramRange *range);

void AddVramBlockSize(s32 addr, s32 size, s32 *total);

void SumVramBlockSizes(NNSiGfdLnkVramBlock *head, u32 szByte);
void ForEachVramBlock(NNSiGfdLnkVramBlock *head, s32 (*callback)(...), s32 *arg);

#ifdef __cplusplus
}
#endif
