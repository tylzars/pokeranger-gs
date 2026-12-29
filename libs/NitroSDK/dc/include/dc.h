#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void DC_InvalidateRange(void *addr, u32 size);
void DC_StoreRange(const void *addr, u32 size);
void DC_FlushRange(const void *addr, u32 size);
void DC_StoreAll(void);
void DC_FlushAll(void);
void DC_WaitWriteBufferEmpty(void);
void IC_InvalidateAll(void);
void IC_InvalidateRange(void *address, u32 size);
void InvalidateEntireDataCache(void);

#ifdef __cplusplus
}
#endif
