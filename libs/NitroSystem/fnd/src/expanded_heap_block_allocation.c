#include "expanded_heap_block_allocation.h"
#include "expanded_heap_alloc_from_head.h"
#include "expanded_heap_alloc_from_tail.h"
#include "expanded_heap_create_and_recycle.h"

// Allocates size bytes, rounded up to a multiple of 4 and at least 4, from the front of the heap, or from the back when
// alignment is negative.
void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle heap, u32 size, int alignment) {
    if (size == 0) {
        size = 1;
    }
    size = (size + 3) & ~3;
    if (alignment >= 0) {
        return AllocFromHead(heap, size, alignment);
    }
    return AllocFromTail(heap, size, -alignment);
}

void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock) {
    NNSiFndExpHeapHead *expHeap;
    NNSiFndExpHeapMBlockHead *block;
    NNSiMemRegion region;

    block = (NNSiFndExpHeapMBlockHead *) memBlock - 1;
    expHeap = EXP_HEAP_HEAD(heap);
    GetRegionOfMBlock(&region, block);
    RemoveMBlock(&expHeap->mMbUsedList, block);
    RecycleRegion(&expHeap->mMbFreeList, &region);
}

u32 NNS_FndGetTotalFreeSizeForExpHeap(NNSFndHeapHandle heap) {
    NNSiFndExpHeapMBlockHead *block;
    u32 total;

    block = EXP_HEAP_HEAD(heap)->mMbFreeList.mHead;
    total = 0;
    if (block == 0) {
        return total;
    }
    do {
        total += block->mBlockSize;
        block = block->mMBHeadNext;
    } while (block != 0);
    return total;
}
