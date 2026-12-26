#pragma once

#include "code_02274d3c_types.h"
#include "types.h"
#include "code_0229de9c.h"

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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern SOCLSocketParam gUdpSendSocketParam;
BOOL SOCL_SocketIsInvalid(SOCLSocket *socket);
BOOL SOCL_SocketIsInTrash(SOCLSocket *node);

#ifdef __cplusplus
}
#endif
