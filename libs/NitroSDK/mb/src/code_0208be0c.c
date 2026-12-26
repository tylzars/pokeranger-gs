#include "code_0208be0c.h"
#include "code_020776b4.h"
#include "code_020778f0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02087454.h"

s32 MBi_IsTaskAvailable(void);

void MBi_SetTask(WorkerTask *task, void *run, void *done, s32 priority) {
    WorkerQueue *workerQueue;
    u32 taskPriority;
    u32 threadPriority;
    s32 savedInterrupts;
    WorkerTask *previous;
    WorkerTask *next;
    WorkerTask *last;

    workerQueue = mbi_task_work;
    taskPriority = priority;
    if (MBi_IsTaskAvailable() == 0) {
        return;
    }
    if (task->mInUse != 0) {
        return;
    }
    if (taskPriority > 0x1f) {
        threadPriority = OS_GetThreadPriority(&workerQueue->mThread);
        if (taskPriority == 0x20) {
            if (threadPriority != 0) {
                taskPriority = threadPriority - 1;
            } else {
                taskPriority = 0;
            }
        } else if (taskPriority == 0x21) {
            if (threadPriority < 0x1f) {
                taskPriority = threadPriority + 1;
            } else {
                taskPriority = 0x1f;
            }
        } else if (taskPriority == 0x22) {
            taskPriority = threadPriority;
        } else {
            taskPriority = 0x1f;
        }
    }
    savedInterrupts = OS_DisableInterrupts();
    task->mInUse = 1;
    task->mPriority = taskPriority;
    task->mRun = run;
    task->mDone = done;
    if (!workerQueue->mFirstTask) {
        if (task == &workerQueue->mStopTask) {
            mbi_task_work = 0;
        }
        workerQueue->mFirstTask = task;
        OS_WakeupThreadDirect(&workerQueue->mThread);
    } else {
        previous = workerQueue->mFirstTask;
        if (task == &workerQueue->mStopTask) {
            for (last = previous->mNext; last; last = last->mNext) {
                previous = last;
            }
            previous->mNext = task;
            mbi_task_work = 0;
        } else if (previous->mPriority > taskPriority) {
            workerQueue->mFirstTask = task;
            task->mNext = previous;
        } else {
            while ((next = previous->mNext) != 0 && next->mPriority <= taskPriority) {
                previous = next;
            }
            task->mNext = next;
            previous->mNext = task;
        }
    }
    OS_RestoreInterrupts(savedInterrupts);
}
