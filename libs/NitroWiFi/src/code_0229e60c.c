#include "code_0229e60c.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"
#include "socket_runtime.h"

s32 func_ov004_0229e60c(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4, s32 a5) {
    s32 v1;

    if (a0->mFlagMode == 4) {
        return SOCLi_ExecReadCommand(a0, a1, a2, a3, a4);
    }
    v1 = func_ov004_0229e680(a0, a1, a2, a3, a4);
    if (v1 != -6) {
        return v1;
    }
    if ((a5 & 1) == 0) {
        return v1;
    }
    return SOCLi_ExecReadCommand(a0, a1, a2, a3, a4);
}

s32 func_ov004_0229e680(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4) {
    u32 v1 = OS_DisableInterrupts();
    u16 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    u8 *v6;
    s32 v7;
    SOCLiSocketRecvCommandPipe *v8;

    v6 = func_ov004_0229e788(a0, &v4, &v2, &v3, &v5);
    if (v6 != 0) {
        s32 v9 = v4;
        if (v9 == 0) {
            v9 = -6;
        } else {
            if (a2 > v9) {
                a2 = v9;
            }
            if (func_ov004_0229e680_inline(a0) != 0) {
                v9 = a2;
            }
            MI_CpuCopy8(v6, a1, a2);
            v8 = a0->mReceiveBlock;
            if (v8->mNoConsume == 0) {
                v8->mConsumed += v9;
            }
        }
        v7 = v9;
    } else {
        if (v4 == 0) {
            v7 = 0;
        } else {
            v7 = -0x1c;
        }
        a0->mStatusFlags &= ~6;
    }
    if (v7 >= 0) {
        if (a3 != 0 && a4 != 0) {
            *a3 = v3;
            *a4 = v5;
        }
        if (a0->mLocalPort == 0) {
            a0->mLocalPort = v2;
        }
    }
    OS_RestoreInterrupts(v1);
    return v7;
}

void *func_ov004_0229e788(SOCLSocket *a0, s32 *a1, u16 *a2, u16 *a3, s32 *a4) {
    SOCLiSocketRecvCommandPipe *v1;
    CPSSoc *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mReceiveBlock;
    v2 = v1->mCommandPipe.mThread.mSpecific[0];
    v3 = v1->mConsumed;
    v4 = v2->mReceiveBufferLength - v3;
    if (v4 >= 0) {
        *a2 = v2->mLocalPort;
        *a3 = v2->mRemotePort;
        *a4 = v2->mRemoteIp;
        *a1 = v4;
        if (v4 == 0 && v2->mState != 4) {
            return 0;
        }
    } else {
        *a1 = -1;
        return 0;
    }
    return v2->mReceiveBuffer.mStart + v3;
}
