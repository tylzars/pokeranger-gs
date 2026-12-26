#include "code_02085d68.h"

void DC_InvalidateRange(void *addr, u32 size);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
WMArm9Buf *GetSystemWork(void);
int WMi_CheckStateEx(int paramNum, ...);
int WMi_SendCommand(u32 id, u16 paramNum, ...);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);
int WMi_SendCommandDirect(void *src, u32 len);
asm void MI_CpuFill8(void *dest, u8 data, u32 size);
void DC_StoreRange(const void *addr, u32 size);

// Ends the scan (command 11). Needs state 5.
s32 WM_EndScan(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_SCANNING);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_STOP_SEARCH, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_STOP_SEARCH, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Connects to the parent described by pInfo (command 12). Needs state 2.
int WM_StartConnectEx(WirelessMessageCallback callback, u16 *pInfo, void *ssid, BOOL powerSave, u16 authMode) {
    WMConnectMsg m;
    int r = WMi_CheckStateEx(1, 2);
    WMArm9Buf *w;
    if (r != 0) {
        return r;
    }
    if (pInfo == 0) {
        return 6;
    }
    DC_StoreRange(pInfo, pInfo[0] * 2);
    w = GetSystemWork();
    w->mUnk_150 = 0;
    w->bitmap = 0;
    WMi_SetCallbackTable(12, callback);
    m.mUnk_00 = 12;
    m.mUnk_04 = pInfo;
    if (ssid != 0) {
        MI_CpuCopy8(ssid, m.mUnk_08, sizeof(m.mUnk_08));
    } else {
        MI_CpuFill8(m.mUnk_08, 0, sizeof(m.mUnk_08));
    }
    m.mUnk_20 = powerSave;
    m.mUnk_26 = authMode;
    r = WMi_SendCommandDirect(&m, 0x28);
    if (r == 0) {
        r = 2;
    }
    return r;
}

// Disconnects the station aid (command 13): a child from a parent, or the parent itself when aid is 0 on a child.
int WM_Disconnect(WirelessMessageCallback callback, u32 aid) {
    WMArm9Buf *work = GetSystemWork();
    int r = WMi_CheckStateEx(5, 7, 9, 8, 10, 11);
    if (r != 0) {
        return r;
    }
    if (work->st->mState == 7 || work->st->mState == 9) {
        if (aid < 1 || aid > 15) {
            return 6;
        }
        DC_InvalidateRange(&work->st->mConnectedChildren, 2);
        if (!(work->st->mConnectedChildren & (1 << aid))) {
            return 7;
        }
    } else if (aid != 0) {
        return 6;
    }
    WMi_SetCallbackTable(13, callback);
    r = WMi_SendCommand(13, 1, 1 << aid);
    if (r == 0) {
        r = 2;
    }
    return r;
}
