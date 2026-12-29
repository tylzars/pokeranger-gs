#include "wireless_measure_channel_request.h"
#include "wireless_command_messaging.h"

s32 WM_MeasureChannel(WirelessMessageCallback callback, s32 ccaMode, s32 edThreshold, s32 channel, u16 measureTime) {
    MeasureChannelRequest request;
    s32 result;

    GetSystemWork();
    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_MEASURE_CHANNEL, callback);
    request.mApiid = WIRELESS_REQUEST_MEASURE_CHANNEL;
    request.mCcaMode = ccaMode;
    request.mEdThreshold = edThreshold;
    request.mChannel = channel;
    request.mMeasureTime = measureTime;
    result = WMi_SendCommandDirect(&request, 10);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
