#pragma once

#include "System/types.h"
#include "mi_memory.h"
#include "linked_list_add_remove_and_walk.h"

static inline void SetBitField(u16 *attribute, int shift, int width, u32 bits) {
    u32 mask;

    mask = (1 << width) - 1;
    bits &= mask;
    mask <<= shift;
    *attribute &= ~mask;
    *attribute |= bits << shift;
}

static inline void ClearMemoryIfRequested(NNSiFndHeapHead *heap, void *start, u32 size) {
    if (((u16) (heap->mAttribute & 0xff) & 1) != 0) {
        MIi_CpuClear32(0, start, size);
    }
}

#ifdef __cplusplus
extern "C" {
#endif

void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                  u32 size, u16 direction);

#ifdef __cplusplus
}
#endif
