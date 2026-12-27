#pragma once

#include "types.h"
#include "code_02087454.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MBi_ReadFromCache(MBiCacheList *table, s32 offset, void *destination, u32 byteCount);

#ifdef __cplusplus
}
#endif
