#include "code_0229f328.h"
#include "code_0229ddb4.h"
#include "code_0229f3d4.h"
#include "code_0229fcb8.h"

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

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
    if ((volatileSocket->mStatusFlags & 4) == 0 || (volatileSocket->mStatusFlags & 8) != 0) {
        return -0x38;
    }
    volatileSocket->mStatusFlags |= 8;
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
