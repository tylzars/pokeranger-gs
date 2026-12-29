#include "nitro_wifi_socket.h"
#include "command_packet.h"

s32 SOCLi_ExecReadCommand(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr) {
    SOCLiCommandRead *readPacket =
        (SOCLiCommandRead *) SOCLi_CreateCommandPacket(SOCLi_ReadCallBack, socket, SOCKET_COMMAND_WAIT_REPLY);
    readPacket->mBuffer = buffer;
    readPacket->mBufferLen = length;
    readPacket->mRemotePort = remotePort;
    readPacket->mRemoteIp = peerAddr;
    return SOCLi_ExecCommandPacketInRecvPipe(socket, (SOCLiCommandPacket *) readPacket);
}
