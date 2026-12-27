#pragma once

#include "types.h"
#include "code_02085794.h"

struct LinkTransfer;
struct LinkParams;
struct Unkov027_020da9fc;

struct LinkHeader {
    /* 00 */ u32 mMagic : 8;
    /* 01 */ u32 mVersion : 4;
    /* 01 */ u32 mUnk_00_12 : 4;
    /* 02 */ u32 mMatchId : 16;
};

struct LinkParams {
    /* 0 */ struct LinkHeader mHeader;
    /* 4 */ u16 *mSecondWords;
    /* 8 */ u16 *mFirstWords;
};

struct LinkHeaderPair {
    /* 00 */ struct LinkHeader mFixedHeader;
    /* 04 */ struct LinkHeader mCallerHeader;
};

struct LinkTransfer {
    /* 00 */ void *mBuffer;
    /* 04 */ void *mData;
    /* 08 */ struct Unkov027_020da9fc *mSendPacket;
    /* 0c */ struct Unkov027_020da9fc *mReceivePacket;
    /* 10 */ s32 mSize;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mDirection;
    /* 19 */ u8 mState;
    /* 1a */ u8 mTimer;
    /* 1b */ u8 mRepliesRemaining;
    /* 1c */ u8 mPacketType;
};

struct Unkov027_020da9fc {
    /* 00 */ struct LinkHeader mHeader;
    /* 04 */ struct LinkHeader mCallerHeader;
    /* 08 */ u32 mType : 8;
    /* 09 */ u32 mStatus : 8;
    /* 0a */ u32 mCrc : 16;
    /* 0c */ u32 mHeaderSize : 8;
    /* 0d */ u32 mDataSize : 24;
    /* 10 */ s32 mBody;
};

void StartLinkByRole(void);
void DisconnectLinkChildrenCallback(struct WirelessMessage *a0);
void StartLinkMPCallback(struct WirelessMessage *a0);
void ReceiveLinkReply(struct WirelessMessage *a0);
void ReceiveLinkNotice(struct WirelessMessage *a0);
void ReceiveLinkData(struct WirelessMessage *a0);
void LinkPortCallback(struct WirelessMessage *a0);
void PowerOnLinkCallback(struct WirelessMessage *a0);
void PowerOffLinkCallback(struct WirelessMessage *a0);
void ResetLinkCallback(struct WirelessMessage *a0);
void EndLinkCallback(struct WirelessMessage *a0);
s32 SetLinkIndicationCallback(void);
void EnableLink(void);
void SendLinkData(void *a0, u32 a1, u16 a2);
s32 GetLinkSendBufferSize(void);
s32 GetLinkReceiveBufferSize(void);
s32 GetLinkWorkSize(void);
void InitWirelessLink(struct LinkParams *a0, void *a1);
void UpdateLinkSend(void);
void UpdateLinkReceive(void);
void UpdateLinkTransfer(void);
void UpdateLinkChild(void);
void UpdateLinkParent(void);
void UpdateWirelessLink(void);
void StartLinkParent(void);
s32 CountFoundParents(void);
s32 GetFoundParentMacTail(s32 a0);
s32 CountConnectedMembers(void);
s32 CountMembersWithNotice(void);
s32 FindMemberWithNotice(s32 a0);
s32 GetLinkMemberMacTail(s32 a0);
