#pragma once

#include "System/types.h"
#include "math_rand.h"
#include "command_queue_release_and_ring_buffer.h"

struct SessionCommWork;

struct RecvCommand;

struct SendStates;

struct SessionCommGlobals;

// The ids of the session commands: indexes into gSystemCommands, and from 0x16 on the commands of the game
#define SESSION_COMMAND_END_REQUEST 2
#define SESSION_COMMAND_PLAYER_RECORD 3
#define SESSION_COMMAND_JOIN_REPLY 7
#define SESSION_COMMAND_RELAY_ORDER 0xb
#define SESSION_COMMAND_RELAY_REPLY 0xc
#define SESSION_COMMAND_TABLE_CLEAR_ORDER 0xe
#define SESSION_COMMAND_TABLE_CLEAR_REPLY 0xf
#define SESSION_COMMAND_SYNC_REQUEST 0x10
#define SESSION_COMMAND_SYNCED_VALUE 0x11
#define SESSION_COMMAND_AID_SYNC_VALUE 0x12
#define SESSION_COMMAND_USER_FIRST 0x16
#define SESSION_COMMAND_NONE 0xee
// SendStates.mSendState and mParentSendState: how far the two send buffers have gone
#define SEND_STATE_FIRST_PENDING 0
#define SEND_STATE_FIRST_SENDING 1
#define SEND_STATE_SECOND_PENDING 2
#define SEND_STATE_SECOND_SENDING 3
#define SEND_STATE_DONE 4
// SessionCommWork.mRelayState and mRequestedRelayMode
#define RELAY_STATE_OFF 0
#define RELAY_STATE_ON 1
#define RELAY_STATE_TURNING_OFF 2
#define RELAY_STATE_TURNING_ON 3
// SessionCommWork.mRelayRequestState
#define RELAY_REQUEST_NONE 0
#define RELAY_REQUEST_SEND_ORDER 1
#define RELAY_REQUEST_WAIT_REPLY 2
#define RELAY_REQUEST_SEND_REPLY 3
// SessionCommWork.mSendKeys: the bit kept apart from the keys themselves
#define SESSION_KEYS_ENABLED 0x8000
// A command that is being received.
// RecvCommand.mSize: the size of the command has not been read yet
#define RECV_COMMAND_SIZE_NOT_READ 0xffff

struct RecvCommand {
    /* 0 */ s32 mReceivedSize;
    /* 4 */ u8 *mBuf;
    /* 8 */ u16 mSize;
    /* a */ u8 mCommand;
    /* b */ u8 pad_0b[0x1];
};

// The work block of the commands that the units of a session exchange.
struct SessionCommWork {
    /* 000 */ u8 mSendBuf[2][38];
    /* 04c */ u8 mSendRingData[0x108];
    /* 154 */ u8 mParentSendBuf[2][192];
    /* 2d4 */ u8 mParentSendRingData[0x180];
    /* 454 */ u8 *mRelayRingData;
    /* 458 */ u8 *mRecvRingData;
    /* 45c */ u8 *mParentRecvRingData;
    /* 460 */ u8 *mCommandBuf;
    /* 464 */ struct RingBuffer mSendRing;
    /* 470 */ struct RingBuffer mParentRecvRing;
    /* 47c */ struct RingBuffer mRelayRing[8];
    /* 4dc */ struct RingBuffer mParentSendRing;
    /* 4e8 */ struct RingBuffer mRecvRing[8];
    /* 548 */ struct SendQueue mSendQueue;
    /* 568 */ struct SendQueue mParentSendQueue;
    /* 588 */ struct RecvCommand mRecvCommand[8];
    /* 5e8 */ struct RecvCommand mParentRecvCommand;
    /* 5f4 */ MATHRandContext32 mRand;
    /* 60c */ u16 mRecvKeys[8];
    /* 61c */ u8 mRecvKeyTag[8];
    /* 624 */ u16 mSendKeys;
    /* 626 */ u8 mIsKeySendBlocked;
    /* 627 */ u8 mSendKeyTag;
    /* 628 */ u8 mUnused628;
    /* 629 */ u8 mUnused629;
    /* 62a */ u8 pad_62a[0x2];
    /* 62c */ s32 mUnused62c;
    /* 630 */ s32 mUnansweredSendCount;
    /* 634 */ s32 mUnansweredParentSendCount[8];
    /* 654 */ s32 mRingSize;
    /* 658 */ u16 mConnectedBitmap;
    /* 65a */ u8 mSendCount;
    /* 65b */ u8 mRecvCount[8];
    /* 663 */ u8 mAwaitingStart[8];
    /* 66b */ u8 mSkipFirst[12];
    /* 677 */ u8 mRelayRequestState;
    /* 678 */ u8 mRequestedRelayMode;
    /* 679 */ u8 mRelayState;
    /* 67a */ u8 mUnused67a;
    /* 67b */ u8 mSendBufIndex;
    /* 67c */ u8 mParentSendBufIndex;
    /* 67d */ u8 mKeySendTimer;
    /* 67e */ u8 mAwaitingParentStart;
    /* 67f */ u8 mFirstSend;
    /* 680 */ u8 mSendSplit;
    /* 681 */ u8 mParentSendSplit;
    /* 682 */ u8 mAlone;
    /* 683 */ u8 mUnused683;
    /* 684 */ u8 mUnused684;
    /* 685 */ u8 mHasError;
    /* 686 */ u8 mIsPaused;
    /* 687 */ u8 mIsRecvPaused;
};

struct SendStates {
    /* 0 */ volatile u8 mSendState;
    /* 1 */ volatile u8 mParentSendState;
};

struct SessionCommGlobals {
    /* 0 */ u8 mUpdated;
    /* 1 */ u8 pad_01[0x3];
    /* 4 */ struct SessionCommWork *mWork;
};

#ifdef __cplusplus
extern "C" {
#endif

void InitTransferBuffers(void);
void ResetTransferBuffers(void);
void ResetTransferAid(s32 aid);
s32 ResetDisconnectedTransferAids(void);
s32 StartLinkAndTransfer(s32 allocate, s32 isTgidCounted, s32 bufferSize, s32 entryFlag);
void UpdateRelayState(void);
void RequestRelayMode(s32 requestedMode);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct SessionCommGlobals gTransferState;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct SendStates gSendStates;
#ifdef __cplusplus
}
#endif
