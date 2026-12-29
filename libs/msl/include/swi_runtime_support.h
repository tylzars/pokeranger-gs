#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SwiWriteBytes(s32 fileHandle, const u8 *buffer, const u32 *countPtr, u32 lastArg);

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr);

#ifdef __cplusplus
}
#endif
