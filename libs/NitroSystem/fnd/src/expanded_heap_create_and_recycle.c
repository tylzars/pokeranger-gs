#include "expanded_heap_create_and_recycle.h"

BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region) {
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *prev;
    NNSiMemRegion merged;

    merged = *region;
    prev = 0;
    block = expHeap->mHead;
    if (block != 0) {
        do {
            if (block < region->mStart) {
                prev = block;
            } else {
                if (block == region->mEnd) {
                    merged.mEnd = (void *) (block->mBlockSize + (u32) (block + 1));
                    RemoveMBlock(expHeap, block);
                }
                break;
            }
            block = block->mMBHeadNext;
        } while (block != 0);
    }
    if (prev != 0 && (void *) (prev->mBlockSize + (u32) (prev + 1)) == region->mStart) {
        merged.mStart = prev;
        prev = RemoveMBlock(expHeap, prev);
    }
    if ((u32) merged.mEnd - (u32) merged.mStart < EXP_HEAP_MIN_FREE_BLOCK_SIZE) {
        return FALSE;
    }
    InsertMBlock(expHeap, InitMBlock(&merged, 0x4652), prev);
    return TRUE;
}

// Sets up an Exp heap in the memory of size bytes at startAddress, or returns NULL when it is too small.
NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *startAddress, u32 size, u16 optFlag) {
    void *bufferEnd;

    bufferEnd = (void *) ((size + (u32) startAddress) & ~3);
    startAddress = (void *) (((u32) startAddress + 3) & ~3);
    if (startAddress > bufferEnd || (u32) bufferEnd - (u32) startAddress < 0x4c) {
        return 0;
    }
    return InitExpHeap(startAddress, bufferEnd, optFlag);
}
