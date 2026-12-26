#include "code_02086394.h"

int WMi_SendCommand(u32 id, u16 paramNum, ...);
void DC_InvalidateRange(void *addr, u32 size);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
WMArm9Buf *GetSystemWork(void);
int WMi_CheckStateEx(int paramNum, ...);

// Ends the MP protocol (command 16). Needs state 9 or 10 and MP running.
int WM_EndMP(WirelessMessageCallback callback) {
    WMArm9Buf *work = GetSystemWork();
    int r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    DC_InvalidateRange(&work->st->mMpFlag, 4);
    if (work->st->mMpFlag == 0) {
        return 3;
    }
    WMi_SetCallbackTable(16, callback);
    r = WMi_SendCommand(16, 0);
    if (r == 0) {
        r = 2;
    }
    return r;
}
