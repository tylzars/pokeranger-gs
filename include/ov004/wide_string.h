#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CopyNarrowToWideString(u16 *dest, u8 *text, s32 maxLength);

#ifdef __cplusplus
}
#endif
