#include "frame_heap_alloc_and_archive_files.h"
#include "mi_memory.h"

void *AllocFromHead_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment) {
    s32 oldHead;
    s32 mask;
    s32 start;
    u32 end;
    s32 clearSize;

    oldHead = (s32) frmHeap->mHeadAllocator;
    mask = alignment - 1;
    start = ~mask & (mask + oldHead);
    end = size + start;
    if (end > (u32) frmHeap->mTailAllocator) {
        return NULL;
    }
    clearSize = end - oldHead;
    if (((u16) (((NNSiFndHeapHead *) frmHeap - 1)->mAttribute & 0xff) & 1) != 0) {
        MIi_CpuClear32(0, (void *) oldHead, clearSize);
    }
    frmHeap->mHeadAllocator = (u8 *) end;
    return (void *) (start);
}

void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment) {
    s32 oldTail;
    u32 start;
    s32 clearSize;

    oldTail = (s32) frmHeap->mTailAllocator;
    start = ~(alignment - 1) & (oldTail - size);
    if (start < (u32) frmHeap->mHeadAllocator) {
        return NULL;
    }
    clearSize = oldTail - start;
    if (((u16) (((NNSiFndHeapHead *) frmHeap - 1)->mAttribute & 0xff) & 1) != 0) {
        MIi_CpuClear32(0, (void *) start, clearSize);
    }
    frmHeap->mTailAllocator = (u8 *) start;
    return (void *) (start);
}
