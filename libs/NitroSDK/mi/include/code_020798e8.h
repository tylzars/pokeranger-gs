#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MI_SendGXCommandAsync(s32 a0, s32 a1, s32 a2, s32 (*a3)(), s32 a4);

#ifdef __cplusplus
}
#endif
