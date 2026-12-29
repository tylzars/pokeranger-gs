#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 JumpToCatchHandler(void *state, void *unwindInfo, u32 handlerAddress);

#ifdef __cplusplus
}
#endif
