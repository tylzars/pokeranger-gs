#pragma once

#include "socket_and_https_types.h"
#include "nitro_wifi_socket.h"
#include "System/types.h"
#include "command_packet.h"
#include "Utility/http.h"

// A socket address with a port: length, family, port and address.
typedef struct SOCSockAddrIn {
    /* 0 */ u8 mLen;
    /* 1 */ u8 mFamily;
    /* 2 */ u16 mPort;
    /* 4 */ u32 mAddr;
} SOCSockAddrIn;

#ifdef __cplusplus
extern "C" {
#endif

s32 SOC_Socket(s32 protocolFamily, s32 socketType, s32 protocol);
s32 SOC_Bind(s32 socket, const void *sockAddr);
s32 SOC_Connect(SOCLSocket *socket, SOCSockAddrIn *sockAddr);

extern SOCLSocketParam gUdpSendSocketParam;
BOOL SOCL_SocketIsInvalid(SOCLSocket *socket);
BOOL SOCL_SocketIsInTrash(SOCLSocket *node);

#ifdef __cplusplus
}
#endif

static inline u32 SwapEndian32(u32 word) {
    return (word << 0x18) & 0xff000000 | ((word << 8) & 0xff0000 | ((word >> 0x18) & 0xff | (word >> 8) & 0xff00));
}

#ifdef __cplusplus
extern "C" {
#endif

u32 SOC_GetHostID(void);
void SOC_SetResolver(u32 *firstDns, u32 *secondDns);

s32 SOC_Cleanup(void);

#ifdef __cplusplus
}
#endif

typedef void *(*SocketAllocFn)(u32 name, u32 size);

typedef void (*SocketFreeFn)(u32 name, void *block, u32 size);

// The socket library configuration: allocator and free function, IP settings, buffer sizes and host name.
typedef struct SOCConfig {
    /* 00 */ u16 mVendor;
    /* 02 */ u16 mVersion;
    /* 04 */ SocketAllocFn mAlloc;
    /* 08 */ SocketFreeFn mFree;
    /* 0c */ s32 mFlag;
    /* 10 */ u32 mAddr;
    /* 14 */ u32 mNetmask;
    /* 18 */ u32 mRouter;
    /* 1c */ u32 mDns1;
    /* 20 */ u32 mDns2;
    /* 24 */ s32 mTimeWaitBuffer;
    /* 28 */ s32 mReassemblyBuffer;
    /* 2c */ s32 mMtu;
    /* 30 */ s32 mRwin;
    /* 34 */ u8 pad_34[0x14];
    /* 48 */ const char *mHostName;
    /* 4c */ s32 mRdhcp;
    /* 50 */ s32 mUdpSendBuff;
    /* 54 */ s32 mUdpRecvBuff;
} SOCConfig;

struct SocketLibraryWork;

struct SocketLibraryWork {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ SocketFreeFn mFree;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ SocketAllocFn mAlloc;
    /* 10 */ u8 pad_10[0x30];
    /* 40 */ SOCLConfig mSoclConfig;
};

static inline u32 SwapWordBytes(u32 word) {
    return (word << 0x18) & 0xff000000 | ((word << 8) & 0xff0000 | ((word >> 0x18) & 0xff | (word >> 8) & 0xff00));
}

#ifdef __cplusplus
extern "C" {
#endif

void *AllocFunc_SOCL(u32 size);
void FreeFunc_SOCL(void *memory);
s32 SOC_Startup(const SOCConfig *config);

s32 SOC_Recv(s32 sockObj, void *buffer, s32 length, s32 flags);

s32 SOC_RecvFrom(s32 sockObj, void *buffer, s32 length, s32 flags, void *sockFrom);

s32 SOC_Send(s32 sockObj, void *buffer, s32 length, s32 flags);

s32 SOC_SendTo(s32 sockObj, void *buffer, s32 length, s32 flags, void *sockTo);

s32 SOC_Shutdown(s32 descriptor, s32 unused);
s32 SOC_Close(s32 descriptor);

#ifdef __cplusplus
}
#endif
