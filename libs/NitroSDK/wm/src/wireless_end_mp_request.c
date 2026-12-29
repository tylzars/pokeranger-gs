#include "wireless_end_mp_request.h"
#include "cache_flush_and_invalidate.h"
#include "wireless_command_messaging.h"

// Ends the MP protocol (command 16). Needs state 9 or 10 and MP running.
int WM_EndMP(WirelessMessageCallback callback) {
    WMArm9Buf *work = GetSystemWork();
    int result = WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_WITH_MP, WIRELESS_UNIT_STATE_CHILD_WITH_MP);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&work->st->mMpFlag, 4);
    if (work->st->mMpFlag == 0) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_STOP_EXCHANGE, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_STOP_EXCHANGE, 0);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
