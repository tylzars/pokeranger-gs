#include "code_0207fa14.h"
#include "code_0207b834.h"

extern PMWork gPowerCommand;
void WaitByLoop(u32 count);
void func_0207b828(void);

// Callback of the blocking commands: stores the result through arg.
void PMi_DummyCallback(u32 result, u32 *p) {
    if (p != NULL) {
        *p = result;
    }
}

void PMi_CallCallbackAndUnlock(u32 result) {
    void (*cb)(u32, void *) = gPowerCommand.cb;
    void *arg = gPowerCommand.cbArg;
    gPowerCommand.lock = 0;
    if (cb == NULL) {
        return;
    }
    gPowerCommand.cb = NULL;
    cb(result, arg);
}

// Runs once: opens the power-management channel (PXI tag 8), waits for the other processor, installs
// PMi_CommonCallback as its handler and clears the register buffers.
void PM_Init(void) {
    if (gPowerCommand.init) {
        return;
    }
    gPowerCommand.init = 1;
    gPowerCommand.lock = 0;
    gPowerCommand.cb = NULL;
    func_0207b828();
    if (!PXI_IsCallbackReady(PM_PXI_TAG, 1)) {
        while (1) {
            WaitByLoop(100);
            if (PXI_IsCallbackReady(PM_PXI_TAG, 1)) {
                break;
            }
        }
    }
    PXI_SetFifoRecvCallback(PM_PXI_TAG, PMi_CommonCallback);
    gPowerCommand.mUnk_04 = gPowerCommand.mUnk_08 = *PM_SHARED_FRAME_COUNT;
}

// Receive handler for the power-management FIFO channel.
void PMi_CommonCallback(int tag, u32 data, BOOL err) {
    u16 cmd = (data & 0x7f00) >> 8;
    u16 arg = data & 0xff;
    if (err) {
        switch (cmd) {
            case 0x61:
            case 0x62:
                arg = 1;
                break;
            default:
                arg = 2;
                break;
        }
        PMi_CallCallbackAndUnlock(arg);
        return;
    }
    switch (cmd) {
        case 0x61:
            if (gPowerCommand.resultPtr) {
                *gPowerCommand.resultPtr = arg;
            }
            arg = 0;
            break;
        case 0x60:
            arg = 0;
            break;
        case 0x62:
            break;
        case 0x63:
            gPowerCommand.mUnk_0c = 1;
            break;
    }
    PMi_CallCallbackAndUnlock(arg);
}
