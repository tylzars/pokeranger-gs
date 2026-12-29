#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void AddVramBlockSize(s32 addr, s32 size, s32 *total);

#ifdef __cplusplus
}
#endif
