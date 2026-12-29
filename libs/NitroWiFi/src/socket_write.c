#include "socket_write.h"
#include "processor_interrupt_flags_and_halt.h"
#include "thread_join_sleep_and_wake.h"
#include "socket_write_command.h"
#include "cpu_byte_fill_copy.h"
#include "command_packet_pipe_exec.h"
#include "send_size_rounding.h"
#include "socket_memory_copy.h"
#include "tcp_ip_stack.h"
#include "socket_cleanup.h"
#include "mutex_try_lock.h"
#include "command_packet_create.h"
#include "descriptor_create_bind_connect.h"
#include "socket_bind_and_connect.h"

s32 SOCL_WriteTo(u32 socketHandle, void *buffer, u32 length, u16 remotePort, u32 peerAddr, u32 flags) {
    volatile SOCLSocket *volatileSocket;
    SOCLSocket *sockObj = (SOCLSocket *) socketHandle;
    SOCLiSocketSendCommandPipe *outPipe;
    BOOL isCreated;
    s32 result;
    s32 isBlocking;
    volatileSocket = sockObj;
    if (SOCL_SocketIsInvalid(sockObj) != FALSE) {
        return -28;
    }
    isCreated = FALSE;
    if (sockObj != NULL) {
        isCreated = (sockObj->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    if (isCreated == FALSE) {
        return -39;
    }
    if (SOCL_SocketIsTCP(sockObj) != 0) {
        if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) == 0 ||
            (volatileSocket->mStatusFlags & SOCKET_STATUS_CLOSING) != 0) {
            return -56;
        }
    }
    outPipe = sockObj->mSendBlock;
    if ((flags & SOCKET_FLAG_NO_WAIT) != 0 || sockObj->mFlagBlock == SOCKET_COMMAND_NO_WAIT) {
        if (OS_TryLockMutex(&outPipe->mCommandPipe.mInUse) == 0) {
            return -6;
        }
        isBlocking = 0;
    } else {
        OS_LockMutex(&outPipe->mCommandPipe.mInUse);
        isBlocking = 1;
    }
    result = SOCLi_WriteBuffer(sockObj, buffer, length, remotePort, peerAddr, isBlocking);
    OS_UnlockMutex(&outPipe->mCommandPipe.mInUse);
    return result;
}

s32 SOCLi_WriteBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 remotePort, u32 peerAddr, s32 isBlocking) {
    s32 chunkLimit;
    s32 writeLength;
    s32 copiedLength;
    u32 ringIn;
    chunkLimit = socket->mSendBlock->mExeSocket->mCps.mSendBuffer.mSize;
    copiedLength = 0;
    if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
        chunkLimit -= 0x2a;
        if (length > chunkLimit) {
            return -35;
        }
        chunkLimit = length;
    } else {
        chunkLimit -= 0x36;
        if (length <= chunkLimit) {
            chunkLimit = length;
        }
    }
    while (length > 0) {
        writeLength = SOCLi_AllocWriteBuffer(socket, length, chunkLimit, &ringIn, isBlocking);
        if (writeLength > 0) {
            if (SOCLi_ExecWriteCommand(socket, buffer, writeLength, ringIn, remotePort, peerAddr, isBlocking) <= 0) {
                return -6;
            }
            buffer += writeLength;
            length -= writeLength;
            copiedLength += writeLength;
        }
        if ((isBlocking & 1) == 0) {
            if (writeLength > 0) {
                break;
            }
            return -6;
        }
    }
    return copiedLength;
}

