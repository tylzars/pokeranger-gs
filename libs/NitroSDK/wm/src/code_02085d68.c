#include "code_02085d68.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"
#include "code_02079d64.h"

// Ends the scan (command 11). Needs state 5.
s32 WM_EndScan(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_SCANNING);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_STOP_SEARCH, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_STOP_SEARCH, 0);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        return WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Connects to the parent described by pInfo (command 12). Needs state 2.
int WM_StartConnectEx(WirelessMessageCallback callback, u16 *pInfo, void *ssid, BOOL powerSave, u16 authMode) {
    WMConnectMsg request;
    int result = WMi_CheckStateEx(1, 2);
    WMArm9Buf *work;
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (pInfo == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    DC_StoreRange(pInfo, pInfo[0] * 2);
    work = GetSystemWork();
    work->mMyAid = 0;
    work->bitmap = 0;
    WMi_SetCallbackTable(12, callback);
    request.mApiid = 12;
    request.mPInfo = pInfo;
    if (ssid != 0) {
        MI_CpuCopy8(ssid, request.mSsid, sizeof(request.mSsid));
    } else {
        MI_CpuFill8(request.mSsid, 0, sizeof(request.mSsid));
    }
    request.mPowerSave = powerSave;
    request.mAuthMode = authMode;
    result = WMi_SendCommandDirect(&request, 0x28);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}

// Disconnects the station aid (command 13): a child from a parent, or the parent itself when aid is 0 on a child.
int WM_Disconnect(WirelessMessageCallback callback, u32 aid) {
    WMArm9Buf *work = GetSystemWork();
    int result = WMi_CheckStateEx(5, 7, 9, 8, 10, 11);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (work->st->mState == 7 || work->st->mState == 9) {
        if (aid < 1 || aid > 15) {
            return WIRELESS_RESULT_BAD_INPUT;
        }
        DC_InvalidateRange(&work->st->mConnectedChildren, 2);
        if (!(work->st->mConnectedChildren & (1 << aid))) {
            return WIRELESS_RESULT_NO_REMOTE;
        }
    } else if (aid != 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    WMi_SetCallbackTable(13, callback);
    result = WMi_SendCommand(13, 1, 1 << aid);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
