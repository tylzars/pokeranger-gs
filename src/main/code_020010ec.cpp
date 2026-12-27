#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"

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
