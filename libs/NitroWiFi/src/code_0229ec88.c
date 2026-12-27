#include "code_0229ec88.h"
#include "code_02077e40.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_02274d3c_types.h"
#include "code_0229ef48.h"
#include "code_02079d64.h"
#include "code_0229ddb4.h"
#include "code_0229f1ec.h"
#include "code_0229f290.h"
#include "tcp_ip_stack.h"
#include "code_02076f40.h"
#include "code_0229f740.h"

s32 OS_TryLockMutex(OSMutex *a0);
BOOL SOCL_SocketIsInvalid(SOCLSocket *socket);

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
    if ((flags & 4) != 0 || sockObj->mFlagBlock == 0) {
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

s32 SOCLi_AllocWriteBuffer(SOCLSocket *socket, s32 maxSize, s32 lowestSize, u32 *ringInPtr, s32 isBlocking);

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

s32 SOCLi_WriteCallBack(SOCLiCommandPacket *packet);
s32 CPS_SocGetEport(void);
SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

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
        writePacket->mFlagBlock = 3;
    } else {
        writePacket->mFlagBlock = 0;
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

void CPS_TcpClose(void);

static inline s32 SOCLi_WriteCallBack_inline(SOCLSocket *a0) {
    BOOL v1 = TRUE;
    if (a0->mFlagMode != 0 && a0->mFlagMode != 4) {
        v1 = FALSE;
    }
    return v1;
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
    if (SOCLi_WriteCallBack_inline(sockObj) == 0 || (sockObj->mStatusFlags & 4) != 0) {
        if (command->mRemoteIp != 0) {
            CPS_SocBind(command->mLocalPort, command->mRemotePort, command->mRemoteIp);
        }
        if (SOCLi_WriteCallBack_inline(sockObj) != 0) {
            headerSize = 0x36;
        } else {
            headerSize = 0x2a;
        }
        sendBuffer = sockObj->mCps.mSendBuffer.mStart + headerSize;
        if (sockObj->mFlagMode == 0 || sockObj->mFlagMode == 4) {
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
                if (SOCLi_WriteCallBack_inline(sockObj) != 0) {
                    sockObj->mStatusFlags &= ~0xe;
                    sockObj->mStatusFlags |= 0x80;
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

extern CPSConfig SOCLiCPSConfig;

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
