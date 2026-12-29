#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

asm void MIi_CpuCopy32(const void *src, void *dest, u32 size);
asm void MIi_CpuClearFast(u32 data, void *dest, u32 size);
asm void MIi_CpuCopyFast(const void *src, void *dest, u32 size);

#ifdef __cplusplus
}
#endif
