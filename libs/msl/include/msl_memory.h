#pragma once

#include "System/types.h"
#include "os.h"

#define IS_UPPER_LETTER(c) (((c) < 0 || (c) >= 128) ? 0 : (gCharTypeMap[c] & 0x200))

#ifdef __cplusplus
extern "C" {
#endif

void *memchr(const void *source, s32 value, u32 total);
u8 *MemChrBackward(const u8 *source, s32 value, u32 total);
s32 memcmp(const void *lhs, const void *rhs, u32 count);
void FillBytes(void *dst, int val, size_t count);

void *memmove(void *dst, const void *src, u32 count);

#ifdef __cplusplus
}
#endif
