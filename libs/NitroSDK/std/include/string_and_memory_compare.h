#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CompareStrings(const char *first, const char *second);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 CompareMemoryBytes(const void *first, const void *second, s32 size);

#ifdef __cplusplus
}
#endif
