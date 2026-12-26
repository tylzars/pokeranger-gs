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

void SOCLi_CleanupSocket(SOCLSocket *a0) {
    SOCLiSocketUdpData *v1;
    SOCLiSocketUdpData *v2;
    u32 v3;
    if (a0 != NULL) {
        a0->mStatusFlags = 0;
        if (SOCL_SocketIsTCP(a0) != 0) {
            SOCLi_FreeCommandPipe(&a0->mSendBlock->mCommandPipe);
            SOCLi_FreeCommandPipe(&a0->mReceiveBlock->mCommandPipe);
        } else if (a0->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
            v1 = a0->mReceiveBlock->mUdpDataOut;
            while (v1 != NULL) {
                v2 = v1->mNext;
                SOCLiConfigPtr->mFree(v1);
                v1 = v2;
            }
            a0->mReceiveBlock->mUdpDataSize = 0;
            a0->mReceiveBlock->mUdpDataIn = NULL;
            a0->mReceiveBlock->mUdpDataOut = NULL;
            OS_WakeupThread(&a0->mReceiveBlock->mUdpDataWaiting);
            SOCLi_FreeCommandPipe(&a0->mReceiveBlock->mCommandPipe);
        } else if (a0->mFlagMode == SOCKET_MODE_DATAGRAM_SEND) {
            SOCLi_FreeCommandPipe(&a0->mSendBlock->mCommandPipe);
        }
        v3 = OS_DisableInterrupts();
        SOCLi_SocketUnregister(a0);
        SOCLi_SocketUnregisterTrash(a0);
        SOCLiConfigPtr->mFree(a0);
        OS_RestoreInterrupts(v3);
    }
}
