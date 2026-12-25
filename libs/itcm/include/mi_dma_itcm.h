#pragma once

#include "types.h"
#include "code_0206ef2c.h"

// Registers this module reads and writes.
#define reg_MI_DMA0SAD (*(vu32 *) 0x040000b0)

#define DMA_BASE 0x040000b0

#define GXFIFO_ADDR 0x04000400

#ifdef __cplusplus
extern "C" {
#endif

void MIi_DmaSetParams(u32 n, u32 src, u32 dst, u32 cnt);
void MIi_DmaSetParams_wait(u32 n, u32 src, u32 dst, u32 cnt);
void MIi_DmaSetParams_noInt(u32 n, u32 src, u32 dst, u32 cnt);
void MIi_DmaSetParams_wait_noInt(u32 n, u32 src, u32 dst, u32 cnt);
void MI_SendGXCommand(int dmaNo, const void *src, u32 commandLength);

#ifdef __cplusplus
}
#endif
