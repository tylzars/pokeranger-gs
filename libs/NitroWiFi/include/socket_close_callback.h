#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "command_packet_queue.h"

#define SOCKET_STATUS_TRASHED 0x0020

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_CloseCallBack(SOCLiCommandPacket *command);
void SOCLi_CleanupSocket(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
