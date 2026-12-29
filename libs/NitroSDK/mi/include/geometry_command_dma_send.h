#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MI_SendGXCommandAsync(s32 dmaNo, s32 src, s32 commandLength, s32 (*callback)(), s32 arg);

#ifdef __cplusplus
}
#endif
