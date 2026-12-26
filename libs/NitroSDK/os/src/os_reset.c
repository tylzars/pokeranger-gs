#include "os_reset.h"

struct OSResetState sResetState;

void func_020793c0(void);
void func_0207b828(void);
void PXI_SetFifoRecvCallback(int fifotag, PXIFifoCallback callback);
BOOL PXI_IsCallbackReady(int fifotag, int proc);
void WaitByLoop(u32 count);
void OS_WaitIrq(BOOL clear, OSIrqMask irqFlags);

void OS_WaitVBlankIntr(void) {
    WaitByLoop(1);
    OS_WaitIrq(1, 1);
}

void OS_InitReset(void) {
    if (sResetState.mIsInitReset != 0) {
        return;
    }
    sResetState.mIsInitReset = 1;
    func_0207b828();
    while (!PXI_IsCallbackReady(12, 1)) {
    }
    PXI_SetFifoRecvCallback(12, ResetFifoReceive);
}

void ResetFifoReceive(int tag, u32 data, BOOL err) {
    if ((((data & 0x7f00) << 8) >> 16) == 0x10) {
        sResetState.mIsResetOccurred = 1;
    } else {
        func_020793c0();
    }
}
