#include "code_0208bd44.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "multiboot_task_thread_and_fake_parent.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208bdc4.h"
#include "code_02087454.h"

WorkerQueue *mbi_task_work;

void MBi_InitTaskThread(WorkerQueue *a0, u32 a1) {
    u32 v1;
    u32 v2;

    v1 = OS_DisableInterrupts();
    if (mbi_task_work == 0) {
        mbi_task_work = a0;
        MBi_InitTaskInfo(&a0->mStopTask);
        a0->mFirstTask = 0;
        v2 = (a1 - 0xe4) & ~3;
        OS_CreateThread(&a0->mThread, (void (*)(void *)) MBi_TaskThread, a0, a0->mUnk_d4 + 0x10 + v2, v2, 0);
        OS_WakeupThreadDirect(&a0->mThread);
    }
    OS_RestoreInterrupts(v1);
}
