#include "code_02068690.h"

void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                  u32 size, u16 direction);

// Takes size bytes from the start of a free block, aligned to alignment, and returns them or NULL. In the first-fit
// allocation mode the first block that fits is used, otherwise the smallest one.
void *AllocFromHead(NNSiFndHeapHead *heap, u32 size, int alignment) {
    NNSiFndExpHeapHead *expHeap;
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *bestBlock;
    u32 start;
    u32 blockSize;
    u32 bestSize;
    int bestStart;
    u32 mask;
    u32 firstFit;

    expHeap = EXP_HEAP_HEAD(heap);
    firstFit = (u16) (expHeap->mFeature & 1) == 0 ? 1 : 0;
    block = expHeap->mMbFreeList.mHead;
    bestBlock = 0;
    bestStart = 0;
    bestSize = -1;
    if (block != 0) {
        mask = alignment - 1;
        do {
            start = (mask + ((u32) (block + 1))) & ~mask;
            blockSize = block->mBlockSize;
            if (blockSize >= size + (start - ((u32) (block + 1))) && bestSize > blockSize) {
                bestBlock = block;
                bestSize = blockSize;
                bestStart = start;
                if (firstFit != 0) {
                    break;
                }
                if (blockSize == size) {
                    break;
                }
            }
            block = block->mMBHeadNext;
        } while (block != 0);
    }
    if (bestBlock == 0) {
        return 0;
    }
    return AllocUsedBlockFromFreeBlock(expHeap, bestBlock, (void *) bestStart, size, 0);
}
