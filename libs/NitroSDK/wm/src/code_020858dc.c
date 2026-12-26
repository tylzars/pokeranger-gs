#include "code_020858dc.h"

int WMi_SendCommand(u32 id, u16 paramNum, ...);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
WMArm9Buf *GetSystemWork(void);
int WMi_CheckStateEx(int paramNum, ...);
void DC_StoreRange(const void *addr, u32 size);
int WMi_CheckIdle(void);

// Resets the wireless state back to idle (command 1). Needs state 2 or later.
int WM_Reset(WirelessMessageCallback callback) {
    int result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(1, callback);
    result = WMi_SendCommand(1, 0);
    if (result == 0) {
        result = 2;
    }
    return result;
}

// Shuts the wireless hardware down (command 2). Needs state 2.
int WM_End(WirelessMessageCallback callback) {
    int result = WMi_CheckStateEx(1, 2);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(2, callback);
    result = WMi_SendCommand(2, 0);
    if (result == 0) {
        result = 2;
    }
    return result;
}

// Sets the parent parameters (command 7). Needs state 2; game info and beacon data sizes are limited to 0x200 bytes.
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    if (result != 0) {
        return result;
    }
    if (pparaBuf == 0) {
        return 6;
    }
    if (pparaBuf->mUserGameInfoLength != 0) {
        if (pparaBuf->mUserGameInfo == 0) {
            return 6;
        }
    }
    if (pparaBuf->mParentMaxSize + (pparaBuf->mKsFlag != 0 ? 0x2a : 0) > 0x200 ||
        pparaBuf->mChildMaxSize + (pparaBuf->mKsFlag != 0 ? 6 : 0) > 0x200) {
        return 6;
    }
    WmCheckParentParameter(pparaBuf);
    WMi_SetCallbackTable(WIRELESS_REQUEST_CONFIGURE_HOST, callback);
    DC_StoreRange(pparaBuf, 0x40);
    if (pparaBuf->mUserGameInfoLength != 0) {
        DC_StoreRange(pparaBuf->mUserGameInfo, pparaBuf->mUserGameInfoLength);
    }
    result = WMi_SendCommand(WIRELESS_REQUEST_CONFIGURE_HOST, 1, pparaBuf);
    if (result == 0) {
        return 2;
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
    int result = WMi_CheckStateEx(1, 2);
    WMArm9Buf *w;
    if (result != 0) {
        return result;
    }
    w = GetSystemWork();
    w->mUnk_150 = 0;
    w->bitmap = 0;
    WMi_SetCallbackTable(8, callback);
    result = WMi_SendCommand(8, 1, powerSave);
    if (result == 0) {
        result = 2;
    }
    return result;
}
