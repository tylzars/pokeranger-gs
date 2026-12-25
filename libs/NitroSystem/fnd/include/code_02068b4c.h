#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_020689cc.h"

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, int mode);

#ifdef __cplusplus
}
#endif
