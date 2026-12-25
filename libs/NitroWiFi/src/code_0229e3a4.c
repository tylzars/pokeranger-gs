#include "code_0229e3a4.h"
#include "code_02077ff0.h"
#include "code_0229e570.h"
#include "code_0229fcb8.h"
#include "thread_sync_and_console_info.h"

u32 OS_GetProcMode(void);
s32 func_ov004_022a35f0(void);
void func_ov004_022a3454(int ownPort, u16 remotePort, int remoteAddress);

s32 func_ov004_0229e3a4(SOCLiCommandPacket *a0) {
    SOCLSocket *v1;
    SOCLiSocketRecvCommandPipe *v3;
    s32 v2;
    s32 v4;
    volatile SOCLSocket *v5;

    v1 = a0->mSocket;
    v2 = 0;
    v3 = v1->mReceiveBlock;
    OS_LockMutex(&v3->mCommandPipe.mInUse);
    func_ov004_022a3454(a0->mLocalPort, a0->mRemotePort, a0->mRemoteIp);
    v3->mConsumed = v2;
    v4 = a0->mFlagMode;
    if (v4 == 0 || v4 == 4) {
        v2 = func_ov004_022a35f0();
    }
    OS_UnlockMutex(&v3->mCommandPipe.mInUse);
    v5 = v1;
    if (v2 != 0) {
        v5->mStatusFlags |= 0x40;
        return -0x4c;
    }
    v5->mStatusFlags |= 4;
    return 0;
}

s32 func_ov004_0229e428(SOCLSocket *a0, void *a1, unsigned int a2, u16 *a3, u32 *a4, unsigned int a5) {
    s32 v2;
    s32 v3;
    s32 v4;
    SOCLiSocketRecvCommandPipe *v5;
    s32 v1;
    OSMutex *v6;
    s32 v7;
    volatile SOCLSocket *v8;

    if (SOCL_SocketIsInvalid(a0) != 0) {
        return -0x1c;
    }
    if ((a5 & 4) != 0 || a0->mFlagBlock == 0) {
        if (a0->mFlagMode == 4) {
            return -0x1c;
        }
        v1 = 0;
    } else {
        if (OS_GetProcMode() == 0x12) {
            return -0x1c;
        }
        v1 = 1;
    }
    v2 = 0;
    if (a0) {
        v2 = (a0->mStatusFlags & 1) != 0;
    }
    if (v2 == 0) {
        return -0x27;
    }
    v3 = a0->mFlagMode;
    v4 = 1;
    if (v3 != 0 && v3 != 4) {
        v4 = 0;
    }
    v8 = a0;
    if (v4 != 0 && ((v8->mStatusFlags & 4) == 0 || (v8->mStatusFlags & 8) != 0)) {
        return -0x38;
    }
    v5 = a0->mReceiveBlock;
    v6 = &v5->mCommandPipe.mInUse;
    if ((v1 & 1) == 0) {
        if (OS_TryLockMutex(v6) == 0) {
            return -6;
        }
    } else {
        OS_LockMutex(v6);
    }
    v7 = SOCLi_ReadAndConsumeBuffer(a0, a1, a2, a3, a4, v1, a5);
    OS_UnlockMutex(&v5->mCommandPipe.mInUse);
    return v7;
}
