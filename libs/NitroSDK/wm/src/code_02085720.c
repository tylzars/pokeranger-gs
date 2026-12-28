#include "code_02085720.h"
#include "code_020846d0.h"

s32 WM_Enable(WirelessMessageCallback callback) {
    return SendWmEnableRequest((s32(*)(...))((void (*)(...)) callback), 0);
}

s32 SendWmEnableRequest(s32 (*callback)(...), s32 flags) {
    s32 state;
    WMArm9Buf *work;
    s32 result;

    state = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_DISABLED);
    if (state != 0) {
        return state;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ACTIVATE, (WirelessMessageCallback) callback);
    work = GetSystemWork();
    result = WMi_SendCommand(WIRELESS_REQUEST_ACTIVATE, 4, work->mWM7, work->st, work->mMessageArea, flags);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
