#include "code_0208be0c.h"
#include "code_020776b4.h"
#include "code_020778f0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02087454.h"

s32 MBi_IsTaskAvailable(void);

void MBi_SetTask(WorkerTask *a0, void *a1, void *a2, s32 a3) {
    WorkerQueue *v1;
    u32 v2;
    u32 v3;
    s32 v4;
    WorkerTask *v7;
    WorkerTask *v8;
    WorkerTask *v9;

    v1 = mbi_task_work;
    v2 = a3;
    if (MBi_IsTaskAvailable() == 0) {
        return;
    }
    if (a0->mInUse != 0) {
        return;
    }
    if (v2 > 0x1f) {
        v3 = OS_GetThreadPriority(&v1->mThread);
        if (v2 == 0x20) {
            if (v3 != 0) {
                v2 = v3 - 1;
            } else {
                v2 = 0;
            }
        } else if (v2 == 0x21) {
            if (v3 < 0x1f) {
                v2 = v3 + 1;
            } else {
                v2 = 0x1f;
            }
        } else if (v2 == 0x22) {
            v2 = v3;
        } else {
            v2 = 0x1f;
        }
    }
    v4 = OS_DisableInterrupts();
    a0->mInUse = 1;
    a0->mPriority = v2;
    a0->mRun = a1;
    a0->mDone = a2;
    if (!v1->mFirstTask) {
        if (a0 == &v1->mStopTask) {
            mbi_task_work = 0;
        }
        v1->mFirstTask = a0;
        OS_WakeupThreadDirect(&v1->mThread);
    } else {
        v7 = v1->mFirstTask;
        if (a0 == &v1->mStopTask) {
            for (v9 = v7->mNext; v9; v9 = v9->mNext) {
                v7 = v9;
            }
            v7->mNext = a0;
            mbi_task_work = 0;
        } else if (v7->mPriority > v2) {
            v1->mFirstTask = a0;
            a0->mNext = v7;
        } else {
            while ((v8 = v7->mNext) != 0 && v8->mPriority <= v2) {
                v7 = v8;
            }
            a0->mNext = v8;
            v7->mNext = a0;
        }
    }
    OS_RestoreInterrupts(v4);
}