s32 SOCLi_AllocWriteBuffer(SOCLSocket *socket, s32 maxSize, s32 lowestSize, u32 *ringInPtr, s32 isBlocking) {
    SOCLiSocketSendCommandPipe *outPipe = socket->mSendBlock;
    s32 freeSize;
    u32 interruptState;
    if (lowestSize > maxSize) {
        lowestSize = maxSize;
    }
    interruptState = OS_DisableInterrupts();
    for (;;) {
        freeSize = SOCLi_GetWriteBufferFreeSize(socket);
        if (freeSize >= lowestSize) {
            if (freeSize >= maxSize) {
                freeSize = maxSize;
            }
            *ringInPtr = outPipe->mBufferIn;
            break;
        }
        if ((isBlocking & 1) == 0) {
            freeSize = 0;
            break;
        }
        OS_SleepThread((OSThreadQueue *) &outPipe->mBufferWaitingHead);
    }
    OS_RestoreInterrupts(interruptState);
    return freeSize;
}

s32 SOCLi_GetWriteBufferFreeSize(SOCLSocket *socket) {
    SOCLiSocketSendCommandPipe *outPipe = socket->mSendBlock;
    s32 ringSize = outPipe->mBufferArea.mSize;
    s32 freeSize = outPipe->mBufferIn;
    freeSize = outPipe->mBufferOut - freeSize - 1;
    if (freeSize < 0) {
        freeSize += ringSize;
    }
    return freeSize;
}

s32 SOCLi_ExecWriteCommand(SOCLSocket *socket, u8 *buffer, s32 length, s32 ringIn, u16 remotePort, u32 remoteIp,
                           s32 isBlocking) {
    SOCLiSocketSendCommandPipe *outPipe = socket->mSendBlock;
    SOCLiCommandWrite *writePacket;
    u8 *ringStart;
    s32 ringSize;
    s32 ringEnd;
    u16 savedBufferIn;
    writePacket = (SOCLiCommandWrite *) SOCLi_CreateCommandPacket(SOCLi_WriteCallBack, outPipe->mExeSocket, isBlocking);
    if (writePacket == NULL) {
        return -33;
    }
    if ((isBlocking & 1) != 0 && socket->mFlagMode != SOCKET_MODE_DATAGRAM_RECEIVE) {
        writePacket->mFlagBlock = SOCKET_COMMAND_WAIT_QUEUE;
    } else {
        writePacket->mFlagBlock = SOCKET_COMMAND_NO_WAIT;
    }
    ringStart = outPipe->mBufferArea.mStart;
    ringSize = outPipe->mBufferArea.mSize;
    ringEnd = ringIn + length;
    if (ringEnd < ringSize) {
        writePacket->mBuffer1 = ringStart + ringIn;
        writePacket->mBuffer1Len = length;
        writePacket->mBuffer2 = 0;
        ringIn = ringEnd;
        writePacket->mBuffer2Len = 0;
    } else {
        writePacket->mBuffer1 = ringStart + ringIn;
        writePacket->mBuffer1Len = ringSize - ringIn;
        writePacket->mBuffer2 = ringStart;
        ringIn = length - writePacket->mBuffer1Len;
        writePacket->mBuffer2Len = ringIn;
        MI_CpuCopy8(buffer + writePacket->mBuffer1Len, writePacket->mBuffer2, ringIn);
    }
    MI_CpuCopy8(buffer, writePacket->mBuffer1, writePacket->mBuffer1Len);
    savedBufferIn = outPipe->mBufferIn;
    writePacket->mWriteBufferAfter = ringIn;
    outPipe->mBufferIn = writePacket->mWriteBufferAfter;
    if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
        if (socket->mLocalPort == 0) {
            socket->mLocalPort = CPS_SocGetEport();
            socket->mCps.mLocalPort = socket->mLocalPort;
        }
        writePacket->mLocalPort = socket->mLocalPort;
        if (socket->mRemoteIp == 0 || remoteIp != 0) {
            writePacket->mRemoteIp = remoteIp;
            writePacket->mRemotePort = remotePort;
        } else {
            writePacket->mRemoteIp = socket->mRemoteIp;
            writePacket->mRemotePort = socket->mRemotePort;
        }
    } else {
        writePacket->mRemoteIp = 0;
    }
    if (SOCLi_ExecCommandPacketInSendPipe(outPipe->mExeSocket, writePacket) != 0) {
        length = 0;
        outPipe->mBufferIn = savedBufferIn;
    }
    return length;
}

