#include "dma_busy_and_transfer_wait.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "dma_source_checks.h"
#include "mi_dma_itcm.h"

void WaitAndStartDmaTransfer(u32 dmaNo, const void *src, void *dest, u32 size) {
    MIi_CheckAnotherAutoDMA(dmaNo, 0x10000000);
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, size, 0);
    if (size == 0) {
        return;
    }
    MI_WaitDma(dmaNo);
    MIi_DmaSetParams(dmaNo, (u32) src, (u32) dest, 0x92600000 | (size >> 1));
}
