#pragma once

#include "System/types.h"
#include "os.h"
#include "socket_and_https_types.h"

typedef struct SOCLiCommandPacket SOCLiCommandPacket;

typedef s32 (*SOCLiCommandHandler)(struct SOCLiCommandPacket *packet);

// A queued socket command: handler, socket, response queue, mode and block flags, ports and addresses.
struct SOCLiCommandPacket {
    /* 00 */ SOCLiCommandHandler mHandler;
    /* 04 */ SOCLSocket *mSocket;
    /* 08 */ OSMessageQueue *mResponse;
    /* 0c */ s8 mFlagMode;
    /* 0d */ s8 mFlagBlock;
    /* 0e */ u8 mUnk_0e[2];
    union {
        struct {
            /* 10 */ u16 mLocalPort;
            /* 12 */ u16 mRemotePort;
        };
        // SSL command: the connection's HTTPS state, 0 to turn SSL off
        /* 10 */ struct HttpsState *mHttpsState;
    };
    // Bind command: the remote IP address; listen-accept command: pointer to the caller's remote port output.
    /* 14 */ union {
        u32 mRemoteIp;
        u16 *mRemotePortOut;
    };
    /* 18 */ u32 *mRemoteIpOut;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0xc];
};

typedef struct SOCLConfig {
    /* 00 */ s32 mUseDhcp;
    /* 04 */ u32 mMyIp;
    /* 08 */ u32 mNetMask;
    /* 0c */ u32 mGatewayIp;
    /* 10 */ u32 mDnsFirstIp;
    /* 14 */ u32 mDnsSecondIp;
    /* 18 */ void *(*mAlloc)(u32 size);
    /* 1c */ void (*mFree)(void *block);
    /* 20 */ s32 mCmdPacketMax;
    /* 24 */ s32 mLanBufLen;
    /* 28 */ void *mLanBuf;
    /* 2c */ s32 mCpsThreadPriority;
    /* 30 */ s32 mMtu;
    /* 34 */ s32 mRwin;
} SOCLConfig;

extern const struct SOCLConfig *SOCLiConfigPtr;

#ifdef __cplusplus
extern "C" {
#endif
extern OSMessageQueue SOCLiCommandPacketQueue;

s32 SOCLi_StartupCommandPacketQueue(s32 count);
s32 SOCLi_CleanupCommandPacketQueue(void);
SOCLiCommandPacket *SOCLi_AllocCommandPacket(s32 flag);

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

#ifdef __cplusplus
}
#endif

struct SOCLSocket;
struct SOCLiCommandPacket;

#ifdef __cplusplus
extern "C" {
#endif

void SendSocketCommandPacketInCtrlPipe(struct SOCLSocket *socket, struct SOCLiCommandPacket *packet);

s32 SOCLi_ExecCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

void SOCLi_FreeCommandPacket(SOCLiCommandPacket *packet);

s32 SOCLi_ExecCommandPacketInCtrlPipe(SOCLSocket *socket, SOCLiCommandPacket *packet);
void SOCLi_CommandPacketHandler(void *queueArgument);

s32 SOCLi_ExecCommandPacketInRecvPipe(SOCLSocket *socket, SOCLiCommandPacket *packet);
s32 SOCLi_ExecCommandPacketInSendPipe(SOCLSocket *socket, void *packet);

SOCLiSocketCommandPipe *GetSocketCtrlPipe(SOCLSocket *socket);
s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
