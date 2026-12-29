#pragma once

#include "RangerNet/LinkCallbacks.h"
#include "multiboot_communication.h"

struct LinkMember;
struct LinkParentWork;
struct FoundParent;
struct LinkBssDesc;
struct LinkText {
    /* 00 */ u16 mChars[12];
};

struct LinkMember {
    /* 0 */ s32 mMacAddressTail;
    /* 4 */ u16 mMacAddressHead;
    /* 6 */ u16 mAid;
    /* 8 */ u8 mNoticeReceived;
    /* 9 */ u8 mRepliesRemaining;
    /* a */ u8 mConnected;
};

// LinkParentWork::mLowestBusyRatio: no channel has been measured
#define LINK_BUSY_RATIO_NONE 0x66

// LinkParentWork::mStatus, progress of the parent start
#define LINK_PARENT_STATUS_STARTING 1
#define LINK_PARENT_STATUS_STARTED 2
struct LinkParentWork {
    /* 00 */ struct LinkMember mMembers[1];
    /* 0c */ u8 mStatus;
    /* 0d */ u8 mLowestBusyRatio;
    /* 0e */ u16 mChannelMask;
    /* 10 */ u8 mBestChannel;
};

struct FoundParent {
    /* 0 */ s32 mMacAddressTail;
    /* 04 */ struct LinkText mFirstWords;
    /* 1c */ struct LinkText mSecondWords;
    /* 34 */ u16 mMacAddressHead;
    /* 36 */ u8 mAid;
};
// LinkChildWork::mStatus
#define LINK_CHILD_STATUS_SCANNING 1
#define LINK_CHILD_STATUS_CONNECT 2

struct LinkChildWork {
    /* 00 */ struct FoundParent mParents[1];
    /* 38 */ u16 mScanTimer;
    /* 3a */ u8 mAcceptedResultCount;
    /* 3b */ u8 mUnusedLowBits : 4;
    /* 3b */ u8 mStatus : 4;
};

struct LinkBssDesc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mBssid[0x6];
    /* 0a */ u8 pad_0a[0x3a];
    /* 44 */ s32 mGgid;
    /* 48 */ u8 pad_48[0x8];
    /* 50 */ struct LinkHeader mFixedHeader;
    /* 54 */ struct LinkHeader mCallerHeader;
    /* 58 */ struct LinkText mFirstWords;
    /* 70 */ struct LinkText mSecondWords;
};

#define LINK_STATE_REQUEST_SENT 3
#define LINK_STATE_ERROR 4
#define LINK_STATE_SCANNING 6
#define LINK_STATE_SCAN_ENDED 7
#define LINK_STATE_PARENT_STARTED 8
#define LINK_STATE_CONNECT_STARTED 9
#define LINK_STATE_PARENT_MP 0xa
#define LINK_STATE_CHILD_MP 0xb
#define LINK_STATE_ENDED 0xc
// WirelessLink::mGgid: the game group id that a found parent must have
#define LINK_GGID 0x400131
// mMagic of WirelessLink::mGameInfo.mFixedHeader: the protocol id in the beacon header
#define LINK_PROTOCOL_MAGIC 0xf
// WirelessLink::mRole
#define LINK_ROLE_NONE 0
#define LINK_ROLE_CHILD 1
#define LINK_ROLE_PARENT 2
// WirelessLink::mState and mRequestedState
#define LINK_STATE_INIT 0
#define LINK_STATE_DISABLED 1
#define LINK_STATE_ENABLED 2
struct WirelessLink {
    /* 00 */ u8 mState;
    /* 01 */ u8 mRequestedState;
    /* 02 */ u8 mRole;
    /* 03 */ u8 mPort;
    /* 04 */ s32 mGgid;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mAid;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ BOOL mIsCallbackSet;
    /* 14 */ BOOL mConnected;
    /* 18 */ BOOL mWasDisconnected;
    /* 1c */ BOOL mResetRequested;
    /* 20 */ BOOL mEnded;
    /* 24 */ ScanParam *mScanParam;
    /* 28 */ struct LinkBssDesc *mScanBuf;
    /* 2c */ s32 mSendBufferSize;
    /* 30 */ s32 mReceiveBufferSize;
    /* 34 */ void *mWmBuffer;
    /* 38 */ s32 mSendBuffer;
    /* 3c */ s32 mReceiveBuffer;
    /* 40 */ struct LinkHeaderPair mGameInfo;
    /* 48 */ u16 mFirstWords[12];
    /* 60 */ u16 mSecondWords[12];
    /* 78 */ struct LinkHeaderPair mSsid;
    /* 80 */ u8 pad_80[0x10];
    /* 90 */ u8 mRoleWork[0x3c];
    /* cc */ struct LinkTransfer mTransfer;
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 ResetLinkOnError(void);
s32 ReadMacAddressTail(u8 *macAddress);
BOOL ResetLinkIfEndRequested(void);
struct LinkMember *DisconnectLinkMember(s32 aid);
s32 TakeNextLinkChannel(void);
BOOL InitLinkChannelSearch(void);
s32 InitLinkScanParam(void);
