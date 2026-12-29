#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ConsumeBuffer(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_ConsumeCallBack(SOCLiCommandPacket *command);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ConsumeCPSBuffer(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
