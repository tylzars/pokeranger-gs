#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
void *AllocZeroedExpHeapBlockWrapper(u32 size);
void FreeExpHeapBlockWrapper(void *block);
#ifdef __cplusplus
}
#endif
