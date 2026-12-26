#pragma once

#include "types.h"
#include "code_020680f0.h"

#ifdef __cplusplus
extern "C" {
#endif

extern NNSiFndHeapHead *gExpHeap;

void *func_ov004_0229759c(s32 a0, s32 a1);
void *func_ov004_022975e8(u32 a0, s32 a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void FreeExpHeapBlockAndClearPointer(void *pointerAddress);
void FreeExpHeapBlock(void *block);

#ifdef __cplusplus
}
#endif
