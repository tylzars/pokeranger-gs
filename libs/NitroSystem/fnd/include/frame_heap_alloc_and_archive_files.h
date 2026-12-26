#pragma once

#include "types.h"
#include "mi_memory.h"
#include "code_020680f0.h"
#include "code_020689cc.h"

static inline void func_02056940_inline(s32 a, void *b, u32 c) {
    MIi_CpuClear32(a, b, c);
}

#ifdef __cplusplus
extern "C" {
#endif

void *AllocFromHead_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);
void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);

#ifdef __cplusplus
}
#endif
