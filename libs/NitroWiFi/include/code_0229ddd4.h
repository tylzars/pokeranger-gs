#pragma once

#include "types.h"

struct Unk02077c44_2;

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ExecCommandPacketInCtrlPipe(SOCLSocket *socket, SOCLiCommandPacket *packet);
void SOCLi_CommandPacketHandler(void *queueArgument);

#ifdef __cplusplus
}
#endif
