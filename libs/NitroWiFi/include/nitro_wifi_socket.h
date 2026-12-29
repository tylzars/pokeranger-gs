#pragma once

#include "System/types.h"
#include "command_packet.h"
#include "socket_and_https_types.h"
#include "wm_wireless.h"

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

extern SOCLSocketParam SOCLSocketParamTCP;
#ifdef __cplusplus
}
#endif

#define SOCKET_STATUS_CLOSE_REQUESTED 0x0010

typedef struct CPSConfig {
    /* 00 */ s32 mMode;
    /* 04 */ void *(*mAlloc)(u32 size);
    /* 08 */ void (*mFree)(void *block);
    /* 0c */ void (*mDhcpCallback)(void);
    /* 10 */ u32 (*mLinkIsOn)(void);
    /* 14 */ u64 mRandomSeed;
    /* 1c */ void *mLanBuf;
    /* 20 */ s32 mLanBufLen;
    /* 24 */ s32 mMyMss;
    /* 28 */ u32 mRequestedIp;
    /* 2c */ u32 mYieldWait;
} CPSConfig;

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_TrashSocket(void);
s32 SOCL_Cleanup(void);
s32 SOCL_CloseAll(void);

extern SOCLSocket *SOCLiSocketList;
extern SOCLSocket *SOCLiSocketListTrash;
extern CPSConfig SOCLiCPSConfig;
#ifdef __cplusplus
}
#endif

extern u32 SOCLiRequestedIP;
extern u32 SOCLiDhcpState;

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_SocketRegisterList(SOCLSocket **list, SOCLSocket *socket);

#ifdef __cplusplus
}
#endif

#define SOCKET_STATUS_CLOSING 0x0008

#define SOCKET_STATUS_CONNECTING 0x0002

#define SOCKET_STATUS_CONNECTED 0x0004

#define SOCKET_STATUS_CONNECT_FAILED 0x0040
// SOCLSocket.mStatusFlags: set when a write to the connection failed
#define SOCKET_STATUS_WRITE_FAILED 0x80

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCL_Bind(SOCLSocket *socket, u16 ownPort);
s32 SOCL_Connect(SOCLSocket *socket, u16 remotePort, u32 peerAddr);
s32 SOCLi_ExecBindCommand(SOCLSocket *socket);

u8 *SOCLi_InitSocketBuffer(u8 *cursor, SizedBuffer *buffer, s32 size);

s32 SOCL_Close(SOCLSocket *socketHandle);

#ifdef __cplusplus
}
#endif

#define SOCKET_STATUS_TRASHED 0x0020

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_CloseCallBack(SOCLiCommandPacket *command);
void SOCLi_CleanupSocket(SOCLSocket *socket);

u8 *SOCLi_InitSocket(SOCLSocket *socket, SOCLSocketParam *param);

#ifdef __cplusplus
}
#endif

extern struct SOCLSocket *SOCLiUDPSendSocket;

#ifdef __cplusplus
extern "C" {
#endif
s32 SOCLi_StartupSOCL(void);
void SOCLi_StartupCPS(void);
void SOCLi_SetMyIP(void);
u32 SOCL_LinkIsOn(void);
s32 SOCL_Startup(struct SOCLConfig *config);
void SOCLi_DhcpTimeout(void);

void SOCLi_SocketUnregisterList(SOCLSocket **head, SOCLSocket *node);
SOCLSocket **SOCLi_SocketGetNextPtr(SOCLSocket **head, SOCLSocket *node);

#ifdef __cplusplus
}
#endif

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

s32 SOCLi_MemCpy(u8 *destination, s32 capacity, SOCLiCommandWrite *command);

#ifdef __cplusplus
}
#endif

struct SOCPollFD;

#ifdef __cplusplus
extern "C" {
#endif

// SOCPollFD.mEvents and mReturnedEvents
#define SOCKET_POLL_READABLE 1
#define SOCKET_POLL_WRITABLE 8
#define SOCKET_POLL_CONNECT_FAILED 0x20
#define SOCKET_POLL_NOT_CONNECTED 0x40
#define SOCKET_POLL_INVALID 0x80

struct SOCPollFD {
    /* 0 */ SOCLSocket *mSocket;
    /* 4 */ s16 mEvents;
    /* 6 */ s16 mReturnedEvents;
};

s32 SOC_Poll(struct SOCPollFD *entries, u32 entryCount, s64 ticksLeft);

s32 SOCLi_ReadCallBack(SOCLiCommandPacket *packet);

s32 SOCLi_BindCallBack(SOCLiCommandPacket *packet);
s32 SOCL_ReadFrom(SOCLSocket *socketHandle, void *buffer, unsigned int length, u16 *remotePort, u32 *peerAddr,
                  unsigned int flags);

void SOCLi_SocketRegister(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif

// A SOCLiCommandPacket filled for a read: the buffer to fill and its length, and where to put the sender port and
// address.
typedef struct SOCLiCommandRead {
    /* 00 */ SOCLiCommandHandler mHandler;
    /* 04 */ SOCLSocket *mSocket;
    /* 08 */ OSMessageQueue *mResponse;
    /* 0c */ s8 mFlagMode;
    /* 0d */ s8 mFlagBlock;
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

s32 SOCL_Shutdown(SOCLSocket *socketHandle);

s32 SOCLi_ShutdownCallBack(SOCLiCommandPacket *command);
BOOL SOCL_IsClosed(SOCLSocket *socket);

s32 SOCLi_GetSizeSocket(SOCLSocketParam *param);
int SOCLi_GetSizeCommandPipe(SOCLSocketCommandPipeParam *param);

s32 ExecSetSocketSslCommand(s32 socket, s32 httpsState);
s32 RunSetSocketSslCommand(SOCLiCommandPacket *packet);
void CPS_Startup(CPSConfig *config);
void CPS_SetScavengerCallback(void (*callback)(void));

#ifdef __cplusplus
}
#endif

enum SocketCreated { SOCKET_NOT_CREATED, SOCKET_CREATED };

#ifdef __cplusplus
extern "C" {
#endif

s32 SetSocketSsl(s32 socketHandle, struct HttpsState *httpsState);

SOCLSocket *SOCLi_StartupSocket(SOCLSocketParam *param);

void SOCLi_SocketRegisterTrash(SOCLSocket *socket);
void SOCLi_SocketUnregister(SOCLSocket *socket);

void SOCLi_SocketUnregisterTrash(SOCLSocket *socket);

s32 SOCL_WriteTo(u32 socketHandle, void *buffer, u32 length, u16 remotePort, u32 peerAddr, u32 flags);

s32 SOCLi_WriteBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 remotePort, u32 peerAddr, s32 isBlocking);

s32 SOCLi_GetWriteBufferFreeSize(SOCLSocket *socket);
s32 SOCLi_AllocWriteBuffer(SOCLSocket *socket, s32 maxSize, s32 lowestSize, u32 *ringInPtr, s32 isBlocking);
s32 SOCLi_WriteCallBack(SOCLiCommandPacket *packet);

s32 SOCLi_ExecWriteCommand(SOCLSocket *socket, u8 *buffer, s32 length, s32 ringIn, u16 remotePort, u32 remoteIp,
                           s32 isBlocking);

#ifdef __cplusplus
}
#endif
