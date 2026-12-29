#include "nitro_wifi_socket.h"
#include "command_packet.h"
#include "socket_descriptor.h"

s32 SOCL_Shutdown(SOCLSocket *socketHandle) {
    SOCLSocket *exeSocket;
    volatile SOCLSocket *volatileSocket = socketHandle;
    BOOL isCreated;
    SOCLiSocketSendCommandPipe *outPipe;
    SOCLiCommandPacket *cmdPacket;

    if (SOCL_SocketIsInvalid(socketHandle) != FALSE) {
        return -0x1c;
    }
    isCreated = FALSE;
    if (socketHandle != NULL) {
        isCreated = (socketHandle->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    if (isCreated == FALSE) {
        return -0x27;
    }
    if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) == 0 ||
        (volatileSocket->mStatusFlags & SOCKET_STATUS_CLOSING) != 0) {
        return -0x38;
    }
    volatileSocket->mStatusFlags |= SOCKET_STATUS_CLOSING;
    outPipe = socketHandle->mSendBlock;
    if (outPipe) {
        exeSocket = outPipe->mExeSocket;
        if (exeSocket) {
            cmdPacket = SOCLi_CreateCommandPacket(SOCLi_ShutdownCallBack, exeSocket, socketHandle->mFlagBlock);
            if (!cmdPacket) {
                return -0x21;
            }
            return SOCLi_ExecCommandPacketInSendPipe(outPipe->mExeSocket, cmdPacket);
        }
    }
    return 0;
}
