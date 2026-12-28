#include "socket_runtime.h"
#include "code_0229e848.h"
#include "code_0229ddb4.h"
#include "code_0229dc6c.h"

s32 SOCLi_ExecReadCommand(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr) {
    SOCLiCommandRead *readPacket =
        (SOCLiCommandRead *) SOCLi_CreateCommandPacket(SOCLi_ReadCallBack, socket, SOCKET_COMMAND_WAIT_REPLY);
    readPacket->mBuffer = buffer;
    readPacket->mBufferLen = length;
    readPacket->mRemotePort = remotePort;
    readPacket->mRemoteIp = peerAddr;
    return SOCLi_ExecCommandPacketInRecvPipe(socket, (SOCLiCommandPacket *) readPacket);
}
