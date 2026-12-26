#include "frame_heap_alloc_and_archive_files.h"

void *AllocFromHead_(NNSiFndFrmHeapHead *a, u32 b, u32 c) {
    u8 *d;
    u8 *e;
    u8 *f;
    u32 g;
    f = a->mHeadAllocator;
    d = (u8 *) (~(c - 1) & c - 1 + (u32) f);
    e = (u8 *) (b + (u32) d);
    if (e > a->mTailAllocator) {
        return 0;
    }
    g = e - f;
    if ((u16) (((NNSiFndHeapHead *) a - 1)->mAttribute & 0xff) & 1) {
        MIi_CpuClear32(0, f, g);
    }
    a->mHeadAllocator = e;
    return d;
}

void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, u32 alignment) {
    u8 *d;
    u8 *e;
    s32 f;
    e = frmHeap->mTailAllocator;
    d = (u8 *) ((u32) e - size & ~(alignment - 1));
    if (d < frmHeap->mHeadAllocator) {
        return 0;
    }
    f = e - d;
    if ((u16) (((NNSiFndHeapHead *) frmHeap - 1)->mAttribute & 0xff) & 1) {
        func_02056940_inline(0, d, f);
    }
    frmHeap->mTailAllocator = d;
    return d;
}
