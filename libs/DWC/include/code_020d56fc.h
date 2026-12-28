#pragma once

#include "types.h"
#include "code_020858dc.h"

struct WirelessHelperWork;

// Errors of the wireless helper that follow WH_ERRCODE_NO_RADIO (WirelessHelperWork.mError, BeaconDownload.mErrorCode)
#define WH_ERRCODE_NO_MORE_CHANNEL 0x18
#define WH_ERRCODE_PIPE_ERROR 0x19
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
    /* 133c */ s32 mUnused133c;
    /* 1340 */ u8 pad_1340[0x4];
    /* 1344 */ s32 (*mChildDisconnectedFunc)(...);
    /* 1348 */ u16 mAid;
    /* 134a */ u16 mAidBits;
    /* 134c */ s32 mError;
    /* 1350 */ u8 mMaxAidCount;
    /* 1351 */ u8 mUnused1351;
    /* 1352 */ u8 pad_1352[0x2];
    /* 1354 */ u32 mChannelRandomSeed;
    /* 1358 */ u16 mDecidedChannel;
    /* 135a */ u16 mLowestBusyRatio;
    /* 135c */ u16 mLowestBusyChannelMask;
    /* 135e */ u8 mIsEntryClosed;
    /* 135f */ u8 mRefusesChildren;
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

void ReceiveSyncPlayerData(s32 aid, s32 size, u8 *data);
s32 GetSyncPlayerDataSize(void);
s32 WhSetSysState(s32 state);
s32 WhSetError(s32 error);
s32 WhSetParentParam(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct WirelessHelperGlobals gWirelessHelperGlobals;
#ifdef __cplusplus
}
#endif
