#include "dma_busy_and_transfer_wait.h"
#include "code_020793dc.h"
#include "code_020797b0.h"
#include "mi_dma_itcm.h"

void WaitAndStartDmaTransfer(u32 a, const void *b, void *c, u32 d) {
    MIi_CheckAnotherAutoDMA(a, 0x10000000);
    MIi_CheckDma0SourceAddress(a, (u32) b, d, 0);
    if (d == 0) {
        return;
    }
    MI_WaitDma(a);
    MIi_DmaSetParams(a, (u32) b, (u32)c, 0x92600000 | (d >> 1));
}
