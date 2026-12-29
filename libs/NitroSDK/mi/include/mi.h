#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 MI_SwapWord(u32 setData, volatile u32 *destp);

void MI_SendGXCommandAsync(s32 dmaNo, s32 src, s32 commandLength, s32 (*callback)(), s32 arg);

s32 MI_UncompressLZ8(void *src, void *dest);
s32 MI_UncompressHuffman(void *src, void *dest);
s32 MI_UncompressRL8(void *src, void *dest);

void MI_StopAllDma(void);

asm void MIi_CpuClear16(u16 data, void *dest, u32 size);
asm void MIi_CpuCopy16(const void *src, void *dest, u32 size);
asm void MIi_CpuClear32(u32 data, void *dest, u32 size);

asm void MIi_CpuCopy32(const void *src, void *dest, u32 size);
asm void MIi_CpuClearFast(u32 data, void *dest, u32 size);
asm void MIi_CpuCopyFast(const void *src, void *dest, u32 size);

#ifdef __cplusplus
}
#endif
