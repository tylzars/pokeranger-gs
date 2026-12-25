#pragma once

#include "types.h"
#include "code_020680f0.h"

// The Exp heap head sits right after the common head.
#define EXP_HEAP_BODY(heap) ((NNSiFndExpHeapHead *) (1 + (heap)))

#ifdef __cplusplus
extern "C" {
#endif

u16 NNS_FndSetGroupIDForExpHeap(NNSFndHeapHandle heap, u16 groupID);

#ifdef __cplusplus
}
#endif
