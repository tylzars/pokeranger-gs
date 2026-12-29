#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ExecCommandPacketInRecvPipe(SOCLSocket *socket, SOCLiCommandPacket *packet);
s32 SOCLi_ExecCommandPacketInSendPipe(SOCLSocket *socket, void *packet);

#ifdef __cplusplus
}
#endif
