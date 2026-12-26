#include "code_02068510.h"
#include "code_020680f0.h"

void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *a0, NNSiFndExpHeapMBlockHead *a1, void *a2, u32 a3, u16 a4) {
    NNSiFndExpHeapMBlockHead *v1;
    NNSiFndExpHeapMBlockHead *v2;
    NNSiMemRegion b16;
    NNSiMemRegion b8;
    NNSiMemRegion b0;

    GetRegionOfMBlock(&b16, a1);
    b8.mEnd = b16.mEnd;
    b8.mStart = (void *) (a3 + (u32) a2);
    b16.mEnd = (void *) ((u32) a2 - 0x10);
    v1 = RemoveMBlock(&a0->mMbFreeList, a1);
    if ((u32) b16.mEnd - (u32) b16.mStart < 0x14) {
        b16.mEnd = b16.mStart;
    } else {
        v1 = InsertMBlock(&a0->mMbFreeList, InitMBlock(&b16, 0x4652), v1);
    }
    if ((u32) b8.mEnd - (u32) b8.mStart < 0x14) {
        b8.mStart = b8.mEnd;
    } else {
        InsertMBlock(&a0->mMbFreeList, InitMBlock(&b8, 0x4652), v1);
    }
    AllocUsedBlockFromFreeBlock_inline2((NNSiFndHeapHead *) a0 - 1, b16.mEnd, (u32) b8.mStart - (u32) b16.mEnd);
    b0.mStart = (void *) ((u32) a2 - 0x10);
    b0.mEnd = b8.mStart;
    v2 = InitMBlock(&b0, 0x5544);
    AllocUsedBlockFromFreeBlock_inline(&v2->mAttribute, 15, 1, a4);
    AllocUsedBlockFromFreeBlock_inline(&v2->mAttribute, 8, 7, (u16) ((u32) v2 - (u32) b16.mEnd));
    AllocUsedBlockFromFreeBlock_inline(&v2->mAttribute, 0, 8, (u8) a0->mGroupID);
    InsertMBlock(&a0->mMbUsedList, v2, a0->mMbUsedList.mTail);
    return a2;
}
