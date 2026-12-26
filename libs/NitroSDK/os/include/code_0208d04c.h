#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CompareStrings(const char *a0, const char *a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 CompareMemoryBytes(const void *a0, const void *a1, s32 a2);

#ifdef __cplusplus
}
#endif
