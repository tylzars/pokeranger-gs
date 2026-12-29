#include "mi_dma_itcm.h"
#include "dma_source_checks.h"
#include "processor_interrupt_flags_and_halt.h"
#include "System/registers.h"

// Programs the source, destination and control words of DMA channel n with interrupts disabled.
void MIi_DmaSetParams(u32 dmaNo, u32 src, u32 dst, u32 cnt) {
    u32 old = OS_DisableInterrupts();
    vu32 *channelRegs = (vu32 *) (DMA_BASE + dmaNo * 12);
    channelRegs[0] = src;
    channelRegs[1] = dst;
    channelRegs[2] = cnt;
    OS_RestoreInterrupts(old);
}

// As MIi_DmaSetParams, then reads the DMA 0 source register twice and, for channel 0, re-arms the channel with a zero
// source and destination and control word 0x81400001.
void MIi_DmaSetParams_wait(u32 dmaNo, u32 src, u32 dst, u32 cnt) {
    u32 old = OS_DisableInterrupts();
    vu32 *channelRegs = (vu32 *) (DMA_BASE + dmaNo * 12);
    channelRegs[0] = src;
    channelRegs[1] = dst;
    channelRegs[2] = cnt;
    (void) reg_MI_DMA0SAD;
    (void) reg_MI_DMA0SAD;
    if (dmaNo == 0) {
        channelRegs[0] = 0;
        channelRegs[1] = 0;
        channelRegs[2] = 0x81400001;
    }
    OS_RestoreInterrupts(old);
}

// Programs the three words of DMA channel n; interrupts are left alone.
void MIi_DmaSetParams_noInt(u32 dmaNo, u32 src, u32 dst, u32 cnt) {
    vu32 *channelRegs = (vu32 *) (DMA_BASE + dmaNo * 12);
    channelRegs[0] = src;
    channelRegs[1] = dst;
    channelRegs[2] = cnt;
}

// As MIi_DmaSetParams_noInt, then the read and channel 0 re-arm sequence of MIi_DmaSetParams_wait, with two more reads
// of the DMA 0 source register afterwards.
void MIi_DmaSetParams_wait_noInt(u32 dmaNo, u32 src, u32 dst, u32 cnt) {
    vu32 *channelRegs = (vu32 *) (DMA_BASE + dmaNo * 12);
    channelRegs[0] = src;
    channelRegs[1] = dst;
    channelRegs[2] = cnt;
    (void) reg_MI_DMA0SAD;
    (void) reg_MI_DMA0SAD;
    if (dmaNo == 0) {
        channelRegs[0] = 0;
        channelRegs[1] = 0;
        channelRegs[2] = 0x81400001;
    }
    (void) reg_MI_DMA0SAD;
    (void) reg_MI_DMA0SAD;
}

// Sends commandLength bytes at src to the geometry FIFO through DMA channel dmaNo, at most 0x1d8 bytes per
// transfer, and waits for the channel to finish.
void MI_SendGXCommand(int dmaNo, const void *src, u32 commandLength) {
    vu32 *cnt;
    u32 chunk;
    if (commandLength == 0) {
        return;
    }
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, commandLength, 0);
    cnt = &((vu32 *) DMA_BASE)[dmaNo * 3 + 2];
    while (*cnt & 0x80000000) {
    }
    while (commandLength != 0) {
        if (commandLength > 0x1d8) {
            chunk = 0x1d8;
        } else {
            chunk = commandLength;
        }
        MIi_DmaSetParams(dmaNo, (u32) src, GXFIFO_ADDR, 0x84400000 | (chunk >> 2));
        commandLength -= chunk;
        src = (const u8 *) src + chunk;
    }
    while (*cnt & 0x80000000) {
    }
}
