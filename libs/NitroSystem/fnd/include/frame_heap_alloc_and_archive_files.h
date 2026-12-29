#pragma once

#include "System/types.h"
#include "frame_heap_init.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllocFromHead_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);
void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);

#ifdef __cplusplus
}
#endif
