#include "dma_copy_fill_wait.h"
#include "code_0207699c.h"
#include "mi_dma_itcm.h"
#include "os_interrupt.h"

void MIi_DMACallback(void *arg);
extern MIiGXDmaParams MIi_GXDmaParams;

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
