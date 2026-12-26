#include "multiboot_task_thread_and_fake_parent.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_020778f0.h"
#include "processor_interrupt_flags_and_halt.h"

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
