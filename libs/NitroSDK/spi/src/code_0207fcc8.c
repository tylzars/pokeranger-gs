#include "code_0207fcc8.h"
#include "code_0207f908.h"
#include "code_0207f928.h"
#include "code_0207fa14.h"
#include "pm.h"
#include "processor_interrupt_flags_and_halt.h"

int func_0207fcc8(u32 a0, u32 a1, u16 *a2, void (*a3)(u32, u32 *), u32 *a4) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (PMi_Lock() == 0) {
        OS_RestoreInterrupts(v1);
        return 1;
    }
    gPowerCommand.cb = (void (*)(u32, void *)) a3;
    gPowerCommand.cbArg = ((s32 *) a4);
    gPowerCommand.resultPtr = a2;
    PMi_SendPxiData((a0 & 0xff) | 0x6100 | 0x2000000);
    PMi_SendPxiData(0x1010000 | (u16) a1);
    OS_RestoreInterrupts(v1);
    return 0;
}

int func_0207fd4c(u32 a0, u32 a1, u16 *a2) {
    s32 v1;
    s32 b4;

    v1 = func_0207fcc8(a0, a1, a2, (void (*)(u32, u32 *))((s32(*)(...)) PMi_DummyCallback), (u32 *) &b4);
    if (v1 != 0) {
        return v1;
    }
    data_020a9b1c[0]();
    return b4;
}
