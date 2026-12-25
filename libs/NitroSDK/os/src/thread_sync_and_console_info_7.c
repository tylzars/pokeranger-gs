#include "thread_sync_and_console_info_7.h"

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
