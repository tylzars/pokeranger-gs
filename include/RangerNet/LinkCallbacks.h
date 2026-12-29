#pragma once

#include "System/types.h"
#include "wm_wireless.h"

struct LinkTransfer;
struct LinkParams;
struct LinkPacket;

struct LinkHeader {
    /* 00 */ u32 mMagic : 8;
    /* 01 */ u32 mVersion : 4;
    /* 01 */ u32 mScrambled : 4;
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

#define LINK_TRANSFER_SEND 1
#define LINK_TRANSFER_RECEIVE 2
// LinkTransfer::mState
#define LINK_TRANSFER_STATE_READY 0
#define LINK_TRANSFER_STATE_WAIT_REPLY 1
#define LINK_TRANSFER_STATE_DONE 2
#define LINK_TRANSFER_STATE_WAIT_DATA 3
// LinkTransfer::mDirection
#define LINK_TRANSFER_NONE 0
struct LinkTransfer {
    /* 00 */ void *mBuffer;
    /* 04 */ void *mData;
    /* 08 */ struct LinkPacket *mSendPacket;
    /* 0c */ struct LinkPacket *mReceivePacket;
    /* 10 */ s32 mSize;
    /* 14 */ s32 mUnused14;
    /* 18 */ u8 mDirection;
    /* 19 */ u8 mState;
    /* 1a */ u8 mTimer;
    /* 1b */ u8 mRepliesRemaining;
    /* 1c */ u8 mPacketType;
};

// packet types: the data of a notice is not read; a data receive waits for LINK_PACKET_DATA
enum LinkPacketType { LINK_PACKET_NOTICE = 0xfd, LINK_PACKET_DATA = 0xfe };
// LinkPacket::mStatus of a reply
#define LINK_PACKET_STATUS_OK 0
#define LINK_PACKET_STATUS_RESEND 1
struct LinkPacket {
    /* 00 */ struct LinkHeader mHeader;
    /* 04 */ struct LinkHeader mCallerHeader;
    /* 08 */ u32 mType : 8;
    /* 09 */ u32 mStatus : 8;
    /* 0a */ u32 mCrc : 16;
    /* 0c */ u32 mHeaderSize : 8;
    /* 0d */ u32 mDataSize : 24;
    /* 10 */ s32 mBody;
};

// WirelessMessage::mState, mReplyState and mUnk_08 in the link callbacks
#define RANGER_NET_LINK_EVENT_PARENT_STARTED 0
#define RANGER_NET_LINK_EVENT_BEACON_SENT 2
#define RANGER_NET_LINK_EVENT_PARENT_NOT_FOUND 4
#define RANGER_NET_LINK_EVENT_PARENT_FOUND 5
#define RANGER_NET_LINK_EVENT_CONNECT_START 6
#define RANGER_NET_LINK_EVENT_CONNECTED 7
#define RANGER_NET_LINK_EVENT_BEACON_LOST 8
#define RANGER_NET_LINK_EVENT_DISCONNECTED 9
#define RANGER_NET_LINK_EVENT_DATA_RECEIVED 0x15
void StartLinkByRole(void);
void DisconnectLinkChildrenCallback(struct WirelessMessage *message);
void StartLinkMPCallback(struct WirelessMessage *message);
void ReceiveLinkReply(struct WirelessMessage *message);
void ReceiveLinkNotice(struct WirelessMessage *message);
void ReceiveLinkData(struct WirelessMessage *message);
void LinkPortCallback(struct WirelessMessage *message);
void PowerOnLinkCallback(struct WirelessMessage *message);
void PowerOffLinkCallback(struct WirelessMessage *message);
void ResetLinkCallback(struct WirelessMessage *message);
void EndLinkCallback(struct WirelessMessage *message);
BOOL SetLinkIndicationCallback(void);
void EnableLink(void);
void SendLinkData(void *data, u32 size, u16 destBitmap);
s32 GetLinkSendBufferSize(void);
s32 GetLinkReceiveBufferSize(void);
s32 GetLinkWorkSize(void);
void InitWirelessLink(struct LinkParams *params, void *buffer);
void UpdateLinkSend(void);
void UpdateLinkReceive(void);
void UpdateLinkTransfer(void);
void UpdateLinkChild(void);
void UpdateLinkParent(void);
void UpdateWirelessLink(void);
void StartLinkParent(void);
s32 CountFoundParents(void);
s32 GetFoundParentMacTail(s32 index);
s32 CountConnectedMembers(void);
s32 CountMembersWithNotice(void);
s32 FindMemberWithNotice(s32 index);
s32 GetLinkMemberMacTail(s32 index);
