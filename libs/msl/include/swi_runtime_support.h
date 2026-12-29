#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SwiWriteBytes(s32 fileHandle, const u8 *buffer, const u32 *countPtr, u32 lastArg);

#ifdef __cplusplus
}
#endif
