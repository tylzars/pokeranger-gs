#include "code_0229dccc.h"
#include "code_02077c6c.h"
#include "code_0229dcac.h"
#include "types.h"
#include "code_0229dd2c.h"
#include "code_0229dd44.h"
#include "code_02077c2c.h"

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

struct Unkov004_0229dce0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk02077c44 *mResponse;
    /* 0c */ u8 pad_0c[0x1];
    /* 0d */ s8 mFlagBlock;
};

void SendSocketCommandPacketInCtrlPipe(SOCLSocket *socket, SOCLiCommandPacket *packet) {
    SOCLi_SendCommandPacket(GetSocketCtrlPipe(socket), packet);
}

s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

s32 SOCLi_ExecCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet) {
    s32 result;
    OSMessage reply;
    OSMessageQueue replyQueue;

    if (packet->mFlagBlock == 1) {
        OS_InitMessageQueue(&replyQueue, &reply, 1);
        packet->mResponse = &replyQueue;
        SOCLi_SendCommandPacket(pipe, packet);
        OS_ReceiveMessage(&replyQueue, (OSMessage *) &result, 1);
    } else {
        packet->mResponse = NULL;
        result = SOCLi_SendCommandPacket(pipe, packet);
    }
    return result;
}
