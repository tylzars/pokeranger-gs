#include "code_02068744.h"

void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                  u32 size, u16 direction);

void *AllocFromTail(NNSiFndHeapHead *heap, u32 size, int alignment) {
    int blockSize;
    u32 mask;
    u32 start;
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *bestBlock;
    u32 bestSize;
    NNSiFndExpHeapHead *expHeap;
    int offset;
    int bestStart;
    u32 firstFit;

    expHeap = EXP_HEAP_HEAD(heap);
    firstFit = (u16) (expHeap->mFeature & 1) == 0 ? 1 : 0;
    bestBlock = 0;
    bestSize = -1;
    block = expHeap->mMbFreeList.mTail;
    bestStart = 0;
    if (block != 0) {
        mask = ~(alignment - 1);
        do {
            u32 rawBlockSize = block->mBlockSize;

            blockSize = rawBlockSize;
            start = (blockSize + ((u32) (block + 1)) - size) & mask;
            offset = start - ((u32) (block + 1));
            if (offset >= 0 && bestSize > blockSize) {
                bestBlock = block;
                bestSize = (u32) blockSize;
                bestStart = start;
                if (firstFit != 0) {
                    break;
                }
                if (blockSize == size) {
                    break;
                }
            }
            block = block->mMBHeadPrev;
        } while (block != 0);
    }
    if (bestBlock == 0) {
        return 0;
    }
    return AllocUsedBlockFromFreeBlock(expHeap, bestBlock, (void *) bestStart, size, 1);
}
