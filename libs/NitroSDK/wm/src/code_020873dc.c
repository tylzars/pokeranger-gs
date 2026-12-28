#include "code_020873dc.h"
#include "code_020846d0.h"

s32 WM_MeasureChannel(WirelessMessageCallback callback, s32 ccaMode, s32 edThreshold, s32 channel, u16 measureTime) {
    MeasureChannelRequest request;
    s32 result;

    GetSystemWork();
    result = WMi_CheckStateEx(1, 2);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WMi_SetCallbackTable(30, callback);
    request.mApiid = 30;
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
