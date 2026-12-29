#include "card_task_set.h"
#include "thread_join_sleep_and_wake.h"
#include "thread_priority.h"
#include "card_rom_read_and_dma.h"

// Makes the worker thread run the task: sets its priority, CARDiCommon.mCurTh and CARDiCommon.mTaskFunc, sets the task
// bit of CARDiCommon.mFlag and wakes the thread.
void CARDi_SetTask(void (*task)(CARDiCommon *)) {
    CARDiCommon *common = (CARDiCommon *) (u8 *) &gAccessState;
    OS_SetThreadPriority(&common->mThread, common->mPriority);
    common->mCurTh = &common->mThread;
    common->mTaskFunc = task;
    common->mFlag |= ACCESS_FLAG_TASK_PENDING;
    OS_WakeupThreadDirect(&common->mThread);
}
