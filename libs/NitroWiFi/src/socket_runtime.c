#include "socket_runtime.h"

s32 SOCLi_ReadCallBack(SOCLiCommandPacket *packet);
s32 SOCLi_ExecCommandPacketInRecvPipe(SOCLSocket *socket, SOCLiCommandPacket *packet);
SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCLi_ExecReadCommand(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr) {
    SOCLiCommandRead *readPacket = (SOCLiCommandRead *) SOCLi_CreateCommandPacket(SOCLi_ReadCallBack, socket, 1);
    readPacket->mBuffer = buffer;
    readPacket->mBufferLen = length;
    readPacket->mRemotePort = remotePort;
    readPacket->mRemoteIp = peerAddr;
    return SOCLi_ExecCommandPacketInRecvPipe(socket, (SOCLiCommandPacket *) readPacket);
}
