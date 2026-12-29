#include "mutex_try_lock.h"
#include "processor_interrupt_flags_and_halt.h"
#include "thread_creation_and_scheduling.h"

s32 OS_TryLockMutex(OSMutex *mutex) {
    s32 enabled;
    OSThread *current;
    s32 acquired;
    enabled = OS_DisableInterrupts();
    current = OSi_ThreadInfo.mCurrentThread;
    if (!mutex->mHolder) {
        mutex->mHolder = current;
        mutex->mLockCount = mutex->mLockCount + 1;
        OSi_EnqueueTail(current, mutex);
        acquired = 1;
    } else if (mutex->mHolder != current) {
        acquired = 0;
    } else {
        acquired = 1;
        mutex->mLockCount = mutex->mLockCount + 1;
    }
    OS_RestoreInterrupts(enabled);
    return acquired;
}

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex) {
    OSMutex *tail;

    tail = thread->mMutexQueue.mTail;
    if (!tail) {
        thread->mMutexQueue.mHead = mutex;
    } else {
        tail->mNext = mutex;
    }
    mutex->mPrev = tail;
    mutex->mNext = 0;
    thread->mMutexQueue.mTail = mutex;
}

void OSi_DequeueItem(OSThread *thread, OSMutex *mutex) {
    OSMutex *next;
    OSMutex *prev;

    next = mutex->mNext;
    prev = mutex->mPrev;
    if (!next) {
        thread->mMutexQueue.mTail = prev;
    } else {
        next->mPrev = prev;
    }
    if (!prev) {
        thread->mMutexQueue.mHead = next;
    } else {
        prev->mNext = next;
    }
}
