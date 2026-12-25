#include "types.h"
#include "code_020797b0.h"
#include "code_020793dc.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02076810.h"
#include "dma_copy_fill_wait.h"
#include "code_0207699c.h"
#include "code_020798e8.h"

struct Unk020c68e0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

extern struct Unk020c68e0 MIi_GXDmaParams;

// non-matching: size: 4 bytes smaller (0xf4 vs 0xf8); 15 words differ (first +0x28)
void func_020798e8(s32 a0, s32 a1, s32 a2, s32 (*a3)(), s32 a4) {
    s32 v1;

    if (a2 == 0) {
        if (a3 == 0) {
            return;
        }
        a3(a4, a1, a2);
        return;
    }
    while (MIi_GXDmaParams.mUnk_00 != 0) {
    }
    while (((u32) (*(volatile s32 *) 0x4000600 & 0x7000000) >> 0x18 & 2) == 0) {
    }
    MIi_GXDmaParams.mUnk_00 = 1;
    MIi_GXDmaParams.mUnk_04 = a0;
    MIi_GXDmaParams.mUnk_08 = a1;
    MIi_GXDmaParams.mUnk_0c = a2;
    MIi_GXDmaParams.mUnk_10 = a3;
    MIi_GXDmaParams.mUnk_14 = a4;
    MIi_CheckDma0SourceAddress(a0, a1, a2, 0);
    MI_WaitDma(a0);
    v1 = OS_DisableInterrupts();
    MIi_GXDmaParams.mUnk_18 = (u32) (*(volatile s32 *) 0x4000600 & 0xc0000000) >> 0x1e;
    MIi_GXDmaParams.mUnk_1c = OS_GetIrqFunction(0x200000);
    *(volatile s32 *) 0x4000600 = (*(volatile s32 *) 0x4000600 & -0xc0000001) | 0x40000000;
    OS_SetIrqFunction(0x200000, MIi_FIFOCallback);
    OS_EnableIrqMask(0x200000);
    MIi_FIFOCallback();
    OS_RestoreInterrupts(v1);
}
