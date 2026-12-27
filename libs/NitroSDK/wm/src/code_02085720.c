#include "code_02085720.h"
#include "code_02084568.h"
#include "code_020846d0.h"
#include "code_02085794.h"

s32 WM_Enable(WirelessMessageCallback callback) {
    return SendWmEnableRequest((s32(*)(...))((void (*)(...)) callback), 0);
}

s32 SendWmEnableRequest(s32 (*callback)(...), s32 flags) {
    s32 state;
    WMArm9Buf *work;
    s32 result;

    state = WMi_CheckStateEx(1, 0);
    if (state != 0) {
        return state;
    }
    WMi_SetCallbackTable(3, (WirelessMessageCallback) callback);
    work = GetSystemWork();
    result = WMi_SendCommand(3, 4, work->mWM7, work->st, work->mMessageArea, flags);
    if (result == 0) {
        result = 2;
    }
    return result;
}
