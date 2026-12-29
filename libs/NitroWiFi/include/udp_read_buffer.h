#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "socket_create.h"

static inline s32 SOCL_SocketIsCreated(SOCLSocket *socket) {
    s32 isCreated = 0;

    if (socket != 0) {
        isCreated = (socket->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    return isCreated;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ReadUdpBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr, s32 isBlocking);
s32 SOCLi_UdpRecvCallback(void *data, u32 length, SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
