#pragma once

#include "wm_wireless.h"
#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

int WMi_StartMP(WirelessMessageCallback cb, u32 recvBuf, int recvBufSize, u32 sendBuf, u16 sendBufSize, void *param);

#ifdef __cplusplus
}
#endif

// MpStartParam.mMask: the fields that the request sets
#define WIRELESS_MP_PARAM_FREQUENCIES 3
#define WIRELESS_MP_PARAM_FIXED_FREQUENCY 4
#define WIRELESS_MP_PARAM_MODE_OPTIONS 0x1e00
// The options block of WM_StartMPEx.
struct MpStartParam {
    /* 0 */ s32 mMask;
    /* 4 */ u16 mMinMpFrequency;
    /* 6 */ u16 mMpFrequency;
    /* 8 */ u16 mFixedFrequency;
    /* a */ u16 mDefaultRetryCount;
    /* c */ u8 mMinPollBmpMode;
    /* d */ u8 mSinglePacketMode;
    /* e */ u8 mIgnoreFatalError;
    /* f */ u8 pad_0f[0x1];
};

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_StartMPEx(WirelessMessageCallback callback, s32 recvBuf, s32 recvBufSize, u8 *sendBuf, u16 sendBufSize,
                 u16 mpFreq, u16 defaultRetryCount, s32 minPollBmpMode, s32 singlePacketMode, s32 fixFreqMode,
                 s32 ignoreFatalError);

int WM_StartMP(WirelessMessageCallback cb, u32 recvBuf, u32 recvBufSize, u32 sendBuf, u16 sendBufSize, u16 mpFrequency);

s32 WM_StartParent(WirelessMessageCallback callback);

#ifdef __cplusplus
}
#endif
