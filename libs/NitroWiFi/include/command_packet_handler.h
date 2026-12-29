#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ExecCommandPacketInCtrlPipe(SOCLSocket *socket, SOCLiCommandPacket *packet);
void SOCLi_CommandPacketHandler(void *queueArgument);

#ifdef __cplusplus
}
#endif
