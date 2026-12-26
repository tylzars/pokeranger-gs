#pragma once

#include "types.h"
#include "code_020680f0.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllocFromTail(NNSiFndHeapHead *heap, u32 size, int alignment);

#ifdef __cplusplus
}
#endif
