#include "code_02068928.h"

void GetRegionOfMBlock(NNSiMemRegion *region, NNSiFndExpHeapMBlockHead *block);
NNSiFndExpHeapMBlockHead *RemoveMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *block);
BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region);
void *AllocFromHead(NNSiFndHeapHead *heap, u32 size, int alignment);
void *func_02068744(NNSiFndHeapHead *heap, u32 size, int alignment);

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
    return func_02068744(heap, size, -alignment);
}

void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock) {
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *c;
    NNSiMemRegion e;

    c = (NNSiFndExpHeapMBlockHead *) memBlock - 1;
    d = EXP_HEAP_HEAD(heap);
    GetRegionOfMBlock(&e, c);
    RemoveMBlock(&d->mMbUsedList, c);
    RecycleRegion(&d->mMbFreeList, &e);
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
