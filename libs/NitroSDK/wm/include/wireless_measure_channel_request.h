#pragma once

#include "wireless_power_requests.h"

// The request block of WM_MeasureChannel.
typedef struct MeasureChannelRequest {
    /* 00 */ u16 mApiid;
    /* 02 */ u16 mCcaMode;
    /* 04 */ u16 mEdThreshold;
    /* 06 */ u16 mChannel;
    /* 08 */ u16 mMeasureTime;
    /* 0a */ u8 pad_0a[0x2];
} MeasureChannelRequest;

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_MeasureChannel(WirelessMessageCallback callback, s32 ccaMode, s32 edThreshold, s32 channel, u16 measureTime);

#ifdef __cplusplus
}
#endif
