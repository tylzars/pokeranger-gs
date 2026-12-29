#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"
#include "mi.h"
#include "arm_fifo_messaging.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllocFromHead(NNSiFndHeapHead *heap, u32 size, int alignment);

void *AllocFromTail(NNSiFndHeapHead *heap, u32 size, int alignment);

void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock);
u32 NNS_FndGetTotalFreeSizeForExpHeap(NNSFndHeapHandle heap);

BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region);
NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *startAddress, u32 size, u16 optFlag);

void NNS_FndDestroyExpHeap(NNSFndHeapHandle heap);

#ifdef __cplusplus
}
#endif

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
