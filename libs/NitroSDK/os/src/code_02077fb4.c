#include "code_02077fb4.h"

void OS_WakeupThread(OSThreadQueue *queue);
OSMutex *OSi_RemoveMutexLinkFromQueue(OSMutexQueue *queue);

// Releases every mutex in the mutex list of thread and wakes the threads waiting on them.
void OSi_UnlockAllMutex(OSThread *thread) {
    if (thread->mMutexQueue.mHead != NULL) {
        do {
            OSMutex *heldMutex = OSi_RemoveMutexLinkFromQueue(&thread->mMutexQueue);
            heldMutex->mLockCount = 0;
            heldMutex->mHolder = NULL;
            OS_WakeupThread(&heldMutex->mQueue);
        } while (thread->mMutexQueue.mHead != NULL);
    }
}
