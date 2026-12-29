#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ShutdownCallBack(SOCLiCommandPacket *command);
BOOL SOCL_IsClosed(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
