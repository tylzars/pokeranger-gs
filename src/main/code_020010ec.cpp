#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/alloc_memory.h"

HeapSet gHeaps;

void *AllocMemory(s32 size, s32 alignment) {
    gHeaps.GetFreeSize(gHeaps.mCurrentIndex);
    return gHeaps.Alloc(size, alignment);
}

void FreeMemory(void *block) {
    gHeaps.Free(block);
}

void SetCurrentHeap(s32 index) {
    gHeaps.SetCurrent(index);
}

s32 GetCurrentHeap(void) {
    return gHeaps.mCurrentIndex;
}

void *operator new(unsigned long size) {
    return gHeaps.Alloc(size, 4);
}

void *operator new[](unsigned long size) {
    return gHeaps.Alloc(size, 4);
}

void operator delete(void *block) throw() {
    gHeaps.Free(block);
}

void operator delete[](void *block) throw() {
    gHeaps.Free(block);
}
