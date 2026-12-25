#pragma once

#include "types.h"
#include "code_020793dc.h"

#define MI_DMA_START_CARD 0x28000000

#define MI_DMA_REPEAT 0x02000000

#define MI_DMA_AUTO_MODES_ALL 0xffffffff

#ifdef __cplusplus
extern "C" {
#endif

void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);

#ifdef __cplusplus
}
#endif
