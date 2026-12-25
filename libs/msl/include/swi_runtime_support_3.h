#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr);

#ifdef __cplusplus
}
#endif
