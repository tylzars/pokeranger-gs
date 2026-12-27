#pragma once

#include "types.h"
#include "mi_memory.h"
#include "code_020680f0.h"
#include "code_020689cc.h"

static inline void CpuClear32Wrapper(s32 data, void *dest, u32 size) {
    MIi_CpuClear32(data, dest, size);
}

#ifdef __cplusplus
extern "C" {
#endif

void *AllocFromHead_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);
void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);

#ifdef __cplusplus
}
#endif
