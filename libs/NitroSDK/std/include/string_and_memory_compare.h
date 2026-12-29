#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CompareStrings(const char *first, const char *second);

s32 CompareMemoryBytes(const void *first, const void *second, s32 size);

s32 CopyStringUpToSize(char *dst, const char *src, s32 size);

s32 CopyString(void *dst, const void *src);

void STD_CopyLStringZeroFill(u8 *dst, s8 *src, s32 size);

#ifdef __cplusplus
}
#endif
