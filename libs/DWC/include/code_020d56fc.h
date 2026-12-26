#pragma once

#include "types.h"
#include "code_020d5524.h"
#include "code_02085794.h"
#include "code_020858dc.h"

struct WirelessHelperWork;

// The work block of the wireless connection helper.
struct WirelessHelperWork {
    /* 0000 */ u8 mWmBuffer[0xf00];
    /* 0f00 */ u8 pad_f00[0x20];
    /* 0f20 */ ParentParameter mParentParam;
    /* 0f58 */ u8 pad_f58[0x8];
    /* 0f60 */ u8 mSendBuffer[0xe0];
    /* 1040 */ u8 mReceiveBuffer[0x2e4];
    /* 1324 */ s32 mSendBufferSize;
    /* 1328 */ s32 mReceiveBufferSize;
    /* 132c */ u8 pad_132c[0x4];
    /* 1330 */ s32 mSysState;
    /* 1334 */ s32 mConnectMode;
    /* 1338 */ void (*mReceiveFunc)();
    /* 133c */ s32 mUnk_133c;
    /* 1340 */ u8 pad_1340[0x4];
    /* 1344 */ s32 (*mChildDisconnectedFunc)(...);
    /* 1348 */ u16 mAid;
    /* 134a */ u16 mAidBits;
    /* 134c */ s32 mError;
    /* 1350 */ u8 mMaxAidCount;
    /* 1351 */ u8 mUnk_1351;
    /* 1352 */ u8 pad_1352[0x2];
    /* 1354 */ u32 mChannelRandomSeed;
    /* 1358 */ u16 mDecidedChannel;
    /* 135a */ u16 mLowestBusyRatio;
    /* 135c */ u16 mLowestBusyChannelMask;
    /* 135e */ u8 mUnk_135e;
    /* 135f */ u8 mUnk_135f;
    /* 1360 */ u8 pad_1360;
    /* 1361 */ u8 mBeaconSentCount;
    /* 1362 */ u8 pad_1362[0x2];
};

struct WirelessHelperGlobals {
    /* 0 */ struct WirelessHelperWork *mWork;
    /* 4 */ s32 mUnk_04;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d56fc(s32 a0, s32 a1, u8 *a2);
s32 func_ov027_020d5738(void);
s32 func_ov027_020d5740(s32 a0);
s32 func_ov027_020d5758(s32 a0);
s32 func_ov027_020d577c(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct WirelessHelperGlobals data_ov027_020eacb4;
#ifdef __cplusplus
}
#endif
