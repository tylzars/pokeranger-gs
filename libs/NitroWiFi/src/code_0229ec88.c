#include "code_0229ec88.h"
#include "code_02077e40.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_02274d3c_types.h"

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
