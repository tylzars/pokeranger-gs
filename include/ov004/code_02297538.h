#pragma once

#include "types.h"
#include "code_020680f0.h"

#ifdef __cplusplus
extern "C" {
#endif

extern NNSiFndHeapHead *gExpHeap;

void *AllocExpHeapBlock(s32 a0, s32 a1);
void *AllocZeroedExpHeapBlock(u32 a0, s32 a1);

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
