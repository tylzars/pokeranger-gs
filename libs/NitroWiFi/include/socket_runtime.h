#pragma once

#include "types.h"
#include "code_02084924.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

// A SOCLiCommandPacket filled for a read: the buffer to fill and its length, and where to put the sender port and
// address.
typedef struct SOCLiCommandRead {
    /* 00 */ SOCLiCommandHandler mUnk_00;
    /* 04 */ SOCLSocket *mSocket;
    /* 08 */ OSMessageQueue *mUnk_08;
    /* 0c */ s8 mUnk_0c;
    /* 0d */ s8 mUnk_0d;
    /* 0e */ u8 mUnk_0e[2];
    /* 10 */ u8 *mBuffer;
    /* 14 */ s32 mBufferLen;
    /* 18 */ u16 *mRemotePort;
    /* 1c */ u32 *mRemoteIp;
} SOCLiCommandRead;

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ExecReadCommand(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr);

#ifdef __cplusplus
}
#endif
