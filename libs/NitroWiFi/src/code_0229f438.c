#include "code_0229f438.h"
#include "code_0229f508.h"
#include "code_0229fcb8.h"
#include "code_0229dd2c.h"

s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);
SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCL_Close(SOCLSocket *socketHandle) {
    s32 isCreated;
    s32 isTcp;
    s32 flagMode;
    SOCLiCommandPacket *cmdPacket;
    volatile SOCLSocket *volatileSocket = socketHandle;

    if ((s32) socketHandle <= 0) {
        return -0x1c;
    }
    if (SOCL_SocketIsInTrash(socketHandle) != FALSE) {
        return -0x1a;
    }
    if (SOCL_SocketIsInvalid(socketHandle) != FALSE) {
        return 0;
    }
    isCreated = 0;
    if (socketHandle != 0) {
        isCreated = (socketHandle->mStatusFlags & 1) != 0;
    }
    if (isCreated == 0) {
        return -0x27;
    }
    if ((volatileSocket->mStatusFlags & 0x10) != 0) {
        return -0x1a;
    }
    isTcp = 1;
    volatileSocket->mStatusFlags |= 0x18;
    flagMode = socketHandle->mFlagMode;
    if (flagMode != 0 && flagMode != 4) {
        isTcp = 0;
    }
    if (isTcp != 0) {
        SOCLi_SendCommandPacket(&socketHandle->mSendBlock->mCommandPipe, 0);
    }
    cmdPacket = SOCLi_CreateCommandPacket(SOCLi_CloseCallBack, socketHandle, 1);
    cmdPacket->mResponse = 0;
    SendSocketCommandPacketInCtrlPipe(socketHandle, cmdPacket);
    return 0;
}
