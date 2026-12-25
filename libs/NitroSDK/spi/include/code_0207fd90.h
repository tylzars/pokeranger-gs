#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

int PMi_SetLEDAsync(u32 status, void (*cb)(u32, u32 *), u32 *arg);

#ifdef __cplusplus
}
#endif
