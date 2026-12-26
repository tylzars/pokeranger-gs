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

s32 SOCLi_WriteBuffer(SOCLSocket *a0, u8 *a1, s32 a2, u16 a3, u32 a4, s32 a5);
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

s32 SOCLi_ExecWriteCommand(SOCLSocket *a0, u8 *a1, s32 a2, s32 a3, u16 a4, u32 a5, s32 a6);
s32 SOCLi_AllocWriteBuffer(SOCLSocket *a0, s32 a1, s32 a2, u32 *a3, s32 a4);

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

struct Unkov004_0229fadc {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x38];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ struct Unkov004_0229fbac *mUnk_64;
    /* 68 */ struct Unkov004_0229ef24 *mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ s16 mUnk_70;
    /* 72 */ s8 mUnk_72;
    /* 73 */ s8 mUnk_73;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unkov004_0229ef24 {
    /* 000 */ u8 pad_00[0xf8];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u16 mUnk_100;
    /* 102 */ u16 mUnk_102;
    /* 104 */ u8 mUnk_104[0x8];
    /* 10c */ struct Unkov004_022f2bfc *mUnk_10c;
};

s32 SOCLi_AllocWriteBuffer(SOCLSocket *a0, s32 a1, s32 a2, u32 *a3, s32 a4) {
    SOCLiSocketSendCommandPipe *v3 = a0->mSendBlock;
    s32 v1;
    u32 v2;
    if (a2 > a1) {
        a2 = a1;
    }
    v2 = OS_DisableInterrupts();
    for (;;) {
        v1 = ((s32(*)(SOCLSocket *)) SOCLi_GetWriteBufferFreeSize)(a0);
        if (v1 >= a2) {
            if (v1 >= a1) {
                v1 = a1;
            }
            *a3 = v3->mBufferIn;
            break;
        }
        if ((a4 & 1) == 0) {
            v1 = 0;
            break;
        }
        OS_SleepThread((OSThreadQueue *) &v3->mBufferWaitingHead);
    }
    OS_RestoreInterrupts(v2);
    return v1;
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

s32 SOCLi_WriteCallBack(SOCLiCommandPacket *a0);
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

s32 SOCLi_WriteCallBack(SOCLiCommandPacket *a0) {
    SOCLiCommandWrite *v1 = (SOCLiCommandWrite *) a0;
    SOCLSocket *v2 = v1->mSocket;
    SOCLiSocketSendCommandPipe *v8 = v2->mSendBlock;
    s32 v3;
    u8 *v4;
    s32 v5 = 0;
    s32 v6;
    s32 v7;
    if (SOCLi_WriteCallBack_inline(v2) == 0 || (v2->mStatusFlags & 4) != 0) {
        if (v1->mRemoteIp != 0) {
            CPS_SocBind(v1->mLocalPort, v1->mRemotePort, v1->mRemoteIp);
        }
        if (SOCLi_WriteCallBack_inline(v2) != 0) {
            v3 = 0x36;
        } else {
            v3 = 0x2a;
        }
        v4 = v2->mCps.mSendBuffer.mStart + v3;
        if (v2->mFlagMode == 0 || v2->mFlagMode == 4) {
            v6 = ((s32(*)(s32)) RoundSendSizeToMss)(v2->mCps.mSendBuffer.mSize - v3);
        } else {
            v6 = v2->mCps.mSendBuffer.mSize - v3;
        }
        for (;;) {
            v7 = SOCLi_MemCpy(v4, v6, v1);
            if (v7 <= 0) {
                break;
            }
            v7 = CPS_SocWrite(v4, v7);
            if (v7 <= 0) {
                if (SOCLi_WriteCallBack_inline(v2) != 0) {
                    v2->mStatusFlags &= ~0xe;
                    v2->mStatusFlags |= 0x80;
                    ((void (*)(void)) CPS_TcpClose)();
                }
                v5 = -76;
                break;
            }
            v5 += v7;
        }
    } else {
        v5 = -76;
    }
    v8->mBufferOut = v1->mWriteBufferAfter;
    ((void (*)(OSThreadQueue *)) OS_WakeupThread)((OSThreadQueue *) &v8->mBufferWaitingHead);
    return v5;
}

CPSConfig SOCLiCPSConfig;

s32 RoundSendSizeToMss(s32 capacity) {
    CPSSoc *soc = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    u32 interruptState;
    s32 segmentPairSize;
    s32 v4;
    s32 remoteWindow;
    interruptState = OS_DisableInterrupts();
    if (soc != NULL) {
        if ((v4 = soc->mRemoteMss) != 0 && (remoteWindow = soc->mRemoteWin) != 0) {
            s32 myMss = SOCLiCPSConfig.mMyMss;
            if (v4 > remoteWindow) {
                v4 = remoteWindow;
            }
            if (v4 > myMss) {
                v4 = myMss;
            }
            segmentPairSize = v4 * 2;
        } else {
            segmentPairSize = SOCLiCPSConfig.mMyMss * 2;
        }
    } else {
        segmentPairSize = SOCLiCPSConfig.mMyMss * 2;
    }
    OS_RestoreInterrupts(interruptState);
    if (segmentPairSize > 0) {
        v4 = capacity / segmentPairSize;
        if (v4 > 0) {
            return segmentPairSize * v4;
        }
    }
    return capacity;
}
