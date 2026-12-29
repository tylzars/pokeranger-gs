#pragma once

#include "System/types.h"

struct ConnectionGlobals;

struct ConnectionWork;

struct SessionOpenData {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

// ConnectionWork.mShutDownStep
#define LINK_SHUT_DOWN_STEP_CHECK 0
#define LINK_SHUT_DOWN_STEP_WAIT_BUSY 1
#define LINK_SHUT_DOWN_STEP_WAIT_IDLE 2
// ConnectionWork.mEndState: whether the link is ending, and whether its work block is released then
#define LINK_END_NONE 0
#define LINK_END_AND_RELEASE 1
#define LINK_END_AND_KEEP 2
#define LINK_END_DONE_KEPT 3
// ConnectionGlobals.mWvrState
#define LINK_WVR_STOPPED 0
#define LINK_WVR_STARTING 1
#define LINK_WVR_STARTED 2
// ConnectionWork.mGgid
#define LINK_WIRELESS_GGID 0x333
// The work block of the wireless connection.
struct ConnectionWork {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mMode;
    /* 005 */ u8 mUserGameInfoByte;
    /* 006 */ u8 mConnectedCount;
    /* 007 */ u8 pad_07;
    /* 008 */ u8 mBeaconInfoCopy[0x8];
    /* 010 */ u8 mOpenDataCopy[0x44];
    /* 054 */ u8 mIsEntryClosed;
    /* 055 */ u8 pad_55[0x8b];
    /* 0e0 */ u8 mBeaconData[0x54];
    /* 134 */ u8 pad_134[0xc00];
    /* d34 */ u8 mMacAddresses[8][6];
    /* d64 */ u8 pad_d64[0x20];
    /* d84 */ void *mWhWork;
    /* d88 */ s32 mIndicationStatus;
    /* d8c */ u8 mUnusedD8c;
    /* d8d */ u8 pad_d8d[0x3];
    /* d90 */ struct SessionOpenData *mOpenData;
    /* d94 */ s32 mGgid;
    /* d98 */ u16 mChannel;
    /* d9a */ u16 mInitialConnectedBitmap;
    /* d9c */ u8 mConnectChannel;
    /* d9d */ u8 mChannelTimer;
    /* d9e */ u8 mEndState;
    /* d9f */ u8 mPortCallbackSet;
    /* da0 */ u8 mShutDownStep;
    /* da1 */ u8 mIsLinkBroken : 1;
    /* da1 */ u8 mBreaksOnPeerLoss : 1;
    /* da1 */ u8 mBreaksWhenAlone : 1;
    /* da1 */ u8 mIncrementsTgid : 1;
    /* da1 */ u8 mEndRequested : 1;
    /* da1 */ u8 mEntryFlag : 1;
    /* da2 */ u8 pad_da2[0x2];
};

struct ConnectionGlobals {
    /* 0 */ u16 mTgid;
    /* 4 */ s32 mWvrState;
    /* 8 */ struct ConnectionWork *mWork;
};

#ifdef __cplusplus
extern "C" {
#endif

void StartWvr(void);
s32 IsWvrStarted(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct ConnectionGlobals gLinkState;
#ifdef __cplusplus
}
#endif
