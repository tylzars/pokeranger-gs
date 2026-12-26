#include "code_0229ec88.h"
#include "code_02077e40.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_02274d3c_types.h"

s32 SOCLi_WriteBuffer(SOCLSocket *a0, u8 *a1, s32 a2, u16 a3, u32 a4, s32 a5);
s32 OS_TryLockMutex(OSMutex *a0);
BOOL SOCL_SocketIsInvalid(SOCLSocket *socket);

s32 SOCL_WriteTo(u32 a0, void *a1, u32 a2, u16 a3, u32 a4, u32 a5) {
    volatile SOCLSocket *v1;
    SOCLSocket *v2 = (SOCLSocket *) a0;
    SOCLiSocketSendCommandPipe *v3;
    BOOL v4;
    s32 v5;
    s32 v6;
    v1 = v2;
    if (SOCL_SocketIsInvalid(v2) != 0) {
        return -28;
    }
    v4 = FALSE;
    if (v2 != NULL) {
        v4 = (v2->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    if (v4 == FALSE) {
        return -39;
    }
    if (SOCL_SocketIsTCP(v2) != 0) {
        if ((v1->mStatusFlags & SOCKET_STATUS_CONNECTED) == 0 || (v1->mStatusFlags & SOCKET_STATUS_CLOSING) != 0) {
            return -56;
        }
    }
    v3 = v2->mSendBlock;
    if ((a5 & 4) != 0 || v2->mFlagBlock == 0) {
        if (OS_TryLockMutex(&v3->mCommandPipe.mInUse) == 0) {
            return -6;
        }
        v6 = 0;
    } else {
        OS_LockMutex(&v3->mCommandPipe.mInUse);
        v6 = 1;
    }
    v5 = SOCLi_WriteBuffer(v2, a1, a2, a3, a4, v6);
    OS_UnlockMutex(&v3->mCommandPipe.mInUse);
    return v5;
}

s32 SOCLi_ExecWriteCommand(SOCLSocket *a0, u8 *a1, s32 a2, s32 a3, u16 a4, u32 a5, s32 a6);
s32 SOCLi_AllocWriteBuffer(SOCLSocket *a0, s32 a1, s32 a2, u32 *a3, s32 a4);

s32 SOCLi_WriteBuffer(SOCLSocket *a0, u8 *a1, s32 a2, u16 a3, u32 a4, s32 a5) {
    s32 v1;
    s32 v3;
    s32 v2;
    u32 v4;
    v1 = a0->mSendBlock->mExeSocket->mCps.mSendBuffer.mSize;
    v2 = 0;
    if (a0->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
        v1 -= 0x2a;
        if (a2 > v1) {
            return -35;
        }
        v1 = a2;
    } else {
        v1 -= 0x36;
        if (a2 <= v1) {
            v1 = a2;
        }
    }
    while (a2 > 0) {
        v3 = SOCLi_AllocWriteBuffer(a0, a2, v1, &v4, a5);
        if (v3 > 0) {
            if (SOCLi_ExecWriteCommand(a0, a1, v3, v4, a3, a4, a5) <= 0) {
                return -6;
            }
            a1 += v3;
            a2 -= v3;
            v2 += v3;
        }
        if ((a5 & 1) == 0) {
            if (v3 > 0) {
                break;
            }
            return -6;
        }
    }
    return v2;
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

s32 SOCLi_GetWriteBufferFreeSize(SOCLSocket *a0) {
    SOCLiSocketSendCommandPipe *v1 = a0->mSendBlock;
    s32 v2 = v1->mBufferArea.mSize;
    s32 v3 = v1->mBufferIn;
    v3 = v1->mBufferOut - v3 - 1;
    if (v3 < 0) {
        v3 += v2;
    }
    return v3;
}
