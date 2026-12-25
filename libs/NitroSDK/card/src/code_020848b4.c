#include "code_020848b4.h"
#include "code_0207b834.h"
#include "code_02084ac0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wireless_library_init_and_messaging.h"

extern WMState wmInitialized;

s32 func_020848b4(void) {
    s32 v1;
    s32 v2;

    v1 = OS_DisableInterrupts();
    if (WMi_CheckInitialized() != 0) {
        OS_RestoreInterrupts(v1);
        return 3;
    }
    v2 = WMi_CheckStateEx(1, 0);
    if (v2 != 0) {
        return v2;
    }
    WmClearFifoRecvFlag();
    PXI_SetFifoRecvCallback(0xa, 0);
    wmInitialized.work = 0;
    wmInitialized.init = 0;
    OS_RestoreInterrupts(v1);
    return 0;
}
