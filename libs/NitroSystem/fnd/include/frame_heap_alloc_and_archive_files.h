#pragma once

#include "types.h"
#include "code_020689cc.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllocFromHead_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);
void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);

#ifdef __cplusplus
}
#endif
