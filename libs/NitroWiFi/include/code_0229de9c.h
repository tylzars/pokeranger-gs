#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

// Bits of SOCLSocket.mStatusFlags.
#define SOCKET_STATUS_CREATED 0x0001

// Settings of a command pipe: stack size, thread priority and the message queue length.
typedef struct SOCLSocketCommandPipeParam {
    /* 00 */ u16 mStackSize;
    /* 02 */ u8 mPriority;
    /* 03 */ u8 mQueueMax;
} SOCLSocketCommandPipeParam;

typedef struct SOCLSocketParam {
    /* 00 */ s8 mFlagMode;
    /* 01 */ s8 mFlagBlock;
    /* 02 */ u16 mRcvbufSize;
    /* 04 */ u16 mRcvbufConsumeMin;
    /* 06 */ u16 mSndbufSize;
    /* 08 */ u16 mLinbufSize;
    /* 0a */ u16 mOutbufSize;
    /* 0c */ u16 mWrtbufSize;
    /* 0e */ u16 mUdpbufSize;
    /* 10 */ SOCLSocketCommandPipeParam mRecvPipe;
    /* 14 */ SOCLSocketCommandPipeParam mSendPipe;
} SOCLSocketParam;

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCL_CreateSocket(SOCLSocketParam *param);
s32 SOCLi_CreateSocketCallBack(SOCLiCommandPacket *command);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern SOCLSocketParam SOCLSocketParamTCP;
#ifdef __cplusplus
}
#endif
