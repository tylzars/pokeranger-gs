#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

static inline s32 SOCL_SocketIsCreated(SOCLSocket *socket) {
    s32 isCreated = 0;

    if (socket != 0) {
        isCreated = (socket->mStatusFlags & 1) != 0;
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
