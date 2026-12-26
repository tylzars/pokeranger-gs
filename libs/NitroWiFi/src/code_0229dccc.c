#include "code_0229dccc.h"
#include "code_02077c6c.h"
#include "code_0229dcac.h"

SOCLiSocketCommandPipe *GetSocketCtrlPipe(SOCLSocket *socket) {
    SOCLiSocketCommandPipe *pipe;

    pipe = &socket->mReceiveBlock->mCommandPipe;
    if (pipe == 0) {
        pipe = &socket->mSendBlock->mCommandPipe;
    }
    return pipe;
}

s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet) {
    s32 sendFlags;
    s32 result;

    sendFlags = !packet || (packet->mFlagBlock & 1) != 0;
    result = OS_SendMessage(&pipe->mQueue, packet, sendFlags);
    if (result == 0) {
        SOCLi_FreeCommandPacket(packet);
    }
    return result != 0 ? 0 : -0x2a;
}
