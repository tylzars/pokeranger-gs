#pragma once

#include "types.h"
#include "code_0229db68.h"

struct SOCLSocket;
struct SOCLiCommandPacket;

#ifdef __cplusplus
extern "C" {
#endif

void SendSocketCommandPacketInCtrlPipe(struct SOCLSocket *socket, struct SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
