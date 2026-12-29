#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

// Values of MBiCacheInfo.mState.
enum {
    MULTIBOOT_CACHE_EMPTY,
    MULTIBOOT_CACHE_LOADING,
    MULTIBOOT_CACHE_LOADED, // dropped when a block outside the cache is read
    MULTIBOOT_CACHE_FIXED
};

#ifdef __cplusplus
extern "C" {
#endif

void MBi_InitCache(MBiCacheList *table);
void MBi_AttachCacheBuffer(MBiCacheList *table, u32 offset, u32 size, u8 *data, u32 value);

#ifdef __cplusplus
}
#endif
