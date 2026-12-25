#include "code_0229f508.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"

extern struct SOCLConfig *SOCLiConfigPtr;
void func_ov004_0229fca0(SOCLSocket *a0);
void func_ov004_0229f6a0(SOCLiSocketCommandPipe *a0);
void func_ov004_0229fc40(SOCLSocket *a0);
void func_ov004_022a36bc(void);
void func_ov004_022a3680(void);
s32 func_ov004_0229dce0(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);
void func_ov004_0229fc28(SOCLSocket *socket);
void CPS_SocRelease(void);
void CPS_SocUnRegister(void);

s32 SOCLi_CloseCallBack(SOCLiCommandPacket *command) {
    SOCLSocket *sockObj = command->mSocket;
    void *block;
    u32 interruptState;
    if (SOCL_SocketIsTCP(sockObj) != 0) {
        OS_JoinThread(&sockObj->mSendBlock->mCommandPipe.mThread);
        func_ov004_022a3680();
        func_ov004_022a36bc();
        CPS_SocRelease();
    }
    CPS_SocUnRegister();
    sockObj->mStatusFlags &= ~(SOCKET_STATUS_CONNECTING | SOCKET_STATUS_CONNECTED);
    if (sockObj->mFlagMode == SOCKET_MODE_DATAGRAM_SEND) {
        block = sockObj->mSendBlock;
    } else {
        block = sockObj->mReceiveBlock;
    }
    func_ov004_0229dce0(block, NULL);
    interruptState = OS_DisableInterrupts();
    func_ov004_0229fc40(sockObj);
    func_ov004_0229fc28(sockObj);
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
            func_ov004_0229f6a0(&a0->mSendBlock->mCommandPipe);
            func_ov004_0229f6a0(&a0->mReceiveBlock->mCommandPipe);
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
            func_ov004_0229f6a0(&a0->mReceiveBlock->mCommandPipe);
        } else if (a0->mFlagMode == SOCKET_MODE_DATAGRAM_SEND) {
            func_ov004_0229f6a0(&a0->mSendBlock->mCommandPipe);
        }
        v3 = OS_DisableInterrupts();
        func_ov004_0229fc40(a0);
        func_ov004_0229fca0(a0);
        SOCLiConfigPtr->mFree(a0);
        OS_RestoreInterrupts(v3);
    }
}
