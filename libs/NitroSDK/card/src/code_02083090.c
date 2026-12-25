#include "code_02083090.h"

extern CARDiCommon gAccessState;
BOOL OS_SetThreadPriority(OSThread *thread, u32 prio);
void OS_WakeupThreadDirect(OSThread *thread);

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
