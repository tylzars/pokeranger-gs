#pragma once

#include "types.h"
#include "code_020680f0.h"

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock);
u32 NNS_FndGetTotalFreeSizeForExpHeap(NNSFndHeapHandle heap);

#ifdef __cplusplus
}
#endif
