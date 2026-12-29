#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

asm void MI_CpuFill8(void *dest, u8 data, u32 size);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

void MI_Copy48B(const void *src, void *dest);

#ifdef __cplusplus
}
#endif
