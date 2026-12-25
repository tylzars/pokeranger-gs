#include "code_0229ddb4.h"

s32 func_ov004_0229dd44(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

s32 SOCLi_ExecCommandPacketInRecvPipe(SOCLSocket *socket, SOCLiCommandPacket *packet) {
    return func_ov004_0229dd44(&socket->mReceiveBlock->mCommandPipe, packet);
}

s32 SOCLi_ExecCommandPacketInSendPipe(SOCLSocket *socket, void *packet) {
    return func_ov004_0229dd44(&socket->mSendBlock->mCommandPipe, packet);
}
