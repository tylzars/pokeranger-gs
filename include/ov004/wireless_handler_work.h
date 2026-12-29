#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"
#include "wireless_state_connection_and_data_requests.h"
#include "data_and_key_sharing.h"

struct WhWork;

struct WhWork {
    /* 0000 */ ParentParameter mParentParameter;
    /* 0038 */ u8 pad_38[0x8];
    /* 0040 */ s32 mState;
    /* 0044 */ s32 mConnectMode;
    /* 0048 */ s32 mUnused48;
    /* 004c */ u32 (*mConnectCallback)(WirelessMessage *message);
    /* 0050 */ u16 mAid;
    /* 0052 */ u16 mConnectedMask;
    /* 0054 */ s32 mErrorCode;
    /* 0058 */ s32 mRandomSeed;
    /* 005c */ u16 mDecidedChannel;
    /* 005e */ u16 mLowestBusyRatio;
    /* 0060 */ u16 mLowestBusyChannelMask;
    /* 0062 */ u8 pad_62[0x1e];
    /* 0080 */ u8 mWmSystemBuffer[0xf00];
    /* 0f80 */ u8 mSendBuffer[0xe0];
    /* 1060 */ u8 mReceiveBuffer[0x240];
    /* 12a0 */ s32 mSendBufferSize;
    /* 12a4 */ s32 mReceiveBufferSize;
    /* 12a8 */ u8 pad_12a8[0x100];
    /* 13a8 */ s32 mUnused13a8;
    /* 13ac */ s32 (*mWepKeyCallback)(...);
    /* 13b0 */ s32 mUnused13b0;
    /* 13b4 */ u8 pad_13b4[0xc];
    /* 13c0 */ u8 mWepKey[0x20];
    /* 13e0 */ WMDataSharing mDataSharingInfo;
    /* 1c00 */ WMDataSet mReceiveData;
    /* 1e00 */ WMDataSharing mKeySharingInfo;
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif
