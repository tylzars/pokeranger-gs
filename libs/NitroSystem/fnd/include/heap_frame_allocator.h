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

// The Exp heap head sits right after the common head.
#define EXP_HEAP_BODY(heap) ((NNSiFndExpHeapHead *) (1 + (heap)))

#ifdef __cplusplus
extern "C" {
#endif

u16 NNS_FndSetGroupIDForExpHeap(NNSFndHeapHandle heap, u16 groupID);

#ifdef __cplusplus
}
#endif
