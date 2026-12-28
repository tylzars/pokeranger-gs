#include "code_0208bb94.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"
#include "multiboot_task_thread_and_fake_parent.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_020778f0.h"
#include "code_0208bd44.h"
#include "code_0208bdc4.h"
#include "code_0208bb18.h"

s32 MBi_ReadFromCache(MBiCacheList *table, s32 offset, void *destination, u32 byteCount) {
    s32 result;
    u32 savedInterrupts;
    MBiCacheInfo *range;
    s32 rangeOffset;

    result = 0;
    savedInterrupts = OS_DisableInterrupts();
    for (range = table->mList; range < table->mList + 4; range++) {
        if (range->mState >= MULTIBOOT_CACHE_LOADED) {
            rangeOffset = offset - range->mSrc;
            if (rangeOffset >= 0 && rangeOffset + byteCount <= range->mLen) {
                MI_CpuCopy8(range->mPtr + rangeOffset, destination, byteCount);
                result = 1;
                table->mLifetime = 0;
                break;
            }
        }
    }
    OS_RestoreInterrupts(savedInterrupts);
    return result;
}

void MBi_TaskThread(WorkerQueue *argument) {
    WorkerTask *task;
    u32 enabled;
    u32 savedInterrupts;
    u32 currentPriority;
    u32 nextPriority;
    void (*cb)(WorkerTask *argument);

    while (1) {
        enabled = OS_DisableInterrupts();
        if (argument->mFirstTask == 0) {
            do {
                OS_SetThreadPriority(&argument->mThread, 0);
                OS_SleepThread(NULL);
            } while (argument->mFirstTask == 0);
        }
        task = argument->mFirstTask;
        argument->mFirstTask = argument->mFirstTask->mNext;
        OS_SetThreadPriority(&argument->mThread, task->mUnk_04 >> 1);
        OS_RestoreInterrupts(enabled);
        if (task->mRun != 0) {
            task->mRun(task);
        }
        savedInterrupts = OS_DisableInterrupts();
        cb = task->mDone;
        currentPriority = OS_GetThreadPriority(&argument->mThread);
        if (argument->mFirstTask == 0) {
            nextPriority = 0;
        } else if (currentPriority < (argument->mFirstTask->mUnk_04 >> 1)) {
            nextPriority = argument->mFirstTask->mUnk_04 >> 1;
        } else {
            nextPriority = currentPriority;
        }
        if (nextPriority != currentPriority) {
            OS_SetThreadPriority(&argument->mThread, nextPriority);
        }
        task->mNext = 0;
        task->mUnk_04 = task->mUnk_04 & ~1;
        if (cb != 0) {
            cb(task);
        }
        if (task == &argument->mStopTask) {
            break;
        }
        OS_RestoreInterrupts(savedInterrupts);
    }
    OS_ExitThread();
}

WorkerQueue *mbi_task_work;

void MBi_InitTaskThread(WorkerQueue *workerQueue, u32 totalSize) {
    u32 savedInterrupts;
    u32 stackSize;

    savedInterrupts = OS_DisableInterrupts();
    if (mbi_task_work == 0) {
        mbi_task_work = workerQueue;
        MBi_InitTaskInfo(&workerQueue->mStopTask);
        workerQueue->mFirstTask = 0;
        stackSize = (totalSize - 0xe4) & ~3;
        OS_CreateThread(&workerQueue->mThread, (void (*)(void *)) MBi_TaskThread, workerQueue,
                        workerQueue->mStackArea + 0x10 + stackSize, stackSize, 0);
        OS_WakeupThreadDirect(&workerQueue->mThread);
    }
    OS_RestoreInterrupts(savedInterrupts);
}

s32 MBi_IsTaskAvailable(void) {
    return mbi_task_work != 0;
}
