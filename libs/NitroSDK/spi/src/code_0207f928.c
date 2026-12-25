#include "code_0207f928.h"
#include "code_0207b834.h"
#include "registers.h"

void func_0207f928(void) {
    vu32 *l = (vu32 *) &gPowerCommand.mUnk_1c;

    if (gPowerCommand.mUnk_1c == 0) {
        return;
    }
    do {
        if (OS_GetProcMode() == 0x12) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (*l != 0);
}

void func_0207f968(void) {
    vu32 *l = (vu32 *) &gPowerCommand.mUnk_1c;

    if (gPowerCommand.mUnk_1c == 0) {
        return;
    }
    do {
        if (OS_GetCpsrIrqBits() == 0x80 || reg_OS_IME == 0) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (*l != 0);
}

void func_0207f9b8(void) {
    vu32 *l = (vu32 *) &gPowerCommand.mUnk_1c;

    if (gPowerCommand.mUnk_1c == 0) {
        return;
    }
    do {
        if (OS_GetCpsrIrqBits() == 0x80 || reg_OS_IME == 0 || OS_GetProcMode() == 0x12) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (*l != 0);
}
