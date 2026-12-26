#include "code_02085794.h"

int WMi_SendCommand(u32 id, u16 paramNum, ...);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
int WMi_CheckStateEx(int paramNum, ...);

// Disables the wireless hardware (command 4). Needs state 1.
s32 WM_Disable(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_ENABLED);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_DEACTIVATE, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_DEACTIVATE, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Powers the wireless hardware on (command 5). Needs state 1.
s32 WM_PowerOn(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_ENABLED);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_RADIO_ON, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_RADIO_ON, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Powers the wireless hardware off (command 6). Needs state 2.
s32 WM_PowerOff(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_RADIO_OFF, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_RADIO_OFF, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}
