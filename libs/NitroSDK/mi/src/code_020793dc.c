#include "code_020793dc.h"

OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
void MIi_DmaSetParams(u32 n, u32 src, u32 dst, u32 cnt);
void OSi_EnterDmaCallback(int dmaNo, void (*callback)(void *), void *arg);
void MIi_CheckDma0SourceAddress(u32 dmaNo, u32 src, u32 size, u32 dir);
void MIi_DmaSetParams_noInt(u32 n, u32 src, u32 dst, u32 cnt);
void MIi_DmaSetParams_wait(u32 n, u32 src, u32 dst, u32 cnt);
void MIi_DmaSetParams_wait_noInt(u32 n, u32 src, u32 dst, u32 cnt);

// Writes bank to the WRAM bank control byte at 0x4000247.
void MI_SetWramBank(u32 bank) {
    reg_GX_VRAMCNT_WRAM = bank;
}

void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size) {
    vu32 *dmaCntp;
    if (size == 0) {
        return;
    }
    dmaCntp = &MI_DMA_CNT(dmaNo);
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
    {
        OSIntrMode e = OS_DisableInterrupts();
        MI_DMA_FILL(dmaNo) = data;
        MIi_DmaSetParams_wait_noInt(dmaNo, (u32) &MI_DMA_FILL(dmaNo), (u32) dest,
                                    (size / 4) | (MI_DMA_ENABLE | MI_DMA_32BIT | MI_DMA_SRC_FIXED));
        OS_RestoreInterrupts(e);
    }
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
}

void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCntp;
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, size, 0);
    if (size == 0) {
        return;
    }
    dmaCntp = &MI_DMA_CNT(dmaNo);
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
    MIi_DmaSetParams_wait(dmaNo, (u32) src, (u32) dest, (size / 4) | (MI_DMA_ENABLE | MI_DMA_32BIT));
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
}

void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCntp;
    if (size == 0) {
        return;
    }
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, size, 0);
    dmaCntp = &MI_DMA_CNT(dmaNo);
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
    MIi_DmaSetParams_wait(dmaNo, (u32) src, (u32) dest, (size / 2) | MI_DMA_ENABLE);
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
}

void MI_DmaFill32Async(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(void *), void *arg) {
    if (size == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    MI_WaitDma(dmaNo);
    if (callback != NULL) {
        OSIntrMode enabled;
        OSi_EnterDmaCallback(dmaNo, callback, arg);
        enabled = OS_DisableInterrupts();
        MI_DMA_FILL(dmaNo) = data;
        MIi_DmaSetParams_noInt(dmaNo, (u32) &MI_DMA_FILL(dmaNo), (u32) dest,
                               (size / 4) | (MI_DMA_ENABLE | MI_DMA_IF_ENABLE | MI_DMA_32BIT | MI_DMA_SRC_FIXED));
        OS_RestoreInterrupts(enabled);
    } else {
        OSIntrMode enabled = OS_DisableInterrupts();
        MI_DMA_FILL(dmaNo) = data;
        MIi_DmaSetParams_noInt(dmaNo, (u32) &MI_DMA_FILL(dmaNo), (u32) dest,
                               (size / 4) | (MI_DMA_ENABLE | MI_DMA_32BIT | MI_DMA_SRC_FIXED));
        OS_RestoreInterrupts(enabled);
    }
}

void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, size, 0);
    if (size == 0) {
        if (callback != 0) {
            callback(arg);
        }
        return;
    }
    MI_WaitDma(dmaNo);
    if (callback != 0) {
        OSi_EnterDmaCallback(dmaNo, callback, arg);
        MIi_DmaSetParams(dmaNo, (u32) src, (u32) dest, (size >> 2) | 0xc4000000);
    } else {
        MIi_DmaSetParams(dmaNo, (u32) src, (u32) dest, (size >> 2) | 0x84000000);
    }
}

// Waits for the channel to finish; for channel 0 also writes the dummy transfer registers.
void MI_WaitDma(u32 dmaNo) {
    OSIntrMode enabled = OS_DisableInterrupts();
    vu32 *dmaCntp = &MI_DMA_CNT(dmaNo);
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
    if (dmaNo == 0) {
        vu32 *dma = (vu32 *) (MI_DMA_BASE + dmaNo * 12 + 0xb0);
        dma[0] = 0;
        dma[1] = 0;
        dma[2] = MI_DMA0_DUMMY_CNT;
    }
    OS_RestoreInterrupts(enabled);
}

void MI_StopDma(u32 dmaNo) {
    OSIntrMode enabled = OS_DisableInterrupts();
    vu16 *cntH = (vu16 *) (MI_DMA_BASE + (dmaNo * 6 + 5) * 2 + 0xb0);
    *cntH &= ~0x3a00;
    *cntH &= ~0x8000;
    (void) *cntH;
    (void) *cntH;
    if (dmaNo == 0) {
        vu32 *dma = (vu32 *) (MI_DMA_BASE + dmaNo * 12 + 0xb0);
        dma[0] = 0;
        dma[1] = 0;
        dma[2] = MI_DMA0_DUMMY_CNT;
    }
    OS_RestoreInterrupts(enabled);
}
