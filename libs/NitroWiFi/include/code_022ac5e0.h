#pragma once

#include "types.h"
#include "code_022ac3f8.h"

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

#ifdef __cplusplus
}
#endif
