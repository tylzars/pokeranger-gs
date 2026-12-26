#include "code_0208be0c.h"
#include "code_020776b4.h"
#include "code_020778f0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02087454.h"
#include "multiboot_cache_and_task_info.h"
#include "code_02079d64.h"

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

s32 MBi_IsTaskAvailable(void);

void MBi_EndTaskThread(void (*done)(void)) {
    s32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (MBi_IsTaskAvailable() != 0) {
        MBi_SetTask(&mbi_task_work->mStopTask, 0, done, 0);
    }
    OS_RestoreInterrupts(savedInterrupts);
}

struct PieceState data_020cf544;

void MBi_SetChildMPMaxSize(s32 packetSize) {
    s32 pieceSize;

    pieceSize = packetSize - 2;
    data_020cf544.mPieceSize = pieceSize;
    data_020cf544.mPieceCount = 0x1e / pieceSize;
    data_020cf544.mBufSize = 0x1e;
}

void MBi_SetParentPieceBuffer(MbRequestPieceBuf *buffer) {
    data_020cf544.mPieceBuffer = buffer;
    MI_CpuFill8(buffer, 0, sizeof(MbRequestPieceBuf));
}

void MBi_ClearParentPieceBuffer(s32 child) {
    s32 childIndex;

    if (data_020cf544.mPieceBuffer == 0) {
        return;
    }
    childIndex = child - 1;
    MI_CpuFill8(data_020cf544.mPieceBuffer->mDataBuf + childIndex * 32, 0, 30);
    data_020cf544.mPieceBuffer->mDataBmp[childIndex] = 0;
}
