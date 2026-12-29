#include "wireless_end_parent_and_scan.h"
#include "wireless_command_messaging.h"
#include "wireless_state_connection_and_data_requests.h"

// Ends the parent (command 9). Needs state 7.
int WM_EndParent(WirelessMessageCallback callback) {
    int result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_PARENT_STARTED);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_CLOSE_HOST, callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_CLOSE_HOST, 0);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}

s32 WM_StartScan(WirelessMessageCallback callback, ScanParam *param) {
    StartScanRequest request;
    s32 result;

    result = WMi_CheckStateEx(3, WIRELESS_UNIT_STATE_POWERED_ON, WIRELESS_UNIT_STATE_SCAN_START_EXTRA,
                              WIRELESS_UNIT_STATE_SCANNING);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (param == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (param->mScanBuf == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (param->mChannel < 1 || param->mChannel > WIRELESS_CHANNEL_MAX) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_BEGIN_SEARCH, callback);
    request.mApiid = WIRELESS_REQUEST_BEGIN_SEARCH;
    request.mChannel = param->mChannel;
    request.mScanBuf = param->mScanBuf;
    request.mMaxChannelTime = param->mMaxChannelTime;
    request.mBssid[0] = param->mBssid[0];
    request.mBssid[1] = param->mBssid[1];
    request.mBssid[2] = param->mBssid[2];
    request.mBssid[3] = param->mBssid[3];
    request.mBssid[4] = param->mBssid[4];
    request.mBssid[5] = param->mBssid[5];
    result = WMi_SendCommandDirect(&request, sizeof(request));
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
