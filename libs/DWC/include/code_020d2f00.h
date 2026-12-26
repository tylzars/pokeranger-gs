#pragma once

#include "types.h"
#include "math_rand.h"
#include "code_020d2664.h"
#include "code_020d2934.h"

struct SessionCommWork;

struct RecvCommand;

struct SendStates;

struct SessionCommGlobals;

// A command that is being received.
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
    /* 154 */ u8 mUnk_154[2][192];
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
    /* 60c */ u16 mUnk_60c[8];
    /* 61c */ u8 mUnk_61c[8];
    /* 624 */ u16 mUnk_624;
    /* 626 */ u8 mUnk_626;
    /* 627 */ u8 mUnk_627;
    /* 628 */ u8 mUnk_628;
    /* 629 */ u8 mUnk_629;
    /* 62a */ u8 pad_62a[0x2];
    /* 62c */ s32 mUnk_62c;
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
    /* 67a */ u8 mUnk_67a;
    /* 67b */ u8 mSendBufIndex;
    /* 67c */ u8 mParentSendBufIndex;
    /* 67d */ u8 mUnk_67d;
    /* 67e */ u8 mAwaitingParentStart;
    /* 67f */ u8 mFirstSend;
    /* 680 */ u8 mSendSplit;
    /* 681 */ u8 mParentSendSplit;
    /* 682 */ u8 mAlone;
    /* 683 */ u8 mUnk_683;
    /* 684 */ u8 mUnk_684;
    /* 685 */ u8 mHasError;
    /* 686 */ u8 mUnk_686;
    /* 687 */ u8 mUnk_687;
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

void func_ov027_020d2f00(void);
void func_ov027_020d325c(void);
void func_ov027_020d3580(s32 a0);
s32 func_ov027_020d3660(void);
s32 func_ov027_020d36c0(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov027_020d370c(void);
void func_ov027_020d3794(s32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct SessionCommGlobals data_ov027_020eaca8;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct SendStates data_ov027_020ea9e0;
#ifdef __cplusplus
}
#endif
