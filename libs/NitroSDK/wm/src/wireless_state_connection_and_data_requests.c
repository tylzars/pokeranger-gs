#include "wireless_state_connection_and_data_requests.h"
#include "cache_flush_and_invalidate.h"
#include "wireless_command_messaging.h"

// Resets the wireless state back to idle (command 1). Needs state 2 or later.
int WM_Reset(WirelessMessageCallback callback) {
    int result = WMi_CheckIdle();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_RESTART, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_RESTART, 0);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Shuts the wireless hardware down (command 2). Needs state 2.
int WM_End(WirelessMessageCallback callback) {
    int result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_CLOSE_STACK, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_CLOSE_STACK, 0);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Sets the parent parameters (command 7). Needs state 2; game info and beacon data sizes are limited to 0x200 bytes.
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (pparaBuf == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (pparaBuf->mUserGameInfoLength != 0) {
        if (pparaBuf->mUserGameInfo == 0) {
            return WIRELESS_RESULT_BAD_INPUT;
        }
    }
    if (pparaBuf->mParentMaxSize + (pparaBuf->mKsFlag != 0 ? 0x2a : 0) > 0x200 ||
        pparaBuf->mChildMaxSize + (pparaBuf->mKsFlag != 0 ? 6 : 0) > 0x200) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    WmCheckParentParameter(pparaBuf);
    WMi_SetCallbackTable(WIRELESS_REQUEST_CONFIGURE_HOST, callback);
    DC_StoreRange(pparaBuf, 0x40);
    if (pparaBuf->mUserGameInfoLength != 0) {
        DC_StoreRange(pparaBuf->mUserGameInfo, pparaBuf->mUserGameInfoLength);
    }
    result = WMi_SendCommand(WIRELESS_REQUEST_CONFIGURE_HOST, 1, pparaBuf);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        return WIRELESS_CALL_QUEUED;
    }
    return result;
}

u32 WmCheckParentParameter(const ParentParameter *param) {
    if (param->mUserGameInfoLength > WIRELESS_PARENT_GAME_INFO_MAX_LENGTH) {
        return 0;
    }
    if (param->mBeaconPeriod < WIRELESS_BEACON_PERIOD_MIN || param->mBeaconPeriod > WIRELESS_BEACON_PERIOD_MAX) {
        return 0;
    }
    if (param->mChannel < 1 || param->mChannel > WIRELESS_CHANNEL_MAX) {
        return 0;
    }
    return 1;
}

// Starts the parent (command 8). Needs state 2.
int WMi_StartParentEx(WirelessMessageCallback callback, BOOL powerSave) {
    int result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    WMArm9Buf *work;
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    work = GetSystemWork();
    work->mMyAid = 0;
    work->bitmap = 0;
    WMi_SetCallbackTable(WIRELESS_REQUEST_OPEN_HOST, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_OPEN_HOST, 1, powerSave);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
