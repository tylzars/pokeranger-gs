#include "code_02078944.h"

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
extern struct {
    u16 initialized;
    OSAlarm *head;
    OSAlarm *tail;
} sAlarmQueue;
void OSi_SetTimerReserved(u32 timerNum);
void OSi_EnterTimerCallback(int timerNo, void (*callback)(void *), void *arg);
asm void AlarmTimerEntry(void *arg);
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
OSIntrMode OS_DisableInterrupts(void);
extern struct {
    u16 initialized;
    int needReset;
    volatile OSTick counter;
} sTickState;
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

void OSi_CountUpTick(void) {
    sTickState.counter++;
    if (sTickState.needReset) {
        reg_OS_TM0CNT_H = 0;
        reg_OS_TM0CNT_L = 0;
        reg_OS_TM0CNT_H = 0xc1;
        sTickState.needReset = FALSE;
    }
    OSi_EnterTimerCallback(0, (void (*)(void *)) OSi_CountUpTick, NULL);
}

// Returns sTickState.counter shifted left by 16 plus the timer 0 count, adding 1 to the overflow count when an overflow
// is pending that the count does not yet include.
OSTick OS_GetTick(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    volatile u16 countL = reg_OS_TM0CNT_L;
    volatile u64 overflows = sTickState.counter & 0x0000ffffffffffffULL;
    if ((reg_OS_IF & 8) && !(countL & 0x8000)) {
        overflows++;
    }
    OS_RestoreInterrupts(enabled);
    return (overflows << 16) | countL;
}

u32 OS_GetTickLo(void) {
    u32 timerCounter;
    timerCounter = reg_OS_TM0CNT_L;
    return timerCounter;
}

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
