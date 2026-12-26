#include "code_0208bb94.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"
#include "multiboot_task_thread_and_fake_parent.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_020778f0.h"
#include "code_0208bd44.h"
#include "code_0208bdc4.h"
#include "code_02087454.h"
#include "types.h"

s32 MBi_ReadFromCache(MBiCacheList *table, s32 offset, void *destination, u32 byteCount) {
    s32 result;
    u32 savedInterrupts;
    MBiCacheInfo *range;
    s32 rangeOffset;

    result = 0;
    savedInterrupts = OS_DisableInterrupts();
    for (range = table->mList; range < table->mList + 4; range++) {
        if (range->mState >= 2) {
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

void MBi_TaskThread(Unk0208bc2cB *argument) {
    Unk0208bc2c *q;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    void (*cb)(Unk0208bc2c *argument);

    while (1) {
        e = OS_DisableInterrupts();
        if (argument->mFirstTask == 0) {
            do {
                OS_SetThreadPriority(&argument->mThread, 0);
                OS_SleepThread(NULL);
            } while (argument->mFirstTask == 0);
        }
        q = argument->mFirstTask;
        argument->mFirstTask = argument->mFirstTask->mNext;
        OS_SetThreadPriority(&argument->mThread, q->mUnk_04 >> 1);
        OS_RestoreInterrupts(e);
        if (q->mRun != 0) {
            q->mRun(q);
        }
        f = OS_DisableInterrupts();
        cb = q->mDone;
        g = OS_GetThreadPriority(&argument->mThread);
        if (argument->mFirstTask == 0) {
            h = 0;
        } else if (g < (argument->mFirstTask->mUnk_04 >> 1)) {
            h = argument->mFirstTask->mUnk_04 >> 1;
        } else {
            h = g;
        }
        if (h != g) {
            OS_SetThreadPriority(&argument->mThread, h);
        }
        q->mNext = 0;
        q->mUnk_04 = q->mUnk_04 & ~1;
        if (cb != 0) {
            cb(q);
        }
        if (q == &argument->mStopTask) {
            break;
        }
        OS_RestoreInterrupts(f);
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
                        workerQueue->mUnk_d4 + 0x10 + stackSize, stackSize, 0);
        OS_WakeupThreadDirect(&workerQueue->mThread);
    }
    OS_RestoreInterrupts(savedInterrupts);
}

struct Unk02077058_13 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_10 {
    /* 00 */ struct Unk0208bdf4_10 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

s32 MBi_IsTaskAvailable(void) {
    return mbi_task_work != 0;
}
