#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsBigEndianValueInList(const u8 *list, s32 count, s32 width, u32 value);

#ifdef __cplusplus
}
#endif
