#include "types.h"
#include "code_020797b0.h"
#include "code_020793dc.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02076810.h"
#include "dma_copy_fill_wait.h"
#include "code_0207699c.h"
#include "code_020798e8.h"
#include "dma_copy_fill_wait_6.h"

MIiGXDmaParams MIi_GXDmaParams;

void func_020798e8(s32 a0, s32 a1, s32 a2, s32 (*a3)(), s32 a4) {
    s32 v1;

    if (a2 == 0) {
        if (a3 == 0) {
            return;
        }
        a3(a4, a1, a2);
        return;
    }
    while (MIi_GXDmaParams.mIsBusy != 0) {
    }
    while (((u32) (*(volatile s32 *) 0x4000600 & 0x7000000) >> 0x18 & 2) == 0) {
    }
    MIi_GXDmaParams.mIsBusy = 1;
    MIi_GXDmaParams.mDmaNo = a0;
    MIi_GXDmaParams.mSrc = a1;
    MIi_GXDmaParams.mLength = a2;
    MIi_GXDmaParams.mCallback = (void (*)(u32)) a3;
    MIi_GXDmaParams.mArg = a4;
    MIi_CheckDma0SourceAddress(a0, a1, a2, 0);
    MI_WaitDma(a0);
    v1 = OS_DisableInterrupts();
    MIi_GXDmaParams.mFifoCond = (u32) (*(volatile s32 *) 0x4000600 & 0xc0000000) >> 0x1e;
    MIi_GXDmaParams.mFifoFunc = OS_GetIrqFunction(0x200000);
    *(volatile s32 *) 0x4000600 = (*(volatile s32 *) 0x4000600 & -0xc0000001) | 0x40000000;
    OS_SetIrqFunction(0x200000, MIi_FIFOCallback);
    OS_EnableIrqMask(0x200000);
    MIi_FIFOCallback();
    OS_RestoreInterrupts(v1);
}
