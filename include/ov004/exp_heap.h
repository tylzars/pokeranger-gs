#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"

#ifdef __cplusplus
extern "C" {
#endif

void CreateExpHeapOverBuffer(void *buffer);
void ReleaseExpHeap(void);

#ifdef __cplusplus
}
#endif

extern NNSiFndHeapHead *gExpHeap;

#ifdef __cplusplus
extern "C" {
#endif

void *AllocExpHeapBlock(s32 size, s32 alignment);
void *AllocZeroedExpHeapBlock(u32 size, s32 alignment);

void FreeExpHeapBlockAndClearPointer(void *pointerAddress);
void FreeExpHeapBlock(void *block);

void *AllocZeroedExpHeapBlockWrapper(u32 size);
void FreeExpHeapBlockWrapper(void *block);
#ifdef __cplusplus
}
#endif
