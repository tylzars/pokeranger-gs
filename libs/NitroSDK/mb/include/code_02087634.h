#pragma once

#include "types.h"
#include "code_02087454.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommChangeParentState(u32 child, u32 value, void *data);
void MBi_CommChangeParentStateCallbackOnly(u32 child, u32 value, void *data);

#ifdef __cplusplus
}
#endif
