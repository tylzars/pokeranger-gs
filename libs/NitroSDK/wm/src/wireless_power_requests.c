#include "wireless_power_requests.h"
#include "wireless_command_messaging.h"

// Disables the wireless hardware (command 4). Needs state 1.
s32 WM_Disable(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_ENABLED);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_DEACTIVATE, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_DEACTIVATE, 0);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        return WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Powers the wireless hardware on (command 5). Needs state 1.
s32 WM_PowerOn(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_ENABLED);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_RADIO_ON, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_RADIO_ON, 0);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        return WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Powers the wireless hardware off (command 6). Needs state 2.
s32 WM_PowerOff(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_RADIO_OFF, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_RADIO_OFF, 0);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        return WIRELESS_CALL_QUEUED;
    }
    return result;
}
