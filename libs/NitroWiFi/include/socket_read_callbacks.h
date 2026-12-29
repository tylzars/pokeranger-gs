#pragma once

#include "System/types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ReadCallBack(SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
