#include "code_0207755c.h"
#include "code_02076f40.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077aa0.h"
#include "code_02077fb4.h"
#include "processor_interrupt_flags_and_halt.h"

void OSi_CancelThreadAlarmForSleep(OSThread *a0);

void OS_DestroyThread(OSThread *thread) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (data_020c6560.ti.mCurrentThread == thread) {
        OSi_ExitThread_Destroy();
    }
    OS_DisableScheduler();
    OSi_UnlockAllMutex(thread);
    OSi_CancelThreadAlarmForSleep(thread);
    if (thread->mQueue != NULL) {
        OSi_RemoveSpecifiedLinkFromQueue(thread->mQueue, thread);
    }
    OSi_RemoveThreadFromList(thread);
    thread->mState = THREAD_STATE_FINISHED;
    OS_WakeupThread(&thread->mExitQueue);
    OS_EnableScheduler();
    OS_RestoreInterrupts(enabled);
    OS_RescheduleThread();
}
