#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "command_packet_queue.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ExecCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
