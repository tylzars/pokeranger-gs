#include "code_0207a20c.h"

void MIi_DmaSetParams(u32 n, u32 src, u32 dst, u32 cnt);
void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType);
void MIi_CheckDma0SourceAddress(u32 dmaNo, u32 src, u32 size, u32 dir);

// Starts a 32-bit card DMA transfer of size bytes from src to dest on channel dmaNo; the source address stays fixed.
void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCntp;
    MIi_CheckAnotherAutoDMA(dmaNo, MI_DMA_AUTO_MODES_ALL);
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, size, MI_DMA_SRC_FIXED);
    if (size == 0) {
        return;
    }
    dmaCntp = &MI_DMA_CNT(dmaNo);
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
    MIi_DmaSetParams(dmaNo, (u32) src, (u32) dest,
                     1 | (MI_DMA_ENABLE | MI_DMA_START_CARD | MI_DMA_REPEAT | MI_DMA_32BIT | MI_DMA_SRC_FIXED));
}
