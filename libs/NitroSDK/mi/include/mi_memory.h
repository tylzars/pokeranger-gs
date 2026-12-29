#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

asm void MIi_CpuClear16(u16 data, void *dest, u32 size);
asm void MIi_CpuCopy16(const void *src, void *dest, u32 size);
asm void MIi_CpuClear32(u32 data, void *dest, u32 size);

#ifdef __cplusplus
}
#endif
