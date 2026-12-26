#include "code_02077ff0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02076f40.h"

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

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex) {
    OSMutex *c = thread->mMutexQueue.mTail;

    if (c == 0) {
        thread->mMutexQueue.mHead = mutex;
    } else {
        c->mNext = mutex;
    }
    mutex->mPrev = c;
    mutex->mNext = 0;
    thread->mMutexQueue.mTail = mutex;
}

void OSi_DequeueItem(OSThread *thread, OSMutex *mutex) {
    OSMutex *c = mutex->mNext;
    OSMutex *d = mutex->mPrev;

    if (c == 0) {
        thread->mMutexQueue.mTail = d;
    } else {
        c->mPrev = d;
    }
    if (d == 0) {
        thread->mMutexQueue.mHead = c;
    } else {
        d->mNext = c;
    }
}
