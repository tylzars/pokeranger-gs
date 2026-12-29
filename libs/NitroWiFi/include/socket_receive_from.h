#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_BindCallBack(SOCLiCommandPacket *packet);
s32 SOCL_ReadFrom(SOCLSocket *socketHandle, void *buffer, unsigned int length, u16 *remotePort, u32 *peerAddr,
                  unsigned int flags);

#ifdef __cplusplus
}
#endif
