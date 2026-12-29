#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommChangeParentState(u32 child, u32 value, void *data);
void MBi_CommChangeParentStateCallbackOnly(u32 child, u32 value, void *data);

#ifdef __cplusplus
}
#endif
