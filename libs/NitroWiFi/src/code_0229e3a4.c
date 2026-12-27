#include "code_0229e3a4.h"
#include "code_02077ff0.h"
#include "code_0229e570.h"
#include "code_0229fcb8.h"
#include "code_02077ebc.h"
#include "tcp_ip_stack.h"
#include "code_0229e60c.h"
#include "code_0229ea30.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"
#include "socket_runtime.h"

u32 OS_GetProcMode(void);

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

s32 SOCLi_ConsumeBuffer(SOCLSocket *socket);

s32 SOCLi_ReadAndConsumeBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *remoteIp,
                               s32 isBlocking, s32 flags) {
    SOCLiSocketRecvCommandPipe *inPipe;
    s32 isPeek;
    s32 savedNoConsume;
    s32 result;

    inPipe = socket->mReceiveBlock;
    isPeek = (flags & 2) != 0 && inPipe;
    if (isPeek != 0) {
        savedNoConsume = inPipe->mNoConsume;
        inPipe->mNoConsume = 1;
    }
    if (socket->mFlagMode == 1) {
        result = SOCLi_ReadUdpBuffer(socket, buffer, length, remotePort, remoteIp, isBlocking);
    } else {
        result = SOCLi_ReadBuffer(socket, buffer, length, remotePort, remoteIp, isBlocking);
        if (result >= 0) {
            SOCLi_ConsumeBuffer(socket);
        }
    }
    if (isPeek != 0) {
        inPipe->mNoConsume = savedNoConsume;
    }
    return result;
}

s32 SOCLi_ReadBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr, s32 isBlocking) {
    s32 result;

    if (socket->mFlagMode == 4) {
        return SOCLi_ExecReadCommand(socket, buffer, length, remotePort, peerAddr);
    }
    result = SOCLi_CopyCPSBuffer(socket, buffer, length, remotePort, peerAddr);
    if (result != -6) {
        return result;
    }
    if ((isBlocking & 1) == 0) {
        return result;
    }
    return SOCLi_ExecReadCommand(socket, buffer, length, remotePort, peerAddr);
}

s32 SOCLi_CopyCPSBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr) {
    u32 interruptState = OS_DisableInterrupts();
    u16 localPort;
    u16 peerPort;
    s32 available;
    s32 remoteAddress;
    u8 *source;
    s32 result;
    SOCLiSocketRecvCommandPipe *inPipe;

    source = SOCLi_ReadCPSBuffer(socket, &available, &localPort, &peerPort, &remoteAddress);
    if (source != 0) {
        s32 readSize = available;
        if (readSize == 0) {
            readSize = -6;
        } else {
            if (length > readSize) {
                length = readSize;
            }
            if (SOCLi_CopyCPSBuffer_inline(socket) != 0) {
                readSize = length;
            }
            MI_CpuCopy8(source, buffer, length);
            inPipe = socket->mReceiveBlock;
            if (inPipe->mNoConsume == 0) {
                inPipe->mConsumed += readSize;
            }
        }
        result = readSize;
    } else {
        if (available == 0) {
            result = 0;
        } else {
            result = -0x1c;
        }
        socket->mStatusFlags &= ~6;
    }
    if (result >= 0) {
        if (remotePort != 0 && peerAddr != 0) {
            *remotePort = peerPort;
            *peerAddr = remoteAddress;
        }
        if (socket->mLocalPort == 0) {
            socket->mLocalPort = localPort;
        }
    }
    OS_RestoreInterrupts(interruptState);
    return result;
}

void *SOCLi_ReadCPSBuffer(SOCLSocket *socket, s32 *lengthOut, u16 *localPortOut, u16 *remotePortOut, s32 *remoteIpOut) {
    SOCLiSocketRecvCommandPipe *inPipe;
    CPSSoc *cpsSocket;
    s32 consumed;
    s32 available;

    inPipe = socket->mReceiveBlock;
    cpsSocket = inPipe->mCommandPipe.mThread.mSpecific[0];
    consumed = inPipe->mConsumed;
    available = cpsSocket->mReceiveBufferLength - consumed;
    if (available >= 0) {
        *localPortOut = cpsSocket->mLocalPort;
        *remotePortOut = cpsSocket->mRemotePort;
        *remoteIpOut = cpsSocket->mRemoteIp;
        *lengthOut = available;
        if (available == 0 && cpsSocket->mState != 4) {
            return 0;
        }
    } else {
        *lengthOut = -1;
        return 0;
    }
    return cpsSocket->mReceiveBuffer.mStart + consumed;
}
