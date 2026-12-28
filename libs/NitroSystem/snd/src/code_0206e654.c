#include "code_0206e654.h"
#include "code_02068b4c.h"
#include "code_0206e778.h"
#include "code_0206e728.h"
#include "code_0206e734.h"
#include "code_0206e4e4.h"

s32 NNS_SndHeapLoadState(NNSSndHeap *heap, s32 level) {
    NNSSndHeapDisposeCallback callback;
    NNSSndHeapSection *heapSection;
    s32 calledBack;
    NNSSndHeapBlock *heapBlock;

    heapBlock = 0;
    calledBack = 0;
    if (level == 0) {
        return NNS_SndHeapClear(heap);
    }
    while (level < heap->mSectionList.mCount) {
        heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, 0);
        for (heapBlock = NNS_FndGetPrevListObject(&heapSection->mBlockList, heapBlock); heapBlock;
             heapBlock = NNS_FndGetPrevListObject(&heapSection->mBlockList, heapBlock)) {
            callback = heapBlock->mCallback;
            if (callback != 0) {
                callback(heapBlock->mData, heapBlock->mSize, heapBlock->mData1, heapBlock->mData2);
                calledBack = 1;
            }
        }
        NNS_FndRemoveListObject(&heap->mSectionList, heapSection);
    }
    NNS_FndFreeByStateToFrmHeap(heap->mHandle, level);
    if (calledBack != 0) {
        EraseSync();
    }
    NNS_FndRecordStateForFrmHeap(heap->mHandle, heap->mSectionList.mCount);
    return NewSection(heap);
}

s32 NNS_SndHeapGetCurrentLevel(NNSSndHeap *heap) {
    return heap->mSectionList.mCount - 1;
}

s32 GetSndHeapSize(s32 heap) {
    s32 start;

    start = *(s32 *) (heap);
    return (s32) ((struct NNSiFndHeapHead *) start)->mHeapEnd - start;
}

s32 GetSndHeapFreeSize(s32 heap) {
    u32 allocatable;

    allocatable = NNS_FndGetAllocatableSizeForFrmHeapEx(*(s32 *) (heap), 0x20);
    return allocatable < 0x20 ? 0 : (allocatable - 0x20) & ~0x1f;
}

void InitHeapSection(NNSSndHeapSection *section) {
    NNS_FndInitList(&section->mBlockList, 0);
}
