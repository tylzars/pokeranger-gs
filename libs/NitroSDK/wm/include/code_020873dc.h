#pragma once

#include "code_02085794.h"
#include "types.h"
#include "code_02084568.h"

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

s32 WM_MeasureChannel(WirelessMessageCallback a, s32 b, s32 c, s32 d, u16 e);

#ifdef __cplusplus
}
#endif
