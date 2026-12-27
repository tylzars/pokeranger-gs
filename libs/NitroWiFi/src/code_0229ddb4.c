#include "code_0229ddb4.h"
#include "code_0229dd44.h"

s32 SOCLi_ExecCommandPacketInRecvPipe(SOCLSocket *socket, SOCLiCommandPacket *packet) {
    return SOCLi_ExecCommandPacket(&socket->mReceiveBlock->mCommandPipe, packet);
}

s32 SOCLi_ExecCommandPacketInSendPipe(SOCLSocket *socket, void *packet) {
    return SOCLi_ExecCommandPacket(&socket->mSendBlock->mCommandPipe, packet);
}
