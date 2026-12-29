#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"

#ifdef __cplusplus
extern "C" {
#endif

void FreeHead(NNSiFndHeapHead *heap);
void FreeTail(NNSiFndHeapHead *heap);
NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag);

#ifdef __cplusplus
}
#endif
