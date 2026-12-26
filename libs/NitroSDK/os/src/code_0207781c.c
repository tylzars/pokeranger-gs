#include "code_0207781c.h"
#include "code_02076f40.h"
#include "processor_interrupt_flags_and_halt.h"

void OS_YieldThread(void) {
    OSThread *currentPrev;
    OSThread *lastEqual;
    OSThread *thread;
    OSThread *prev;
    s32 count;
    OSIntrMode savedInterrupts;
    OSThread *runningThread;

    currentPrev = NULL;
    lastEqual = NULL;
    count = 0;
    runningThread = data_020c6560.ti.mCurrentThread;
    savedInterrupts = OS_DisableInterrupts();
    prev = NULL;
    for (thread = data_020c6560.ti.mListHead; thread != NULL; thread = thread->mNext) {
        if (thread == runningThread) {
            currentPrev = prev;
        }
        if (runningThread->mPriority == thread->mPriority) {
            lastEqual = thread;
            count++;
        }
        prev = thread;
    }
    if (count <= 1 || lastEqual == runningThread) {
        OS_RestoreInterrupts(savedInterrupts);
        return;
    }
    if (currentPrev == NULL) {
        data_020c6560.ti.mListHead = runningThread->mNext;
    } else {
        currentPrev->mNext = runningThread->mNext;
    }
    runningThread->mNext = lastEqual->mNext;
    lastEqual->mNext = runningThread;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(savedInterrupts);
}
