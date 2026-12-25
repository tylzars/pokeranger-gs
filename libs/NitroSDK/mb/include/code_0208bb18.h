#pragma once

#include "types.h"
#include "code_02087454.h"
#include "code_0206ef2c.h"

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

void MBi_InitCache(void *a);
void MBi_AttachCacheBuffer(MBiCacheList *table, u32 offset, u32 size, u8 *data, u32 value);

#ifdef __cplusplus
}
#endif
