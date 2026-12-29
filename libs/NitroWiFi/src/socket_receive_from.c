#include "socket_receive_from.h"
#include "mutex_try_lock.h"
#include "read_and_consume_buffer.h"
#include "descriptor_create_bind_connect.h"
#include "tcp_ip_stack.h"
#include "read_buffer_copy.h"
#include "udp_read_buffer.h"
#include "cpu_byte_fill_copy.h"
#include "processor_interrupt_flags_and_halt.h"
#include "socket_runtime.h"
#include "power_management_commands.h"
#include "consume_buffer.h"
#include "resolver_and_address_queries.h"
#include "socket_bind_and_connect.h"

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
    if (flagMode == SOCKET_MODE_STREAM || flagMode == SOCKET_MODE_STREAM_READ_COMMAND) {
        connectResult = CPS_TcpConnect();
    }
    OS_UnlockMutex(&inPipe->mCommandPipe.mInUse);
    volatileSocket = sockObj;
    if (connectResult != 0) {
        volatileSocket->mStatusFlags |= SOCKET_STATUS_CONNECT_FAILED;
        return -0x4c;
    }
    volatileSocket->mStatusFlags |= SOCKET_STATUS_CONNECTED;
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
    if ((flags & SOCKET_FLAG_NO_WAIT) != 0 || socketHandle->mFlagBlock == SOCKET_COMMAND_NO_WAIT) {
        if (socketHandle->mFlagMode == SOCKET_MODE_STREAM_READ_COMMAND) {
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
        isCreated = (socketHandle->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    if (isCreated == 0) {
        return -0x27;
    }
    flagMode = socketHandle->mFlagMode;
    isTcp = 1;
    if (flagMode != SOCKET_MODE_STREAM && flagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
        isTcp = 0;
    }
    volatileSocket = socketHandle;
    if (isTcp != 0 && ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) == 0 ||
                       (volatileSocket->mStatusFlags & SOCKET_STATUS_CLOSING) != 0)) {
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

s32 SOCLi_ReadAndConsumeBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *remoteIp,
                               s32 isBlocking, s32 flags) {
    SOCLiSocketRecvCommandPipe *inPipe;
    s32 isPeek;
    s32 savedNoConsume;
    s32 result;

    inPipe = socket->mReceiveBlock;
    isPeek = (flags & SOCKET_FLAG_PEEK) != 0 && inPipe;
    if (isPeek != 0) {
        savedNoConsume = inPipe->mNoConsume;
        inPipe->mNoConsume = 1;
    }
    if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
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

    if (socket->mFlagMode == SOCKET_MODE_STREAM_READ_COMMAND) {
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
            if (SOCL_SocketIsTCP(socket) != 0) {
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
        socket->mStatusFlags &= ~(SOCKET_STATUS_CONNECTING | SOCKET_STATUS_CONNECTED);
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
        if (available == 0 && cpsSocket->mState != SOCKET_STATE_ESTABLISHED) {
            return 0;
        }
    } else {
        *lengthOut = -1;
        return 0;
    }
    return cpsSocket->mReceiveBuffer.mStart + consumed;
}
