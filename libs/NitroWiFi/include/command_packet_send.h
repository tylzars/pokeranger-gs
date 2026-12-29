#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

SOCLiSocketCommandPipe *GetSocketCtrlPipe(SOCLSocket *socket);
s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
