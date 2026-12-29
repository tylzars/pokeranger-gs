#pragma once

#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_FreeCommandPacket(SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
