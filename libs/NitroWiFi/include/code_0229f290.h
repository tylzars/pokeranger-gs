#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

// A SOCLiCommandPacket filled for a send: the one or two buffer pieces to copy, the write position after them, the
// ports and the remote address.
typedef struct SOCLiCommandWrite {
    /* 00 */ SOCLiCommandHandler mHandler;
    /* 04 */ SOCLSocket *mSocket;
    /* 08 */ OSMessageQueue *mResponse;
    /* 0c */ s8 mFlagMode;
    /* 0d */ s8 mFlagBlock;
    /* 0e */ u8 mUnk_0e[2];
    /* 10 */ u8 *mBuffer1;
    /* 14 */ s32 mBuffer1Len;
    /* 18 */ u8 *mBuffer2;
    /* 1c */ s32 mBuffer2Len;
    /* 20 */ u16 mWriteBufferAfter;
    /* 22 */ u8 mUnk_22[2];
    /* 24 */ u16 mLocalPort;
    /* 26 */ u16 mRemotePort;
    /* 28 */ u32 mRemoteIp;
} SOCLiCommandWrite;

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_MemCpy(const void *destination, s32 capacity, SOCLiCommandWrite *command);

#ifdef __cplusplus
}
#endif
