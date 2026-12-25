#include "code_0207fb7c.h"
#include "code_0207f908.h"
#include "code_0207f928.h"
#include "code_0207fa14.h"
#include "pm.h"
#include "processor_interrupt_flags_and_halt.h"

s32 func_0207fb7c(s32 *a0, s32 a1) {
    s32 v3;
    s32 v2;
    s32 v4;
    s32 b0;

    while (TRUE) {
        v2 = OS_DisableInterrupts();
        if (PMi_Lock() == 0) {
            OS_RestoreInterrupts(v2);
            continue;
        }
        b0 = -0x10000;
        gPowerCommand.cb = (void (*)(u32, void *)) PMi_DummyCallback;
        v3 = 0;
        gPowerCommand.cbArg = (&b0);
        if (a1 > 0) {
            do {
                PMi_SendPxiData(a0[v3]);
                v3++;
            } while (v3 < a1);
        }
        OS_RestoreInterrupts(v2);
        while (b0 == -0x10000) {
            OS_SpinWait(0xa3a47);
        }
        v4 = b0;
        if (v4 == 0) {
            break;
        }
        OS_SpinWait(0xa3a47);
    }
    return v4;
}
