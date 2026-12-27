#pragma once

#include "ov027/code_020d949c.h"
#include "types.h"
#include "multiboot_communication.h"
#include "code_02085794.h"

struct LinkMember;
struct Unkov027_020d8b60Z;
struct FoundParent;
struct Unkov027_020da5a8;
struct WirelessLink;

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

struct Unkov027_020d8b60Z {
    /* 00 */ struct LinkMember mUnk_00[1];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mBestChannel;
};

struct FoundParent {
    /* 0 */ s32 mMacAddressTail;
    /* 04 */ struct LinkText mFirstWords;
    /* 1c */ struct LinkText mSecondWords;
    /* 34 */ u16 mMacAddressHead;
    /* 36 */ u8 mAid;
};

struct LinkChildWork {
    /* 00 */ struct FoundParent mParents[1];
    /* 38 */ u16 mScanTimer;
    /* 3a */ u8 mAcceptedResultCount;
    /* 3b */ u8 mUnk_3b_0 : 4;
    /* 3b */ u8 mUnk_3b_4 : 4;
};

struct Unkov027_020da5a8 {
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

struct WirelessLink {
    /* 00 */ u8 mState;
    /* 01 */ u8 mRequestedState;
    /* 02 */ u8 mRole;
    /* 03 */ u8 mPort;
    /* 04 */ s32 mGgid;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mAid;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mIsCallbackSet;
    /* 14 */ s32 mConnected;
    /* 18 */ s32 mWasDisconnected;
    /* 1c */ s32 mResetRequested;
    /* 20 */ s32 mEnded;
    /* 24 */ ScanParam *mScanParam;
    /* 28 */ struct Unkov027_020da5a8 *mScanBuf;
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
s32 ReadMacAddressTail(u8 *a0);
s32 ResetLinkIfEndRequested(void);
struct LinkMember *DisconnectLinkMember(s32 a0);
s32 TakeNextLinkChannel(void);
s32 InitLinkChannelSearch(void);
s32 InitLinkScanParam(void);
