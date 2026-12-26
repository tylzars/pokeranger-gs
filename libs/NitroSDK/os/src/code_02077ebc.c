#include "code_02077ebc.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077ff0.h"
#include "code_02076f40.h"

void OS_InitMutex(OSMutex *mutex) {
    mutex->mQueue.mHead = mutex->mQueue.mTail = NULL;
    mutex->mHolder = NULL;
    mutex->mLockCount = 0;
}

// Takes the mutex for the current thread, or raises OSMutex.mLockCount when it already holds it. Another holder makes
// the thread sleep on OSMutex.mQueue until the mutex is free.
void OS_LockMutex(OSMutex *mutex) {
    u32 enabled;
    OSThread *current;

    enabled = OS_DisableInterrupts();
    current = OSi_ThreadInfo.mCurrentThread;
    while (1) {
        if (mutex->mHolder == 0) {
            mutex->mHolder = current;
            mutex->mLockCount = mutex->mLockCount + 1;
            OSi_EnqueueTail(current, mutex);
            break;
        } else if (mutex->mHolder == current) {
            mutex->mLockCount = mutex->mLockCount + 1;
            break;
        } else {
            current->mMutex = mutex;
            OS_SleepThread(&mutex->mQueue);
            current->mMutex = 0;
        }
    }
    OS_RestoreInterrupts(enabled);
}

// Lowers OSMutex.mLockCount for the holding thread; at 0 the mutex is unlinked, released and its waiters wake up.
void OS_UnlockMutex(OSMutex *mutex) {
    u32 enabled;
    OSThread *current;

    enabled = OS_DisableInterrupts();
    current = OSi_ThreadInfo.mCurrentThread;
    if (mutex->mHolder == current) {
        mutex->mLockCount = mutex->mLockCount - 1;
        if (mutex->mLockCount == 0) {
            OSi_DequeueItem(current, mutex);
            mutex->mHolder = 0;
            OS_WakeupThread(&mutex->mQueue);
        }
    }
    OS_RestoreInterrupts(enabled);
}
