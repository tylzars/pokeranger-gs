#include "code_0206e5a0.h"

BOOL NNS_FndFreeByStateToFrmHeap(NNSFndHeapHandle heap, u32 tagName);
BOOL NewSection(NNSSndHeap *heap);
BOOL NNS_FndRecordStateForFrmHeap(NNSFndHeapHandle heap, u32 tagName);
void *NNS_FndGetPrevListObject(NNSFndList *list, void *object);
void NNS_FndAppendListObject(NNSFndList *list, void *object);
void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);

void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2) {
    NNSSndHeapBlock *p = NNS_FndAllocFromFrmHeapEx(heap->mHandle, ((size + 31) & ~31) + 32, 32);
    NNSFndList *l;

    if (p == 0) {
        return 0;
    }
    l = NNS_FndGetPrevListObject(&heap->mSectionList, 0);
    p->mSize = size;
    p->mCallback = callback;
    p->mData1 = data1;
    p->mData2 = data2;
    NNS_FndAppendListObject(l, p);
    return p->mData;
}

s32 NNS_SndHeapSaveState(NNSSndHeap *heap) {
    if (NNS_FndRecordStateForFrmHeap(heap->mHandle, heap->mSectionList.mCount) == FALSE) {
        return -1;
    }
    if (NewSection(heap) != FALSE) {
        return heap->mSectionList.mCount - 1;
    }
    NNS_FndFreeByStateToFrmHeap(heap->mHandle, 0);
    return -1;
}
