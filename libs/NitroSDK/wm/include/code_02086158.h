#pragma once

#include "types.h"
#include "code_02085794.h"

// The options block of WM_StartMPEx.
struct MpStartParam {
    /* 0 */ s32 mMask;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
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

s32 WM_StartMPEx(WirelessMessageCallback a0, s32 a1, s32 a2, u8 *a3, u16 a4, u16 a5, u16 a6, s32 a7, s32 a8, s32 a9,
                 s32 a10);

#ifdef __cplusplus
}
#endif