static inline s32 IsWriteSocketTCP(SOCLSocket *socket) {
    BOOL isTcp = TRUE;
    if (socket->mFlagMode != SOCKET_MODE_STREAM && socket->mFlagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
        isTcp = FALSE;
    }
    return isTcp;
}

s32 SOCLi_WriteCallBack(SOCLiCommandPacket *packet) {
    SOCLiCommandWrite *command = (SOCLiCommandWrite *) packet;
    SOCLSocket *sockObj = command->mSocket;
    SOCLiSocketSendCommandPipe *outPipe = sockObj->mSendBlock;
    s32 headerSize;
    u8 *sendBuffer;
    s32 written = 0;
    s32 sendCapacity;
    s32 chunkLength;
    if (IsWriteSocketTCP(sockObj) == 0 || (sockObj->mStatusFlags & SOCKET_STATUS_CONNECTED) != 0) {
        if (command->mRemoteIp != 0) {
            CPS_SocBind(command->mLocalPort, command->mRemotePort, command->mRemoteIp);
        }
        if (IsWriteSocketTCP(sockObj) != 0) {
            headerSize = 0x36;
        } else {
            headerSize = 0x2a;
        }
        sendBuffer = sockObj->mCps.mSendBuffer.mStart + headerSize;
        if (sockObj->mFlagMode == SOCKET_MODE_STREAM || sockObj->mFlagMode == SOCKET_MODE_STREAM_READ_COMMAND) {
            sendCapacity = RoundSendSizeToMss(sockObj->mCps.mSendBuffer.mSize - headerSize);
        } else {
            sendCapacity = sockObj->mCps.mSendBuffer.mSize - headerSize;
        }
        for (;;) {
            chunkLength = SOCLi_MemCpy(sendBuffer, sendCapacity, command);
            if (chunkLength <= 0) {
                break;
            }
            chunkLength = CPS_SocWrite(sendBuffer, chunkLength);
            if (chunkLength <= 0) {
                if (IsWriteSocketTCP(sockObj) != 0) {
                    sockObj->mStatusFlags &=
                        ~(SOCKET_STATUS_CONNECTING | SOCKET_STATUS_CONNECTED | SOCKET_STATUS_CLOSING);
                    sockObj->mStatusFlags |= SOCKET_STATUS_WRITE_FAILED;
                    CPS_TcpClose();
                }
                written = -76;
                break;
            }
            written += chunkLength;
        }
    } else {
        written = -76;
    }
    outPipe->mBufferOut = command->mWriteBufferAfter;
    OS_WakeupThread((OSThreadQueue *) &outPipe->mBufferWaitingHead);
    return written;
}

s32 RoundSendSizeToMss(s32 capacity) {
    CPSSoc *soc = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    u32 interruptState;
    s32 segmentPairSize;
    s32 mssOrCount;
    s32 remoteWindow;
    interruptState = OS_DisableInterrupts();
    if (soc != NULL) {
        if ((mssOrCount = soc->mRemoteMss) != 0 && (remoteWindow = soc->mRemoteWin) != 0) {
            s32 myMss = SOCLiCPSConfig.mMyMss;
            if (mssOrCount > remoteWindow) {
                mssOrCount = remoteWindow;
            }
            if (mssOrCount > myMss) {
                mssOrCount = myMss;
            }
            segmentPairSize = mssOrCount * 2;
        } else {
            segmentPairSize = SOCLiCPSConfig.mMyMss * 2;
        }
    } else {
        segmentPairSize = SOCLiCPSConfig.mMyMss * 2;
    }
    OS_RestoreInterrupts(interruptState);
    if (segmentPairSize > 0) {
        mssOrCount = capacity / segmentPairSize;
        if (mssOrCount > 0) {
            return segmentPairSize * mssOrCount;
        }
    }
    return capacity;
}
