#include "dma_copy_fill_wait.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "mi_dma_itcm.h"
#include "os_interrupt.h"
#include "interrupt_wait_handlers.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "dma_source_checks.h"
#include "System/registers.h"
#include "dma_copy_fill_wait_6.h"

// Starts the next piece (at most 0x1d8 bytes) of the transfer in MIi_GXDmaParams on its DMA channel. The last piece
// registers MIi_DMACallback and raises an interrupt when it ends.
void MIi_FIFOCallback(void) {
    const u8 *src;
    u32 length;

    length = MIi_GXDmaParams.mLength;
    if (length == 0) {
        return;
    }
    if (length >= 0x1d8) {
        length = 0x1d8;
    }
    src = MIi_GXDmaParams.mSrc;
    MIi_GXDmaParams.mLength = MIi_GXDmaParams.mLength - length;
    MIi_GXDmaParams.mSrc = src + length;
    if (MIi_GXDmaParams.mLength == 0) {
        OSi_EnterDmaCallback(MIi_GXDmaParams.mDmaNo, MIi_DMACallback, (void *) 0);
        MIi_DmaSetParams(MIi_GXDmaParams.mDmaNo, (u32) src, (u32) ((void *) 0x4000400), 0xc4400000 | (length >> 2));
        OS_ResetRequestIrqMask(0x200000);
        return;
    }
    MIi_DmaSetParams(MIi_GXDmaParams.mDmaNo, (u32) src, (u32) ((void *) 0x4000400), 0x84400000 | (length >> 2));
    OS_ResetRequestIrqMask(0x200000);
}

void MIi_DMACallback(void *arg) {
    u32 callbackArg;

    OS_DisableIrqMask(0x200000);
    reg_G3X_GXSTAT = (MIi_GXDmaParams.mFifoCond << 0x1e) | (reg_G3X_GXSTAT & ~0xc0000000);
    OS_SetIrqFunction(0x200000, MIi_GXDmaParams.mFifoFunc);
    MIi_GXDmaParams.mIsBusy = 0;
    callbackArg = MIi_GXDmaParams.mArg;
    if (MIi_GXDmaParams.mCallback != 0) {
        MIi_GXDmaParams.mCallback(callbackArg);
    }
}

void MI_SendGXCommandAsyncFast(u32 dmaNo, const void *src, u32 commandLength, void (*callback)(u32), u32 arg) {
    if (commandLength == 0) {
        if (callback != 0) {
            callback(arg);
        }
        return;
    }
    while (MIi_GXDmaParams.mIsBusy != 0) {
    }
    MIi_GXDmaParams.mIsBusy = 1;
    MIi_GXDmaParams.mDmaNo = dmaNo;
    MIi_GXDmaParams.mCallback = callback;
    MIi_GXDmaParams.mArg = arg;
    MIi_CheckAnotherAutoDMA(dmaNo, 0x38000000);
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, commandLength, 0);
    MI_WaitDma(dmaNo);
    OSi_EnterDmaCallback(dmaNo, MIi_DMAFastCallback, 0);
    MIi_DmaSetParams(dmaNo, (u32) src, 0x04000400, 0xfc400000 | (commandLength >> 2));
}
