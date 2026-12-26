#include "code_020779a0.h"
#include "code_020776b4.h"
#include "code_02078b38.h"
#include "processor_interrupt_flags_and_halt.h"

void OS_Sleep(u32 msec) {
    OSAlarm sleepAlarm;
    OSThread *thread;
    OSIntrMode enabled;

    OS_CreateAlarm(&sleepAlarm);
    thread = *data_020c6560.pCurrent;
    enabled = OS_DisableInterrupts();
    thread->mSpecific[3] = &sleepAlarm;
    OS_SetAlarm(&sleepAlarm, (u64) msec * 0x82ea >> 6, (void (*)(void *)) OSi_SleepAlarmCallback, &thread);
    while (thread != NULL) {
        OS_SleepThread(NULL);
    }
    OS_RestoreInterrupts(enabled);
}

void OSi_SleepAlarmCallback(OSThread **arg) {
    OSThread *thread;

    thread = *arg;
    *arg = 0;
    thread->mSpecific[3] = 0;
    OS_WakeupThreadDirect(thread);
}
