#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region);
NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *startAddress, u32 size, u16 optFlag);

#ifdef __cplusplus
}
#endif
