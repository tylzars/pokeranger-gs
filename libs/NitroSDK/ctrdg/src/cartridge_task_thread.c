#include "cartridge_task_thread.h"
#include "thread_create_and_exit.h"
#include "thread_join_sleep_and_wake.h"
#include "processor_interrupt_flags_and_halt.h"
#include "cpu_byte_fill_copy.h"

CTRDGGlobal gCtrdgGlobal;
u8 gCtrdgThreadStack[0x400];

void CTRDGi_InitTaskThread(CTRDGTaskWork *work) {
    u32 enabled = OS_DisableInterrupts();
    if (gCtrdgGlobal.work == 0) {
        gCtrdgGlobal.work = work;
        CTRDGi_InitTaskInfo(&work->mTask);
        CTRDGi_InitTaskInfo(&gCtrdgGlobal.mTask);
        work->mCurrentTask = 0;
        OS_CreateThread(&work->mThread, (void *) CTRDGi_TaskThread, work, gCtrdgThreadStack + 0x400, 0x400, 0x14);
        OS_WakeupThreadDirect(&work->mThread);
    }
    OS_RestoreInterrupts(enabled);
}

void CTRDGi_InitTaskInfo(CTRDGTask *task) {
    MI_CpuFill8(task, 0, sizeof(*task));
}

void CTRDGi_TaskThread(void *arg) {
    CTRDGTaskWork *work = arg;

    CTRDGTask task;
    u32 enabled;
    void (*cb)(CTRDGTask *);
    for (;;) {
        MI_CpuFill8(&task, 0, sizeof(task));
        enabled = OS_DisableInterrupts();
        while (work->mCurrentTask == 0) {
            OS_SleepThread(0);
        }
        task = *work->mCurrentTask;
        OS_RestoreInterrupts(enabled);
        if (task.func) {
            task.result = task.func(&task);
        }
        enabled = OS_DisableInterrupts();
        cb = task.cb;
        gCtrdgGlobal.mTask.mUnk_22 = 0;
        if (cb) {
            cb(&task);
        }
        if (gCtrdgGlobal.work == 0) {
            break;
        }
        work->mCurrentTask = 0;
        OS_RestoreInterrupts(enabled);
    }
    OS_ExitThread();
}
