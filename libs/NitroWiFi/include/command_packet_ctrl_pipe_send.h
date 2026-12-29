#pragma once

struct SOCLSocket;
struct SOCLiCommandPacket;

#ifdef __cplusplus
extern "C" {
#endif

void SendSocketCommandPacketInCtrlPipe(struct SOCLSocket *socket, struct SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
