#include "code_02087184.h"

int WMi_SendCommand(u32 id, u16 paramNum, ...);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
int WMi_CheckIdle(void);
int WMi_CheckStateEx(int paramNum, ...);
u8 tmpUserGameInfoBuf[0x80];
asm void MIi_CpuCopy16(const void *src, void *dest, u32 size);
void DC_StoreRange(const void *addr, u32 size);

// Sets the WEP mode (0 to 3) and key (command 20). Needs state 2 or later; the key is required for a mode above 0.
int WM_SetWEPKey(WirelessMessageCallback callback, u32 wepmode, void *wepkey) {
    int result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    if (wepmode > 3) {
        return 6;
    }
    if (wepmode != 0) {
        if (wepkey == 0) {
            return 6;
        }
        DC_StoreRange(wepkey, 0x50);
    }
    WMi_SetCallbackTable(0x14, callback);
    result = WMi_SendCommand(0x14, 2, wepmode, wepkey);
    if (result == 0) {
        result = 2;
    }
    return result;
}

// Same as WM_SetWEPKey with a key id (command 39).
int WM_SetWEPKeyEx(WirelessMessageCallback callback, u16 wepmode, u16 wepkeyid, void *wepkey) {
    int result;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    if (wepmode > 3) {
        return 6;
    }
    if (wepmode != 0) {
        if (wepkey == 0) {
            return 6;
        }
        DC_StoreRange(wepkey, 0x50);
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_CIPHER_KEY, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_SET_CIPHER_KEY, 3, wepmode, wepkey, wepkeyid);
    if (result == 0) {
        result = 2;
    }
    return result;
}

int WM_SetGameInfo(WirelessMessageCallback callback, const void *userGameInfo, u16 userGameInfoSize, u32 ggid, u16 tgid,
                   u8 attr) {
    int result;

    result = WMi_CheckStateEx(2, 7, 9);
    if (result != 0) {
        return result;
    }
    if (userGameInfo == 0) {
        return 6;
    }
    if (userGameInfoSize > WIRELESS_PARENT_GAME_INFO_MAX_LENGTH) {
        return 6;
    }
    MIi_CpuCopy16(userGameInfo, tmpUserGameInfoBuf, userGameInfoSize);
    DC_StoreRange(tmpUserGameInfoBuf, userGameInfoSize);
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_HOST_ADVERT, callback);
    result =
        WMi_SendCommand(WIRELESS_REQUEST_SET_HOST_ADVERT, 5, tmpUserGameInfoBuf, userGameInfoSize, ggid, tgid, attr);
    if (result == 0) {
        result = 2;
    }
    return result;
}

// Turns the beacon indication on or off (command 25). Needs state 2 or later.
int WM_SetBeaconIndication(WirelessMessageCallback callback, u16 flag) {
    int result;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    if (flag != 0 && flag != 1) {
        return 6;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_WATCH_BEACONS, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_WATCH_BEACONS, 1, flag);
    if (result == 0) {
        result = 2;
    }
    return result;
}

// Sets the connection life times (command 29). Needs state 2 or later.
int WM_SetLifeTime(WirelessMessageCallback callback, u32 tableNumber, u32 camLifeTime, u32 frameLifeTime,
                   u16 mpLifeTime) {
    int result;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_TIMEOUT, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_SET_TIMEOUT, 4, tableNumber, camLifeTime, frameLifeTime, mpLifeTime);
    if (result == 0) {
        result = 2;
    }
    return result;
}
