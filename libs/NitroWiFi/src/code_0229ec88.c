#include "code_0229ec88.h"
#include "code_02077e40.h"

s32 func_ov004_0229ed9c(SOCLSocket *a0, u8 *a1, s32 a2, u16 a3, u32 a4, s32 a5);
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
    v5 = func_ov004_0229ed9c(v2, a1, a2, a3, a4, v6);
    OS_UnlockMutex(&v3->mCommandPipe.mInUse);
    return v5;
}
