#include "command_packet_pipe_exec.h"
#include "command_packet_exec_call.h"

s32 SOCLi_ExecCommandPacketInRecvPipe(SOCLSocket *socket, SOCLiCommandPacket *packet) {
    return SOCLi_ExecCommandPacket(&socket->mReceiveBlock->mCommandPipe, packet);
}

s32 SOCLi_ExecCommandPacketInSendPipe(SOCLSocket *socket, void *packet) {
    return SOCLi_ExecCommandPacket(&socket->mSendBlock->mCommandPipe, packet);
}
