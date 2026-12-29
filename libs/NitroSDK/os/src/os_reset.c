#include "os_reset.h"
#include "shared_lock_init.h"
#include "low_entropy_data_and_halt.h"
#include "pxi_library_init.h"
#include "arm_fifo_messaging.h"

struct OSResetState sResetState;

void OS_WaitVBlankIntr(void) {
    WaitByLoop(1);
    OS_WaitIrq(1, 1);
}

void OS_InitReset(void) {
    if (sResetState.mIsInitReset != 0) {
        return;
    }
    sResetState.mIsInitReset = 1;
    PXI_Init();
    while (!PXI_IsCallbackReady(12, 1)) {
    }
    PXI_SetFifoRecvCallback(12, ResetFifoReceive);
}

void ResetFifoReceive(int tag, u32 data, BOOL err) {
    if ((((data & 0x7f00) << 8) >> 16) == 0x10) {
        sResetState.mIsResetOccurred = 1;
    } else {
        OS_Terminate();
    }
}
