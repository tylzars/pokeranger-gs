#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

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

#ifdef __cplusplus
}
#endif
