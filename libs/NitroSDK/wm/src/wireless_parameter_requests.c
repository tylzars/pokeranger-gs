#include "wireless_parameter_requests.h"
#include "cache_flush_and_invalidate.h"
#include "wireless_command_messaging.h"
#include "mi_memory.h"
#include "wireless_state_connection_and_data_requests.h"

u8 tmpUserGameInfoBuf[0x80];

// Sets the WEP mode (0 to 3) and key (command 20). Needs state 2 or later; the key is required for a mode above 0.
int WM_SetWEPKey(WirelessMessageCallback callback, u32 wepmode, void *wepkey) {
    int result = WMi_CheckIdle();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (wepmode > 3) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (wepmode != 0) {
        if (wepkey == 0) {
            return WIRELESS_RESULT_BAD_INPUT;
        }
        DC_StoreRange(wepkey, 0x50);
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_BASIC_CIPHER_KEY, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_SET_BASIC_CIPHER_KEY, 2, wepmode, wepkey);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Same as WM_SetWEPKey with a key id (command 39).
int WM_SetWEPKeyEx(WirelessMessageCallback callback, u16 wepmode, u16 wepkeyid, void *wepkey) {
    int result;

    result = WMi_CheckIdle();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (wepmode > 3) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (wepmode != 0) {
        if (wepkey == 0) {
            return WIRELESS_RESULT_BAD_INPUT;
        }
        DC_StoreRange(wepkey, 0x50);
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_CIPHER_KEY, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_SET_CIPHER_KEY, 3, wepmode, wepkey, wepkeyid);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}

int WM_SetGameInfo(WirelessMessageCallback callback, const void *userGameInfo, u16 userGameInfoSize, u32 ggid, u16 tgid,
                   u8 attr) {
    int result;

    result = WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_STARTED, WIRELESS_UNIT_STATE_PARENT_WITH_MP);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (userGameInfo == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (userGameInfoSize > WIRELESS_PARENT_GAME_INFO_MAX_LENGTH) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    MIi_CpuCopy16(userGameInfo, tmpUserGameInfoBuf, userGameInfoSize);
    DC_StoreRange(tmpUserGameInfoBuf, userGameInfoSize);
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_HOST_ADVERT, callback);
    result =
        WMi_SendCommand(WIRELESS_REQUEST_SET_HOST_ADVERT, 5, tmpUserGameInfoBuf, userGameInfoSize, ggid, tgid, attr);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Turns the beacon indication on or off (command 25). Needs state 2 or later.
int WM_SetBeaconIndication(WirelessMessageCallback callback, u16 flag) {
    int result;

    result = WMi_CheckIdle();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (flag != 0 && flag != 1) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_WATCH_BEACONS, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_WATCH_BEACONS, 1, flag);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Sets the connection life times (command 29). Needs state 2 or later.
int WM_SetLifeTime(WirelessMessageCallback callback, u32 tableNumber, u32 camLifeTime, u32 frameLifeTime,
                   u16 mpLifeTime) {
    int result;

    result = WMi_CheckIdle();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_TIMEOUT, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_SET_TIMEOUT, 4, tableNumber, camLifeTime, frameLifeTime, mpLifeTime);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
