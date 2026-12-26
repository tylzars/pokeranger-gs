#include "code_02077e40.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077ebc.h"
#include "code_02077ff0.h"
#include "code_02076f40.h"

BOOL OS_ReadMessage(OSMessageQueue *queue, OSMessage *message, s32 flags) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (queue->usedCount == 0) {
        do {
            if ((flags & 1) == 0) {
                OS_RestoreInterrupts(enabled);
                return FALSE;
            }
            OS_SleepThread(&queue->queueReceive);
        } while (queue->usedCount == 0);
    }
    if (message != NULL) {
        *message = queue->msgArray[queue->firstIndex];
    }
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

void OS_InitMutex(OSMutex *mutex) {
    mutex->mQueue.mHead = mutex->mQueue.mTail = NULL;
    mutex->mHolder = NULL;
    mutex->mLockCount = 0;
}

// Takes the mutex for the current thread, or raises OSMutex.mLockCount when it already holds it. Another holder makes
// the thread sleep on OSMutex.mQueue until the mutex is free.
void OS_LockMutex(OSMutex *mutex) {
    OSIntrMode enabled = OS_DisableInterrupts();
    OSThread *current = OSi_ThreadInfo.mCurrentThread;

    while (TRUE) {
        if (mutex->mHolder == NULL) {
            mutex->mHolder = current;
            mutex->mLockCount++;
            OSi_EnqueueTail(current, mutex);
            break;
        } else if (mutex->mHolder == current) {
            mutex->mLockCount++;
            break;
        } else {
            current->mMutex = mutex;
            OS_SleepThread(&mutex->mQueue);
            current->mMutex = NULL;
        }
    }
    OS_RestoreInterrupts(enabled);
}

// Lowers OSMutex.mLockCount for the holding thread; at 0 the mutex is unlinked, released and its waiters wake up.
void OS_UnlockMutex(OSMutex *mutex) {
    OSIntrMode enabled = OS_DisableInterrupts();
    OSThread *current = OSi_ThreadInfo.mCurrentThread;

    if (mutex->mHolder == current) {
        if (--mutex->mLockCount == 0) {
            OSi_DequeueItem(current, mutex);
            mutex->mHolder = NULL;
            OS_WakeupThread(&mutex->mQueue);
        }
    }
    OS_RestoreInterrupts(enabled);
}
