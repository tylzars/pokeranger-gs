#include "code_02068510.h"
#include "code_020680f0.h"

void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock, u32 size, u16 direction) {
    NNSiFndExpHeapMBlockHead *v1;
    NNSiFndExpHeapMBlockHead *v2;
    NNSiMemRegion b16;
    NNSiMemRegion b8;
    NNSiMemRegion b0;

    GetRegionOfMBlock(&b16, freeBlock);
    b8.mEnd = b16.mEnd;
    b8.mStart = (void *) (size + (u32) mblock);
    b16.mEnd = (void *) ((u32) mblock - 0x10);
    v1 = RemoveMBlock(&expHeap->mMbFreeList, freeBlock);
    if ((u32) b16.mEnd - (u32) b16.mStart < 0x14) {
        b16.mEnd = b16.mStart;
    } else {
        v1 = InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&b16, 0x4652), v1);
    }
    if ((u32) b8.mEnd - (u32) b8.mStart < 0x14) {
        b8.mStart = b8.mEnd;
    } else {
        InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&b8, 0x4652), v1);
    }
    AllocUsedBlockFromFreeBlock_inline2((NNSiFndHeapHead *) expHeap - 1, b16.mEnd, b8.mStart - b16.mEnd);
    b0.mStart = (void *) ((u32) mblock - 0x10);
    b0.mEnd = b8.mStart;
    v2 = InitMBlock(&b0, 0x5544);
    AllocUsedBlockFromFreeBlock_inline(&v2->mAttribute, 15, 1, direction);
    AllocUsedBlockFromFreeBlock_inline(&v2->mAttribute, 8, 7, (u16) ((u32) v2 - (u32) b16.mEnd));
    AllocUsedBlockFromFreeBlock_inline(&v2->mAttribute, 0, 8, (u8) expHeap->mGroupID);
    InsertMBlock(&expHeap->mMbUsedList, v2, expHeap->mMbUsedList.mTail);
    return mblock;
}
