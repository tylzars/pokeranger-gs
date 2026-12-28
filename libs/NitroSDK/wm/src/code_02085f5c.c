#include "code_02085f5c.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"

s32 WM_DisconnectChildren(WirelessMessageCallback callback, s32 aidBitmap) {
    WMArm9Buf *work;
    s32 result;
    s32 sendResult;

    work = GetSystemWork();
    result = WMi_CheckStateEx(2, 7, 9);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&work->st->mConnectedChildren, 2);
    if ((work->st->mConnectedChildren & aidBitmap & 0xfffe) == 0) {
        return WIRELESS_RESULT_NO_REMOTE;
    }
    WMi_SetCallbackTable(0xd, callback);
    sendResult = WMi_SendCommand(0xd, 1, aidBitmap);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
