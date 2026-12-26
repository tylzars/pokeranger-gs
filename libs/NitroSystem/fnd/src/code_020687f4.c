#include "code_020687f4.h"

NNSiFndHeapHead *InitExpHeap(void *startAddress, void *endAddress, u16 optFlag);
NNSiFndExpHeapMBlockHead *InsertMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *target,
                                       NNSiFndExpHeapMBlockHead *prev);
NNSiFndExpHeapMBlockHead *RemoveMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *block);
NNSiFndExpHeapMBlockHead *InitMBlock(const NNSiMemRegion *region, u16 signature);

BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region) {
    NNSiFndExpHeapMBlockHead *c;
    NNSiFndExpHeapMBlockHead *d;
    NNSiMemRegion e;

    e = *region;
    d = 0;
    c = expHeap->mHead;
    if (c != 0) {
        do {
            if (c < region->mStart) {
                d = c;
            } else {
                if (c == region->mEnd) {
                    e.mEnd = (void *) (c->mBlockSize + (u32) (c + 1));
                    RemoveMBlock(expHeap, c);
                }
                break;
            }
            c = c->mMBHeadNext;
        } while (c != 0);
    }
    if (d != 0 && (void *) (d->mBlockSize + (u32) (d + 1)) == region->mStart) {
        e.mStart = d;
        d = RemoveMBlock(expHeap, d);
    }
    if ((u32) e.mEnd - (u32) e.mStart < 16) {
        return FALSE;
    }
    InsertMBlock(expHeap, InitMBlock(&e, 0x4652), d);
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
