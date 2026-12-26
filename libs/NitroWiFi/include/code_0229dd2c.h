#pragma once

#include "types.h"

struct SOCLSocket;
struct SOCLiCommandPacket;

struct Unkov004_0229dce0;

#ifdef __cplusplus
extern "C" {
#endif

void SendSocketCommandPacketInCtrlPipe(struct SOCLSocket *socket, struct SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
