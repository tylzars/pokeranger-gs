#include "code_020830cc.h"
#include "code_02068e10.h"
#include "code_020776b4.h"
#include "code_0207781c.h"
#include "code_020792f0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02083370.h"

void CARDi_LockResource(u32 id, u32 target) {
    CARDiCommon *common = (CARDiCommon *) (u8 *) &gAccessState;
    u32 e = OS_DisableInterrupts();
    if (common->mLockOwner == id) {
        if (common->mLockTarget != target) {
            OS_Terminate();
        }
    } else {
        while (common->mLockOwner != CARD_OWNER_NONE) {
            OS_SleepThread(&common->mLockQueue);
        }
        common->mLockOwner = id;
        common->mLockTarget = target;
    }
    common->mLockRef++;
    common->mCmd->mResult = 0;
    OS_RestoreInterrupts(e);
}

CARDiCommon gAccessState __attribute__((aligned(32)));
u32 gCardThreadStack[0x100];

CardCommandArg gRequestBlock __attribute__((aligned(32)));
void MI_CpuCopy8(const void *src, void *dest, u32 size);
void DC_FlushRange(const void *addr, u32 size);
void OS_WakeupThreadDirect(OSThread *thread);
void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
void CARDi_TaskThread(void *arg);
void CARDi_OnFifoRecv(int tag, u32 data, BOOL err);
void MIi_CpuClearFast(u32 data, void *dest, u32 size);
void CARD_Enable(u32 a0);
void PXI_SetFifoRecvCallback(int fifotag, PXIFifoCallback callback);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
void OS_Terminate(void);
void OS_WakeupThread(OSThreadQueue *queue);

void CARDi_UnlockResource(u32 id, u32 target) {
    CARDiCommon *common = (CARDiCommon *) (u8 *) &gAccessState;
    u32 e = OS_DisableInterrupts();
    u32 n;
    if (common->mLockOwner != id || common->mLockRef == 0) {
        OS_Terminate();
    } else {
        if (common->mLockTarget != target) {
            OS_Terminate();
        }
        n = common->mLockRef - 1;
        common->mLockRef = n;
        if (n == 0) {
            common->mLockOwner = CARD_OWNER_NONE;
            common->mLockTarget = 0;
            OS_WakeupThread(&common->mLockQueue);
        }
    }
    common->mCmd->mResult = 0;
    OS_RestoreInterrupts(e);
}

void CARDi_InitCommon(void) {
    CARDiCommon *common = (CARDiCommon *) (u8 *) &gAccessState;
    common->mLockOwner = CARD_OWNER_NONE;
    common->mLockRef = 0;
    common->mLockTarget = 0;
    common->mCmd = &gRequestBlock;
    MIi_CpuClearFast(0, &gRequestBlock, sizeof(gRequestBlock));
    DC_FlushRange(&gRequestBlock, 0x60);
    common->mFlushThresholdIc = -1;
    common->mFlushThresholdDc = -1;
    if (!IsBootType2()) {
        MI_CpuCopy8(&SYSTEM_WORK_PTR->mRomHeader, (void *) 0x27ffa80, 0x160);
    }
    common->mPriority = 4;
    common->mLockQueue.mTail = 0;
    common->mLockQueue.mHead = 0;
    common->mBusyQ.mTail = 0;
    common->mBusyQ.mHead = 0;
    OS_CreateThread(&common->mThread, CARDi_TaskThread, 0, gCardThreadStack + 0x100, sizeof(gCardThreadStack),
                    common->mPriority);
    OS_WakeupThreadDirect(&common->mThread);
    PXI_SetFifoRecvCallback(CARD_PXI_TAG, CARDi_OnFifoRecv);
    if (IsBootType2()) {
        return;
    }
    CARD_Enable(1);
}

s32 gCardEnabled;

s32 CARD_IsEnabled(void) {
    return gCardEnabled;
}

void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    OS_Terminate();
}

void CARD_Enable(u32 a0) {
    gCardEnabled = a0;
}

s32 CARDi_WaitAsync(void) {
    CARDiCommon *v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = &gAccessState;
    v2 = OS_DisableInterrupts();
    while ((v1->mFlag & 4) != 0) {
        OS_SleepThread((OSThreadQueue *) (&v1->mBusyQ));
    }
    OS_RestoreInterrupts(v2);
    return v1->mCmd->mResult == 0;
}
