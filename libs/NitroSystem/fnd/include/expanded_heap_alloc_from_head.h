#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllocFromHead(NNSiFndHeapHead *heap, u32 size, int alignment);

#ifdef __cplusplus
}
#endif
