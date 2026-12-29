#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

SOCLiSocketCommandPipe *GetSocketCtrlPipe(SOCLSocket *socket);
s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
