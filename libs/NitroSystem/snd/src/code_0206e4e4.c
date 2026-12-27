#include "code_0206e4e4.h"
#include "code_020680f0.h"
#include "code_02068b4c.h"
#include "code_0206e778.h"

s32 NNS_SndHeapClear(NNSSndHeap *heap) {
    NNSSndHeapDisposeCallback callback;
    NNSSndHeapSection *heapSection;
    s32 calledBack;
    NNSSndHeapBlock *heapBlock;

    calledBack = 0;
    for (heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, NULL); heapSection;
         heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, 0)) {
        for (heapBlock = NNS_FndGetPrevListObject(&heapSection->mBlockList, 0); heapBlock;
             heapBlock = NNS_FndGetPrevListObject(&heapSection->mBlockList, heapBlock)) {
            callback = heapBlock->mCallback;
            if (callback != 0) {
                callback(heapBlock->mData, heapBlock->mSize, heapBlock->mData1, heapBlock->mData2);
                calledBack = 1;
            }
        }
        NNS_FndRemoveListObject(&heap->mSectionList, heapSection);
    }
    NNS_FndFreeToFrmHeap(heap->mHandle, 3);
    if (calledBack != 0) {
        EraseSync();
    }
    return NewSection(heap);
}
