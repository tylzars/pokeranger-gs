#include "code_02077ff0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "thread_sync_and_console_info_7.h"

extern ThreadSystem OSi_ThreadInfo;

BOOL OS_TryLockMutex(OSMutex *mutex) {
    u32 enabled;
    BOOL acquired;
    OSThread *current;

    enabled = OS_DisableInterrupts();
    current = OSi_ThreadInfo.mCurrentThread;
    if (mutex->mHolder == 0) {
        mutex->mHolder = current;
        mutex->mLockCount = mutex->mLockCount + 1;
        OSi_EnqueueTail(current, mutex);
        acquired = 1;
    } else if (mutex->mHolder == current) {
        mutex->mLockCount = mutex->mLockCount + 1;
        acquired = 1;
    } else {
        acquired = 0;
    }
    OS_RestoreInterrupts(enabled);
    return acquired;
}
