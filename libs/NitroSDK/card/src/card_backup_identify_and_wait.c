#include "low_entropy_data_and_halt.h"
#include "card_locks_init_and_backup_identify.h"
#include "processor_interrupt_flags_and_halt.h"
#include "thread_join_sleep_and_wake.h"
#include "card_request_thread_and_cache.h"
#include "card_rom_backup_access.h"
#include "card_backup_identify_and_wait.h"
#include "card_backup_identify_and_stream.h"

s32 GetBackupPageSize(void) {
    return gAccessState.mCmd->mPageSize;
}

s32 CARD_IdentifyBackup(s32 type) {
    s32 restoreState;
    CARDiCommon *common;
    s32 callbackArg;
    s32 interruptState;
    s32 (*callback)();

    common = &gAccessState;
    OSi_ReferSymbol(BuildInfo.mBackup);
    if (type == 0) {
        OS_Terminate();
    }
    CARD_CheckEnabled();
    interruptState = OS_DisableInterrupts();
    while ((common->mFlag & ACCESS_FLAG_BUSY) != 0) {
        OS_SleepThread(&common->mBusyQ);
    }
    common->mFlag = common->mFlag | ACCESS_FLAG_BUSY;
    common->mCallback = 0;
    common->mCallbackArg = 0;
    OS_RestoreInterrupts(interruptState);
    CARDi_IdentifyBackupCore(type);
    gAccessState.mCurTh = OSi_ThreadInfo.mCurrentThread;
    CARDi_Request(common, CARD_REQUEST_IDENTIFY, 1);
    common->mCmd->mTransferSrc = 0;
    common->mCmd->mTransferDst = common->mBackupCachePageBuf;
    common->mCmd->mLength = 1;
    CARDi_Request(common, CARD_REQUEST_READ_BACKUP, 1);
    callback = (s32(*)()) common->mCallback;
    callbackArg = (s32) common->mCallbackArg;
    restoreState = OS_DisableInterrupts();
    common->mFlag = common->mFlag & ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING | ACCESS_FLAG_STOP_REQUESTED);
    OS_WakeupThread(&common->mBusyQ);
    if ((common->mFlag & ACCESS_FLAG_WAKE_WORKER) != 0) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(restoreState);
    if (callback != 0) {
        callback(callbackArg);
    }
    return common->mCmd->mResult == ACCESS_RESULT_OK;
}

int CARD_WaitBackupAsync(void) {
    return CARDi_WaitAsync();
}

int CARD_TryWaitBackupAsync(void) {
    return CARDi_TryWaitAsync();
}
