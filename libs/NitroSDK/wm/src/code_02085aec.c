#include "code_02085aec.h"
#include "code_020846d0.h"

int WMi_CheckStateEx(int paramNum, ...);

// Ends the parent (command 9). Needs state 7.
int WM_EndParent(WirelessMessageCallback callback) {
    int result = WMi_CheckStateEx(1, 7);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(9, callback);
    result = WMi_SendCommand(9, 0);
    if (result == 0) {
        result = 2;
    }
    return result;
}

s32 WM_StartScan(WirelessMessageCallback callback, ScanParam *param) {
    StartScanRequest m;
    s32 r;

    r = WMi_CheckStateEx(3, 2, 3, 5);
    if (r != 0) {
        return r;
    }
    if (param == 0) {
        return 6;
    }
    if (param->mScanBuf == 0) {
        return 6;
    }
    if (param->mChannel < 1 || param->mChannel > 14) {
        return 6;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_BEGIN_SEARCH, callback);
    m.mApiid = WIRELESS_REQUEST_BEGIN_SEARCH;
    m.mChannel = param->mChannel;
    m.mScanBuf = param->mScanBuf;
    m.mMaxChannelTime = param->mMaxChannelTime;
    m.mBssid[0] = param->mBssid[0];
    m.mBssid[1] = param->mBssid[1];
    m.mBssid[2] = param->mBssid[2];
    m.mBssid[3] = param->mBssid[3];
    m.mBssid[4] = param->mBssid[4];
    m.mBssid[5] = param->mBssid[5];
    r = WMi_SendCommandDirect(&m, sizeof(m));
    if (r == 0) {
        r = 2;
    }
    return r;
}
