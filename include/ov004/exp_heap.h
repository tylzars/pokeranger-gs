#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void FreeExpHeapBlockAndClearPointer(void *pointerAddress);
void FreeExpHeapBlock(void *block);

#ifdef __cplusplus
}
#endif
