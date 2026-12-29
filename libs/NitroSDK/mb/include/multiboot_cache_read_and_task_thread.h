#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MBi_ReadFromCache(MBiCacheList *table, s32 offset, void *destination, u32 byteCount);

#ifdef __cplusplus
}
#endif
