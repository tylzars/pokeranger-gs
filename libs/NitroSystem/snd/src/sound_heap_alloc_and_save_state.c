#include "sound_heap_alloc_and_save_state.h"
#include "frame_heap_create_allocate_and_free.h"
#include "sound_heap_allocation_and_levels.h"

void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2) {
    NNSSndHeapBlock *block = NNS_FndAllocFromFrmHeapEx(heap->mHandle, ((size + 31) & ~31) + 32, 32);
    NNSFndList *blockList;

    if (block == 0) {
        return 0;
    }
    blockList = NNS_FndGetPrevListObject(&heap->mSectionList, 0);
    block->mSize = size;
    block->mCallback = callback;
    block->mData1 = data1;
    block->mData2 = data2;
    NNS_FndAppendListObject(blockList, block);
    return block->mData;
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
