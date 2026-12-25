#include "code_02076f40.h"

s32 OS_SaveContext(OSThread *context);
u32 OS_GetProcMode(void);
void OS_LoadContext(OSThread *context);
OSThread *OS_SelectThread(void);
extern OSThreadSys data_020c6560;

// Adds 1 to the thread id counter and returns the new value.
u32 OSi_GetUnusedThreadId(void) {
    return ++data_020c6560.lastThreadId;
}

// Inserts thread into queue behind the threads of equal or lower OSThread.mPriority value, and does nothing when it is
// already in it.
void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread) {
    OSThread *t = queue->mHead;
    OSThread *prev;
    while (t != NULL && t->mPriority <= thread->mPriority) {
        if (t == thread) {
            return;
        }
        t = t->mLink.mNext;
    }
    if (t == NULL) {
        prev = queue->mTail;
        if (prev == NULL) {
            queue->mHead = thread;
        } else {
            prev->mLink.mNext = thread;
        }
        thread->mLink.mPrev = prev;
        thread->mLink.mNext = NULL;
        queue->mTail = thread;
    } else {
        prev = t->mLink.mPrev;
        if (prev == NULL) {
            queue->mHead = thread;
        } else {
            prev->mLink.mNext = thread;
        }
        thread->mLink.mPrev = prev;
        thread->mLink.mNext = t;
        t->mLink.mPrev = thread;
    }
}

// Takes the first thread out of queue and returns it, or returns 0 when the queue is empty.
OSThread *OSi_RemoveLinkFromQueue(OSThreadQueue *queue) {
    OSThread *thread = queue->mHead;
    if (thread != NULL) {
        OSThread *next = thread->mLink.mNext;
        queue->mHead = next;
        if (next != NULL) {
            next->mLink.mPrev = NULL;
        } else {
            queue->mTail = NULL;
            thread->mQueue = NULL;
        }
    }
    return thread;
}

OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *queue, OSThread *thread) {
    OSThread *t;
    OSThread *next;
    OSThread *prev;
    prev = queue->mHead;
    t = prev;
    while (t != NULL) {
        next = t->mLink.mNext;
        if (t == thread) {
            if (prev == t) {
                prev = t->mLink.mPrev;
                queue->mHead = next;
            } else {
                prev = t->mLink.mPrev;
                prev->mLink.mNext = next;
            }
            if (queue->mTail == t) {
                queue->mTail = prev;
            } else {
                next->mLink.mPrev = prev;
            }
            break;
        }
        t = next;
    }
    return t;
}

// Takes the first mutex out of queue and returns it, or returns 0 when the queue is empty.
OSMutex *OSi_RemoveMutexLinkFromQueue(OSMutexQueue *queue) {
    OSMutex *mutex = queue->mHead;
    if (mutex != NULL) {
        OSMutex *next = mutex->mNext;
        queue->mHead = next;
        if (next != NULL) {
            next->mPrev = NULL;
        } else {
            queue->mTail = NULL;
        }
    }
    return mutex;
}

// Links thread into the thread list in increasing OSThread.mPriority.
void OSi_InsertThreadToList(OSThread *thread) {
    OSThread *current;
    OSThread *prev = NULL;
    OSThread *head = data_020c6560.ti.mListHead;
    current = head;
    while (current != NULL && current->mPriority < thread->mPriority) {
        prev = current;
        current = current->mNext;
    }
    if (prev == NULL) {
        thread->mNext = head;
        data_020c6560.ti.mListHead = thread;
    } else {
        thread->mNext = prev->mNext;
        prev->mNext = thread;
    }
}

// Unlinks thread from the thread list.
void OSi_RemoveThreadFromList(OSThread *thread) {
    OSThread *prev = NULL;
    OSThread *current = data_020c6560.ti.mListHead;
    while (current != NULL && current != thread) {
        prev = current;
        current = current->mNext;
    }
    if (prev == NULL) {
        data_020c6560.ti.mListHead = thread->mNext;
    } else {
        prev->mNext = thread->mNext;
    }
}

void OSi_RescheduleThread(void) {
    OSThreadInfo *system;
    OSThread *next;
    OSThread *cur;

    if (data_020c6560.schedulerLock != 0) {
        return;
    }
    system = &data_020c6560.ti;
    if (data_020c6560.ti.mIrqDepth != 0 || OS_GetProcMode() == OS_IRQ_MODE) {
        system->mIsNeedRescheduling = TRUE;
        return;
    }
    cur = *data_020c6560.pCurrent;
    next = OS_SelectThread();
    if (cur == next || next == NULL) {
        return;
    }
    if (cur->mState != THREAD_STATE_FINISHED) {
        if (OS_SaveContext(cur) != 0) {
            return;
        }
    }
    if (data_020c6560.switchHook != NULL) {
        data_020c6560.switchHook(cur, next);
    }
    if (system->mSwitchCallback != NULL) {
        system->mSwitchCallback(cur, next);
    }
    data_020c6560.ti.mCurrentThread = next;
    OS_LoadContext(next);
}
