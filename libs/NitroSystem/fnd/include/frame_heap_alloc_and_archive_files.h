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

void *AllocFromHead_(NNSiFndFrmHeapHead *a, u32 b, u32 c);
void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, u32 alignment);

#ifdef __cplusplus
}
#endif
