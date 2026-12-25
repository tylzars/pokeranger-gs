#pragma once

#include "types.h"
#include "code_020680f0.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region);
NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *startAddress, u32 size, u16 optFlag);

#ifdef __cplusplus
}
#endif
