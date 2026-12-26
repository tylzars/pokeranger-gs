#include "code_0208bd44.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "multiboot_task_thread_and_fake_parent.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208bdc4.h"
#include "code_02087454.h"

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
