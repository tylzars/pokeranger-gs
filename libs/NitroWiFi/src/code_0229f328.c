#include "code_0229f328.h"
#include "code_0229ddb4.h"
#include "code_0229f3d4.h"
#include "code_0229fcb8.h"

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCL_Shutdown(s32 socketHandle) {
    volatile SOCLSocket *volatileSocket;
    SOCLSocket *sockObj = (SOCLSocket *) socketHandle;
    SOCLiSocketSendCommandPipe *outPipe;
    SOCLiCommandPacket *cmdPacket;
    volatileSocket = sockObj;
    if (SOCL_SocketIsInvalid(sockObj) != 0) {
        return -0x1c;
    }
    if (SOCL_SocketIsCreated(sockObj) == 0) {
        return -0x27;
    }
    if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) == 0 ||
        (volatileSocket->mStatusFlags & SOCKET_STATUS_CLOSING) != 0) {
        return -0x38;
    }
    volatileSocket->mStatusFlags |= SOCKET_STATUS_CLOSING;
    outPipe = sockObj->mSendBlock;
    if (outPipe != NULL && outPipe->mExeSocket != NULL) {
        cmdPacket = SOCLi_CreateCommandPacket(SOCLi_ShutdownCallBack, outPipe->mExeSocket, sockObj->mFlagBlock);
        if (cmdPacket == NULL) {
            return -0x21;
        }
        return SOCLi_ExecCommandPacketInSendPipe(outPipe->mExeSocket, cmdPacket);
    }
    return 0;
}
