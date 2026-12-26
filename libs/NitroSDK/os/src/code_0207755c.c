#include "code_0207755c.h"
#include "code_02076f40.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077aa0.h"
#include "code_02077fb4.h"
#include "processor_interrupt_flags_and_halt.h"

void OSi_CancelThreadAlarmForSleep(OSThread *a0);

void OS_DestroyThread(OSThread *v1) {
    OSIntrMode v2 = OS_DisableInterrupts();

    if (data_020c6560.ti.mCurrentThread == v1) {
        OSi_ExitThread_Destroy();
    }
    OS_DisableScheduler();
    OSi_UnlockAllMutex(v1);
    OSi_CancelThreadAlarmForSleep(v1);
    if (v1->mQueue != NULL) {
        OSi_RemoveSpecifiedLinkFromQueue(v1->mQueue, v1);
    }
    OSi_RemoveThreadFromList(v1);
    v1->mState = THREAD_STATE_FINISHED;
    OS_WakeupThread(&v1->mExitQueue);
    OS_EnableScheduler();
    OS_RestoreInterrupts(v2);
    OS_RescheduleThread();
}
