#include "wireless_scan_ex_request.h"
#include "cpu_byte_fill_copy.h"
#include "wireless_command_messaging.h"

s32 WM_StartScanEx(WirelessMessageCallback callback, ScanExParam *param) {
    s32 result;
    u16 scanType;
    s32 sendResult;
    struct StartScanExRequest request;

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
    if (param->mScanBufSize > WIRELESS_SCAN_BUFFER_MAX_SIZE) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (param->mSsidLength > WIRELESS_SSID_MAX_LENGTH) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    scanType = param->mScanType;
    if (scanType != 0 && scanType != 1 && scanType != 2 && scanType != 3) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if ((u16) (scanType + 0xfffe) <= 1) {
        if (param->mSsidMatchLength > WIRELESS_SSID_MAX_LENGTH) {
            return WIRELESS_RESULT_BAD_INPUT;
        }
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_BEGIN_SEARCH_CHANNELS, callback);
    request.mApiid = WIRELESS_REQUEST_BEGIN_SEARCH_CHANNELS;
    request.mChannelList = param->mChannelList;
    request.mScanBuf = param->mScanBuf;
    request.mScanBufSize = param->mScanBufSize;
    request.mMaxChannelTime = param->mMaxChannelTime;
    MI_CpuCopy8(param->mBssid, request.mBssid, 6);
    request.mScanType = param->mScanType;
    request.mSsidMatchLength = param->mSsidMatchLength;
    request.mSsidLength = param->mSsidLength;
    MI_CpuCopy8(param->mSsid, request.mSsid, sizeof(request.mSsid));
    sendResult = WMi_SendCommandDirect(&request, sizeof(request));
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
