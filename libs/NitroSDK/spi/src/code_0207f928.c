#include "code_0207f928.h"
#include "code_0207b834.h"
#include "registers.h"

// non-matching: order: 4 words differ (first +0x8)
void func_0207f928(void) {
    if (gPowerCommand.mUnk_1c == 0) {
        return;
    }
    do {
        if (OS_GetProcMode() == 0x12) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (data_020c85c8 != 0);
}

// non-matching: regs, order: 7 words differ (first +0x8)
void func_0207f968(void) {
    s32 v1;

    if (gPowerCommand.mUnk_1c == 0) {
        return;
    }
    do {
        v1 = OS_GetCpsrIrqBits();
        if (v1 != 0x80) {
        }
        if (v1 == 0x80 || reg_OS_IME == 0) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (data_020c85c8 != 0);
}

// non-matching: regs, order: 7 words differ (first +0x8)
void func_0207f9b8(void) {
    s32 v1;

    if (gPowerCommand.mUnk_1c == 0) {
        return;
    }
    do {
        v1 = OS_GetCpsrIrqBits();
        if (v1 != 0x80) {
        }
        if (v1 == 0x80 || reg_OS_IME == 0 || OS_GetProcMode() == 0x12) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (data_020c85c8 != 0);
}
