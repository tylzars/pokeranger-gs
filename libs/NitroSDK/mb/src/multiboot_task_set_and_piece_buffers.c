#include "multiboot_task_set_and_piece_buffers.h"
#include "thread_join_sleep_and_wake.h"
#include "thread_priority.h"
#include "processor_interrupt_flags_and_halt.h"
#include "multiboot_cache_and_task_info.h"
#include "cpu_byte_fill_copy.h"
#include "multiboot_parent_control.h"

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

void MBi_EndTaskThread(void (*done)(void)) {
    s32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (MBi_IsTaskAvailable() != 0) {
        MBi_SetTask(&mbi_task_work->mStopTask, 0, done, 0);
    }
    OS_RestoreInterrupts(savedInterrupts);
}

struct PieceState gPieceState;

void MBi_SetChildMPMaxSize(s32 packetSize) {
    s32 pieceSize;

    pieceSize = packetSize - 2;
    gPieceState.mPieceSize = pieceSize;
    gPieceState.mPieceCount = MULTIBOOT_CHILD_PIECE_BUFFER_SIZE / pieceSize;
    gPieceState.mBufSize = MULTIBOOT_CHILD_PIECE_BUFFER_SIZE;
}

void MBi_SetParentPieceBuffer(MbRequestPieceBuf *buffer) {
    gPieceState.mPieceBuffer = buffer;
    MI_CpuFill8(buffer, 0, sizeof(MbRequestPieceBuf));
}

void MBi_ClearParentPieceBuffer(s32 child) {
    s32 childIndex;

    if (gPieceState.mPieceBuffer == 0) {
        return;
    }
    childIndex = child - 1;
    MI_CpuFill8(gPieceState.mPieceBuffer->mDataBuf + childIndex * 32, 0, MULTIBOOT_CHILD_PIECE_BUFFER_SIZE);
    gPieceState.mPieceBuffer->mDataBmp[childIndex] = 0;
}
