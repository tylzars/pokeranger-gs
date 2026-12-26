#include "code_0229e3a4.h"
#include "code_02077ff0.h"
#include "code_0229e570.h"
#include "code_0229fcb8.h"
#include "code_02077ebc.h"
#include "tcp_ip_stack.h"

u32 OS_GetProcMode(void);
s32 CPS_TcpConnect(void);

s32 SOCLi_BindCallBack(SOCLiCommandPacket *packet) {
    SOCLSocket *sockObj;
    SOCLiSocketRecvCommandPipe *inPipe;
    s32 connectResult;
    s32 flagMode;
    volatile SOCLSocket *volatileSocket;

    sockObj = packet->mSocket;
    connectResult = 0;
    inPipe = sockObj->mReceiveBlock;
    OS_LockMutex(&inPipe->mCommandPipe.mInUse);
    CPS_SocBind(packet->mLocalPort, packet->mRemotePort, packet->mRemoteIp);
    inPipe->mConsumed = connectResult;
    flagMode = packet->mFlagMode;
    if (flagMode == 0 || flagMode == 4) {
        connectResult = CPS_TcpConnect();
    }
    OS_UnlockMutex(&inPipe->mCommandPipe.mInUse);
    volatileSocket = sockObj;
    if (connectResult != 0) {
        volatileSocket->mStatusFlags |= 0x40;
        return -0x4c;
    }
    volatileSocket->mStatusFlags |= 4;
    return 0;
}

s32 SOCL_ReadFrom(SOCLSocket *socketHandle, void *buffer, unsigned int length, u16 *remotePort, u32 *peerAddr,
                  unsigned int flags) {
    s32 isCreated;
    s32 flagMode;
    s32 isTcp;
    SOCLiSocketRecvCommandPipe *inPipe;
    s32 isBlocking;
    OSMutex *mutex;
    s32 result;
    volatile SOCLSocket *volatileSocket;

    if (SOCL_SocketIsInvalid(socketHandle) != FALSE) {
        return -0x1c;
    }
    if ((flags & 4) != 0 || socketHandle->mFlagBlock == 0) {
        if (socketHandle->mFlagMode == 4) {
            return -0x1c;
        }
        isBlocking = 0;
    } else {
        if (OS_GetProcMode() == 0x12) {
            return -0x1c;
        }
        isBlocking = 1;
    }
    isCreated = 0;
    if (socketHandle) {
        isCreated = (socketHandle->mStatusFlags & 1) != 0;
    }
    if (isCreated == 0) {
        return -0x27;
    }
    flagMode = socketHandle->mFlagMode;
    isTcp = 1;
    if (flagMode != 0 && flagMode != 4) {
        isTcp = 0;
    }
    volatileSocket = socketHandle;
    if (isTcp != 0 && ((volatileSocket->mStatusFlags & 4) == 0 || (volatileSocket->mStatusFlags & 8) != 0)) {
        return -0x38;
    }
    inPipe = socketHandle->mReceiveBlock;
    mutex = &inPipe->mCommandPipe.mInUse;
    if ((isBlocking & 1) == 0) {
        if (OS_TryLockMutex(mutex) == 0) {
            return -6;
        }
    } else {
        OS_LockMutex(mutex);
    }
    result = SOCLi_ReadAndConsumeBuffer(socketHandle, buffer, length, remotePort, peerAddr, isBlocking, flags);
    OS_UnlockMutex(&inPipe->mCommandPipe.mInUse);
    return result;
}
