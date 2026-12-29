#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ExecCommandPacketInRecvPipe(SOCLSocket *socket, SOCLiCommandPacket *packet);
s32 SOCLi_ExecCommandPacketInSendPipe(SOCLSocket *socket, void *packet);

#ifdef __cplusplus
}
#endif
