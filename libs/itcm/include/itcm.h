#pragma once

#include "System/registers.h"
#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
void OSi_DoBoot(void);

void ReadHeaderAndTwoRegionsFromCard(void);
void ReadCardBlocksToBuffer(u32 src, u32 dst, s32 size);

void WaitForResetThenReadCardAndBoot(void);

void OS_IrqHandler(void);

#ifdef __cplusplus
}
#endif

// Registers this module reads and writes.

#define DMA_BASE 0x040000b0

#define GXFIFO_ADDR 0x04000400

#ifdef __cplusplus
extern "C" {
#endif

void MIi_DmaSetParams(u32 dmaNo, u32 src, u32 dst, u32 cnt);
void MIi_DmaSetParams_wait(u32 dmaNo, u32 src, u32 dst, u32 cnt);
void MIi_DmaSetParams_noInt(u32 dmaNo, u32 src, u32 dst, u32 cnt);
void MIi_DmaSetParams_wait_noInt(u32 dmaNo, u32 src, u32 dst, u32 cnt);
void MI_SendGXCommand(int dmaNo, const void *src, u32 commandLength);

#ifdef __cplusplus
}
#endif
