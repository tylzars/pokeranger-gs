#include "code_020776b4.h"

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OSi_RescheduleThread(void);
extern OSThreadSys data_020c6560;
OSThread *OSi_RemoveLinkFromQueue(OSThreadQueue *queue);
void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread);

void OS_JoinThread(OSThread *thread) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (thread->mState != THREAD_STATE_FINISHED) {
        OS_SleepThread(&thread->mExitQueue);
    }
    OS_RestoreInterrupts(enabled);
}

s32 OS_IsThreadTerminated(OSThread *thread) {
    return thread->mState == 2;
}

void OS_SleepThread(OSThreadQueue *queue) {
    OSIntrMode enabled = OS_DisableInterrupts();
    OSThread *thread = *data_020c6560.pCurrent;

    if (queue != NULL) {
        thread->mQueue = queue;
        OSi_InsertLinkToQueue(queue, thread);
    }
    thread->mState = THREAD_STATE_PARKED;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(enabled);
}

void OS_WakeupThread(OSThreadQueue *queue) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (queue->mHead != NULL) {
        while (queue->mHead != NULL) {
            OSThread *thread = OSi_RemoveLinkFromQueue(queue);
            thread->mState = THREAD_STATE_RUNNABLE;
            thread->mQueue = NULL;
            thread->mLink.mPrev = thread->mLink.mNext = NULL;
        }
        queue->mHead = queue->mTail = NULL;
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(enabled);
}

// Makes thread ready.
void OS_WakeupThreadDirect(OSThread *thread) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    thread->mState = THREAD_STATE_RUNNABLE;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(enabled);
}

// Returns the first ready thread of the thread list, or 0.
OSThread *OS_SelectThread(void) {
    OSThread *thread = data_020c6560.ti.mListHead;
    while (thread != NULL && thread->mState != THREAD_STATE_RUNNABLE) {
        thread = thread->mNext;
    }
    return thread;
}

void OS_RescheduleThread(void) {
    OSIntrMode e = OS_DisableInterrupts();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(e);
}
