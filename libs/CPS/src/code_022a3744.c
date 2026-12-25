#include "code_022a3744.h"
#include "code_020776b4.h"
#include "code_022a1f1c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022a7bd8.h"

extern OSThreadInfo OSi_ThreadInfo;
void *func_0208e290(void *dst, const void *src, u32 count);
void func_0207781c(void);

u8 *func_ov004_022a3744(u32 *a0, CPSSoc *a1) {
    u32 v2;
    u32 v1;

    v1 = OS_DisableInterrupts();
    while ((v2 = a1->mReceiveBufferLength) == 0) {
        a1->mBlockType = 3;
        OS_SleepThread(NULL);
    }
    OS_RestoreInterrupts(v1);
    *a0 = v2;
    return a1->mReceiveBuffer.mStart;
}

u8 *func_ov004_022a3798(u32 *a0, CPSSoc *a1) {
    u32 v1;
    u32 v2;

    if (a1->mReceiveBufferLength == 0 && a1->mState == 4) {
        v1 = OS_DisableInterrupts();
        while (a1->mReceiveBufferLength == 0 && a1->mState == 4) {
            a1->mBlockType = 2;
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(v1);
    } else {
        func_0207781c();
    }
    v2 = a1->mReceiveBufferLength;
    *a0 = v2;
    return v2 != 0 ? a1->mReceiveBuffer.mStart : NULL;
}

const u8 *func_ov004_022a3814(s32 *a0) {
    CPSSoc *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v1) {
        if ((u32) ((v1->mState + 0xf6) & 0xff) <= 1) {
            return (func_ov004_022a3744(a0, v1));
        }
        if (v1->mUseHttps != 0) {
            return (u8 *) func_ov004_022a7bd8((s32 *) a0, (struct Unkov004_022a7bd8Y *) v1);
        }
        return ((func_ov004_022a3798(a0, v1)));
    }
    *a0 = 0;
    return 0;
}

void func_ov004_022a3878(u32 a0, CPSSoc *a1) {
    u32 v2;
    u32 v1;
    u8 *v4;
    u8 *v5;
    s32 v3;

    v2 = OS_DisableInterrupts();
    v1 = a1->mReceiveBufferLength;
    v3 = v1 == a1->mReceiveBuffer.mSize && a0 != 0;
    if (a0 >= v1) {
        a1->mReceiveBufferLength = 0;
    } else {
        v4 = a1->mReceiveBuffer.mStart;
        v5 = v4;
        v5 += a0;
        a1->mReceiveBufferLength = (v1 -= a0);
        func_0208e290(v4, v5, v1);
    }
    OS_RestoreInterrupts(v2);
    if (a1->mState != 0xa && a1->mState != 0xb && (a1->mReceiveBufferLength == 0 || v3 != 0)) {
        tcp_send_ack(a1, 0x1b);
    }
}

void CPS_SocConsume(u32 a0) {
    CPSSoc *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (!v1) {
        return;
    }
    if (v1->mUseHttps != 0) {
        func_ov004_022a7cb0(a0, (struct Unkov004_022a6e84 *) v1);
        return;
    }
    func_ov004_022a3878(a0, v1);
}
