#pragma once

#include "types.h"
#include "formatted_text_to_buffer.h"

#define ISUPPER(c) (((c) < 0 || (c) >= 128) ? 0 : (data_020a1a6c[c] & 0x200))

#ifdef __cplusplus
extern "C" {
#endif

void *memchr(const void *source, s32 value, u32 total);
u8 *MemChrBackward(const u8 *source, s32 value, u32 total);
s32 memcmp(const void *a, const void *b, u32 count);
void FillBytes(void *dst, int val, size_t n);

#ifdef __cplusplus
}
#endif
