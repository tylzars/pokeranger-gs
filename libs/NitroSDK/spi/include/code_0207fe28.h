#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

int PM_SetBackLightAsync(u32 target, u32 sw, void (*cb)(u32, u32 *), u32 *arg);

#ifdef __cplusplus
}
#endif
