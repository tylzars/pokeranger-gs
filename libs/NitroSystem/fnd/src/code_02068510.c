#include "code_02068510.h"
#include "code_020680f0.h"

void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                  u32 size, u16 direction) {
    NNSiFndExpHeapMBlockHead *prev;
    NNSiFndExpHeapMBlockHead *usedBlock;
    NNSiMemRegion frontRegion;
    NNSiMemRegion rearRegion;
    NNSiMemRegion usedRegion;

    GetRegionOfMBlock(&frontRegion, freeBlock);
    rearRegion.mEnd = frontRegion.mEnd;
    rearRegion.mStart = (void *) (size + (u32) mblock);
    frontRegion.mEnd = (void *) ((u32) mblock - 0x10);
    prev = RemoveMBlock(&expHeap->mMbFreeList, freeBlock);
    if ((u32) frontRegion.mEnd - (u32) frontRegion.mStart < 0x14) {
        frontRegion.mEnd = frontRegion.mStart;
    } else {
        prev = InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&frontRegion, 0x4652), prev);
    }
    if ((u32) rearRegion.mEnd - (u32) rearRegion.mStart < 0x14) {
        rearRegion.mStart = rearRegion.mEnd;
    } else {
        InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&rearRegion, 0x4652), prev);
    }
    ClearMemoryIfRequested((NNSiFndHeapHead *) expHeap - 1, frontRegion.mEnd, rearRegion.mStart - frontRegion.mEnd);
    usedRegion.mStart = (void *) ((u32) mblock - 0x10);
    usedRegion.mEnd = rearRegion.mStart;
    usedBlock = InitMBlock(&usedRegion, 0x5544);
    SetBitField(&usedBlock->mAttribute, 15, 1, direction);
    SetBitField(&usedBlock->mAttribute, 8, 7, (u16) ((u32) usedBlock - (u32) frontRegion.mEnd));
    SetBitField(&usedBlock->mAttribute, 0, 8, (u8) expHeap->mGroupID);
    InsertMBlock(&expHeap->mMbUsedList, usedBlock, expHeap->mMbUsedList.mTail);
    return mblock;
}
