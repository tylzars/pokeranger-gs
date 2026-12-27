#include "code_02077fb4.h"
#include "code_02076f40.h"
#include "code_020776b4.h"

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
