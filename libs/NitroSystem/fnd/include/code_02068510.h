#pragma once

#include "types.h"
#include "mi_memory.h"
#include "code_020680f0.h"

static inline void AllocUsedBlockFromFreeBlock_inline(u16 *a0, int a1, int a2, u32 a3) {
    u32 v1;

    v1 = (1 << a2) - 1;
    a3 &= v1;
    v1 <<= a1;
    *a0 &= ~v1;
    *a0 |= a3 << a1;
}

static inline void AllocUsedBlockFromFreeBlock_inline2(NNSiFndHeapHead *a0, void *a1, u32 a2) {
    if (((u16) (a0->mAttribute & 0xff) & 1) != 0) {
        MIi_CpuClear32(0, a1, a2);
    }
}

#ifdef __cplusplus
extern "C" {
#endif

void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock, u32 size, u16 direction);

#ifdef __cplusplus
}
#endif
