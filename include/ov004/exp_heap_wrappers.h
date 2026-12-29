#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif
void *AllocZeroedExpHeapBlockWrapper(u32 size);
void FreeExpHeapBlockWrapper(void *block);
#ifdef __cplusplus
}
#endif
