#pragma once

#include "types.h"
#include "code_02075ff8.h"
#include "code_0206ef2c.h"

#define MI_DMA_IF_ENABLE 0x40000000

// Control word of the 1-unit transfer written to DMA 0 after a stop.
#define MI_DMA0_DUMMY_CNT 0x81400001

#define reg_GX_VRAMCNT_WRAM (*(vu8 *) 0x04000247)

#define MI_DMA_BASE 0x4000000

#define MI_DMA_CNT(n) (*(vu32 *) (MI_DMA_BASE + ((n) * 3 + 2) * 4 + 0xb0))

#define MI_DMA_FILL(n) (*(vu32 *) (MI_DMA_BASE + (n) * 4 + 0xe0))

#define MI_DMA_ENABLE 0x80000000

#define MI_DMA_32BIT 0x04000000

#define MI_DMA_SRC_FIXED 0x01000000

#ifdef __cplusplus
extern "C" {
#endif

void MI_SetWramBank(u32 bank);
void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size);
void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size);
void MI_DmaFill32Async(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(void *), void *arg);
void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
void MI_WaitDma(u32 dmaNo);
void MI_StopDma(u32 dmaNo);

#ifdef __cplusplus
}
#endif
