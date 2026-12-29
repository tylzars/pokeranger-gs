#include "socket_close.h"
#include "socket_close_callback.h"
#include "descriptor_create_bind_connect.h"
#include "command_packet_ctrl_pipe_send.h"
#include "command_packet_create.h"
#include "command_packet_send.h"
#include "socket_bind_and_connect.h"
#include "socket_cleanup.h"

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
        isCreated = (socketHandle->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    if (isCreated == 0) {
        return -0x27;
    }
    if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CLOSE_REQUESTED) != 0) {
        return -0x1a;
    }
    isTcp = 1;
    volatileSocket->mStatusFlags |= (SOCKET_STATUS_CLOSING | SOCKET_STATUS_CLOSE_REQUESTED);
    flagMode = socketHandle->mFlagMode;
    if (flagMode != SOCKET_MODE_STREAM && flagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
        isTcp = 0;
    }
    if (isTcp != 0) {
        SOCLi_SendCommandPacket(&socketHandle->mSendBlock->mCommandPipe, 0);
    }
    cmdPacket = SOCLi_CreateCommandPacket(SOCLi_CloseCallBack, socketHandle, SOCKET_COMMAND_WAIT_REPLY);
    cmdPacket->mResponse = 0;
    SendSocketCommandPacketInCtrlPipe(socketHandle, cmdPacket);
    return 0;
}
