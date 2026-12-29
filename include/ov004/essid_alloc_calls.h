#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CallEssidAllocFunction(u32 size);
void CallEssidFreeFunction(void *ptr);

#ifdef __cplusplus
}
#endif
