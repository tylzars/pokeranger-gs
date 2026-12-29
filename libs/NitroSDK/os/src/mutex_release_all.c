#include "mutex_release_all.h"
#include "thread_join_sleep_and_wake.h"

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
