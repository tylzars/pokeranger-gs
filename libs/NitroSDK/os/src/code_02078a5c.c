#include "code_02078944.h"
#include "code_02078934.h"
#include "code_02078b38.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

struct AlarmState sAlarmQueue;

asm void AlarmTimerEntry(void *arg);

void OSi_SetTimer(OSAlarm *alarm) {
    OSTick tick = OS_GetTick();
    s64 delta;
    u16 timer;
    reg_OS_TM1CNT_H = 0;
    delta = (s64) (alarm->fire - tick);
    OSi_EnterTimerCallback(1, AlarmTimerEntry, NULL);
    if (delta < 0) {
        timer = 0xfffe;
    } else if (delta < 0x10000) {
        timer = (u16) ~delta;
    } else {
        timer = 0;
    }
    reg_OS_TM1CNT_L = timer;
    reg_OS_TM1CNT_H = 0xc1;
    OS_EnableIrqMask(0x10);
}

// Runs once: reserves timer 1, empties sAlarmQueue and clears the timer 1 interrupt enable.
void OS_InitAlarm(void) {
    if (sAlarmQueue.initialized) {
        return;
    }
    sAlarmQueue.initialized = TRUE;
    OSi_SetTimerReserved(1);
    sAlarmQueue.head = NULL;
    sAlarmQueue.tail = NULL;
    OS_DisableIrqMask(0x10);
}
