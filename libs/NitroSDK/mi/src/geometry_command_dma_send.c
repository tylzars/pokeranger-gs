#include "System/registers.h"
#include "dma_source_checks.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "processor_interrupt_flags_and_halt.h"
#include "interrupt_wait_handlers.h"
#include "dma_copy_fill_wait.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "geometry_command_dma_send.h"
#include "dma_copy_fill_wait_6.h"

MIiGXDmaParams MIi_GXDmaParams;

void MI_SendGXCommandAsync(s32 dmaNo, s32 src, s32 commandLength, s32 (*callback)(), s32 arg) {
    s32 enabled;

    if (commandLength == 0) {
        if (callback == 0) {
            return;
        }
        callback(arg, src, commandLength);
        return;
    }
    while (MIi_GXDmaParams.mIsBusy != 0) {
    }
    while (((u32) (reg_G3X_GXSTAT & 0x7000000) >> 0x18 & 2) == 0) {
    }
    MIi_GXDmaParams.mIsBusy = 1;
    MIi_GXDmaParams.mDmaNo = dmaNo;
    MIi_GXDmaParams.mSrc = src;
    MIi_GXDmaParams.mLength = commandLength;
    MIi_GXDmaParams.mCallback = (void (*)(u32)) callback;
    MIi_GXDmaParams.mArg = arg;
    MIi_CheckDma0SourceAddress(dmaNo, src, commandLength, 0);
    MI_WaitDma(dmaNo);
    enabled = OS_DisableInterrupts();
    MIi_GXDmaParams.mFifoCond = (u32) (reg_G3X_GXSTAT & 0xc0000000) >> 0x1e;
    MIi_GXDmaParams.mFifoFunc = OS_GetIrqFunction(0x200000);
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & -0xc0000001) | 0x40000000;
    OS_SetIrqFunction(0x200000, MIi_FIFOCallback);
    OS_EnableIrqMask(0x200000);
    MIi_FIFOCallback();
    OS_RestoreInterrupts(enabled);
}
