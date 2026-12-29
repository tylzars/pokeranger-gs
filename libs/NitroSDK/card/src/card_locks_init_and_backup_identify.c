#include "card_locks_init_and_backup_identify.h"
#include "thread_join_sleep_and_wake.h"
#include "low_entropy_data_and_halt.h"
#include "processor_interrupt_flags_and_halt.h"
#include "cache_flush_and_invalidate.h"
#include "arm_fifo_messaging.h"
#include "cpu_byte_fill_copy.h"
#include "processor_copy_and_fill_loops.h"
#include "card_request_thread_and_cache.h"
#include "thread_create_and_exit.h"
#include "card_rom_backup_access.h"

void CARDi_LockResource(u32 id, u32 target) {
    CARDiCommon *common = (CARDiCommon *) (u8 *) &gAccessState;
    u32 enabled = OS_DisableInterrupts();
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
    common->mCmd->mResult = ACCESS_RESULT_OK;
    OS_RestoreInterrupts(enabled);
}

CARDiCommon gAccessState __attribute__((aligned(32)));
u32 gCardThreadStack[0x100];

CardCommandArg gRequestBlock __attribute__((aligned(32)));

void CARDi_UnlockResource(u32 id, u32 target) {
    CARDiCommon *common = (CARDiCommon *) (u8 *) &gAccessState;
    u32 enabled = OS_DisableInterrupts();
    u32 refCount;
    if (common->mLockOwner != id || common->mLockRef == 0) {
        OS_Terminate();
    } else {
        if (common->mLockTarget != target) {
            OS_Terminate();
        }
        refCount = common->mLockRef - 1;
        common->mLockRef = refCount;
        if (refCount == 0) {
            common->mLockOwner = CARD_OWNER_NONE;
            common->mLockTarget = 0;
            OS_WakeupThread(&common->mLockQueue);
        }
    }
    common->mCmd->mResult = ACCESS_RESULT_OK;
    OS_RestoreInterrupts(enabled);
}

void CARDi_InitCommon(void) {
    CARDiCommon *common = (CARDiCommon *) (u8 *) &gAccessState;
    common->mLockOwner = CARD_OWNER_NONE;
    common->mLockRef = 0;
    common->mLockTarget = 0;
    common->mCmd = &gRequestBlock;
    MIi_CpuClearFast(0, &gRequestBlock, sizeof(gRequestBlock));
    DC_FlushRange(&gRequestBlock, sizeof(gRequestBlock));
    common->mFlushThresholdIc = -1;
    common->mFlushThresholdDc = -1;
    if (!IsBootTypeMultiboot()) {
        MI_CpuCopy8(&SYSTEM_WORK_PTR->mRomHeader, (void *) 0x27ffa80, sizeof(SYSTEM_WORK_PTR->mRomHeader));
    }
    common->mPriority = ACCESS_TASK_THREAD_PRIORITY;
    common->mLockQueue.mTail = 0;
    common->mLockQueue.mHead = 0;
    common->mBusyQ.mTail = 0;
    common->mBusyQ.mHead = 0;
    OS_CreateThread(&common->mThread, CARDi_TaskThread, 0, gCardThreadStack + 0x100, sizeof(gCardThreadStack),
                    common->mPriority);
    OS_WakeupThreadDirect(&common->mThread);
    PXI_SetFifoRecvCallback(CARD_PXI_TAG, CARDi_OnFifoRecv);
    if (IsBootTypeMultiboot()) {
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

void CARD_Enable(u32 enable) {
    gCardEnabled = enable;
}

int CARDi_WaitAsync(void) {
    CARDiCommon *common = &gAccessState;
    u32 enabled = OS_DisableInterrupts();
    while (common->mFlag & ACCESS_FLAG_BUSY) {
        OS_SleepThread(&common->mBusyQ);
    }
    OS_RestoreInterrupts(enabled);
    return common->mCmd->mResult == ACCESS_RESULT_OK;
}
