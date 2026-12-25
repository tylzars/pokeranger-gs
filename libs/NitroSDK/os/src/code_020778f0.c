#include "code_020778f0.h"

OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
void OSi_InsertThreadToList(OSThread *thread);
void OSi_RescheduleThread(void);
extern OSThreadSys data_020c6560;

// Gives thread the priority prio and relists it. Returns 0 for the idle thread and for a thread that is not listed.
BOOL OS_SetThreadPriority(OSThread *thread, u32 prio) {
    OSThread *current = data_020c6560.ti.mListHead;
    OSThread *prev = NULL;
    OSIntrMode enabled = OS_DisableInterrupts();
    while (current != NULL && current != thread) {
        prev = current;
        current = current->mNext;
    }
    if (current == NULL || current == &data_020c6560.ti.mIdleThread) {
        OS_RestoreInterrupts(enabled);
        return FALSE;
    }
    if (current->mPriority != prio) {
        if (prev == NULL) {
            data_020c6560.ti.mListHead = thread->mNext;
        } else {
            prev->mNext = thread->mNext;
        }
        thread->mPriority = prio;
        OSi_InsertThreadToList(thread);
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

u32 OS_GetThreadPriority(OSThread *thread) {
    return thread->mPriority;
}
