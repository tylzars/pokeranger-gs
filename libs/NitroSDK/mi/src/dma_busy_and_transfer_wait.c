#include "dma.h"
#include "itcm.h"

void WaitAndStartDmaTransfer(u32 dmaNo, const void *src, void *dest, u32 size) {
    MIi_CheckAnotherAutoDMA(dmaNo, 0x10000000);
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, size, 0);
    if (size == 0) {
        return;
    }
    MI_WaitDma(dmaNo);
    MIi_DmaSetParams(dmaNo, (u32) src, (u32) dest, 0x92600000 | (size >> 1));
}
