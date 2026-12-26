#include "code_0229f508.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0229fc28.h"
#include "code_0229fca0.h"

extern struct SOCLConfig *SOCLiConfigPtr;
void SOCLi_FreeCommandPipe(SOCLiSocketCommandPipe *a0);
void CPS_TcpClose(void);
void CPS_TcpShutdown(void);
s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);
void CPS_SocRelease(void);
void CPS_SocUnRegister(void);

s32 SOCLi_CloseCallBack(SOCLiCommandPacket *command) {
    SOCLSocket *sockObj = command->mSocket;
    void *block;
    u32 interruptState;
    if (SOCL_SocketIsTCP(sockObj) != 0) {
        OS_JoinThread(&sockObj->mSendBlock->mCommandPipe.mThread);
        CPS_TcpShutdown();
        CPS_TcpClose();
        CPS_SocRelease();
    }
    CPS_SocUnRegister();
    sockObj->mStatusFlags &= ~(SOCKET_STATUS_CONNECTING | SOCKET_STATUS_CONNECTED);
    if (sockObj->mFlagMode == SOCKET_MODE_DATAGRAM_SEND) {
        block = sockObj->mSendBlock;
    } else {
        block = sockObj->mReceiveBlock;
    }
    SOCLi_SendCommandPacket(block, NULL);
    interruptState = OS_DisableInterrupts();
    SOCLi_SocketUnregister(sockObj);
    SOCLi_SocketRegisterTrash(sockObj);
    OS_RestoreInterrupts(interruptState);
    sockObj->mStatusFlags |= SOCKET_STATUS_TRASHED;
    return 0;
}

void SOCLi_CleanupSocket(SOCLSocket *socket) {
    SOCLiSocketUdpData *datagram;
    SOCLiSocketUdpData *nextDatagram;
    u32 interruptState;
    if (socket != NULL) {
        socket->mStatusFlags = 0;
        if (SOCL_SocketIsTCP(socket) != 0) {
            SOCLi_FreeCommandPipe(&socket->mSendBlock->mCommandPipe);
            SOCLi_FreeCommandPipe(&socket->mReceiveBlock->mCommandPipe);
        } else if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
            datagram = socket->mReceiveBlock->mUdpDataOut;
            while (datagram != NULL) {
                nextDatagram = datagram->mNext;
                SOCLiConfigPtr->mFree(datagram);
                datagram = nextDatagram;
            }
            socket->mReceiveBlock->mUdpDataSize = 0;
            socket->mReceiveBlock->mUdpDataIn = NULL;
            socket->mReceiveBlock->mUdpDataOut = NULL;
            OS_WakeupThread(&socket->mReceiveBlock->mUdpDataWaiting);
            SOCLi_FreeCommandPipe(&socket->mReceiveBlock->mCommandPipe);
        } else if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_SEND) {
            SOCLi_FreeCommandPipe(&socket->mSendBlock->mCommandPipe);
        }
        interruptState = OS_DisableInterrupts();
        SOCLi_SocketUnregister(socket);
        SOCLi_SocketUnregisterTrash(socket);
        SOCLiConfigPtr->mFree(socket);
        OS_RestoreInterrupts(interruptState);
    }
}
