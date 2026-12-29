#pragma once

#include "System/types.h"
#include "wm_wireless.h"

#ifdef __cplusplus
extern "C" {
#endif

void WcmCpsifKACallback(s32 event);

#ifdef __cplusplus
}
#endif

typedef struct WMDcfRecvBuf {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mLength;
    /* 08 */ u8 mUnk_08[6];
    // The high byte is the signal strength of the frame.
    /* 0e */ u16 mRssiWord;
    /* 10 */ u8 mUnk_10[8];
    /* 18 */ u8 mDestAdrs[6];
    /* 1e */ u8 mSrcAdrs[0xe];
    /* 2c */ u8 mData[1];
} WMDcfRecvBuf;

#ifdef __cplusplus
extern "C" {
#endif

void WCMi_CpsifRecvCallback(struct WMDcfRecvBuf *recv);

void WcmCpsifWmCallback(WirelessMessage *callback);

#ifdef __cplusplus
}
#endif
