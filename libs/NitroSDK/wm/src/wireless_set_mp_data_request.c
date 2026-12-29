#include "wireless_set_mp_data_request.h"
#include "wireless_command_messaging.h"
#include "cache_flush_and_invalidate.h"

int WM_SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *sendData, u16 size, u16 destBitmap,
                         u16 port, u16 prio) {
    u16 ok = 1;
    WMStatus *st = GetSystemWork()->st;
    int result = WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_WITH_MP, WIRELESS_UNIT_STATE_CHILD_WITH_MP);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&st->mOwnMemberIndex, 2);
    if (st->mOwnMemberIndex == 0) {
        DC_InvalidateRange(&st->mConnectedChildren, 2);
        ok = st->mConnectedChildren;
        DC_InvalidateRange(&st->mMpReadyBitmap, 2);
    }
    if (sendData == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (ok == 0) {
        return WIRELESS_RESULT_NO_REMOTE;
    }
    DC_InvalidateRange(&st->mMpSendData, 2);
    if (sendData == st->mMpSendData) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (size > 0x200) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (size == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    DC_StoreRange(sendData, size);
    result =
        WMi_SendCommand(WIRELESS_REQUEST_QUEUE_EXCHANGE_DATA, 7, sendData, size, destBitmap, port, prio, callback, arg);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
