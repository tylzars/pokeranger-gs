#include "code_0229dd44.h"
#include "code_02077c2c.h"
#include "code_02077c6c.h"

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
