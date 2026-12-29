#include "wireless_disconnect_children_request.h"
#include "cache_flush_and_invalidate.h"
#include "wireless_command_messaging.h"

s32 WM_DisconnectChildren(WirelessMessageCallback callback, s32 aidBitmap) {
    WMArm9Buf *work;
    s32 result;
    s32 sendResult;

    work = GetSystemWork();
    result = WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_STARTED, WIRELESS_UNIT_STATE_PARENT_WITH_MP);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&work->st->mConnectedChildren, 2);
    if ((work->st->mConnectedChildren & aidBitmap & 0xfffe) == 0) {
        return WIRELESS_RESULT_NO_REMOTE;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_LEAVE, callback);
    sendResult = WMi_SendCommand(WIRELESS_REQUEST_LEAVE, 1, aidBitmap);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
