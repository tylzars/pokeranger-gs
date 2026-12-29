#include "wireless_initialize_request.h"
#include "wireless_command_messaging.h"

s32 WM_Initialize(void *workBuffer, WirelessMessageCallback callback, u16 dmaNo) {
    return SendWmInitializeRequest(workBuffer, callback, dmaNo, 0);
}

s32 InitializeWmWithFlags(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo, s32 omitFlag) {
    s32 flags;

    flags = 1;
    if (omitFlag == 0) {
        flags |= 2;
    }
    return SendWmInitializeRequest(wmSysBuf, callback, dmaNo, flags);
}

s32 SendWmInitializeRequest(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo, s32 flags) {
    s32 state;
    WMArm9Buf *work;
    s32 result;

    state = WM_Init(wmSysBuf, dmaNo);
    if (state != 0) {
        return state;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_POWER_UP_STACK, callback);
    work = GetSystemWork();
    result = WMi_SendCommand(WIRELESS_REQUEST_POWER_UP_STACK, 4, work->mWM7, work->st, work->mMessageArea, flags);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
