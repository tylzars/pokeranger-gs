#include "code_02078ce0.h"

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
extern struct Unk02078ce0B sVAlarmState;
void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire);
extern struct {
    u16 initialized;
    OSAlarm *head;
    OSAlarm *tail;
} sAlarmQueue;
OSTick OS_GetTick(void);
void OSi_SetTimer(OSAlarm *alarm);
extern OSIrqFunction SDK_AUTOLOAD_DTCM_START[];
OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

// Unlinks an armed alarm from sAlarmQueue and clears its handler and period.
void OS_CancelAlarm(OSAlarm *alarm) {
    OSIntrMode enabled = OS_DisableInterrupts();
    OSAlarm *next;
    OSAlarm *prev;
    if (alarm->handler == NULL) {
        OS_RestoreInterrupts(enabled);
        return;
    }
    next = alarm->next;
    if (next == NULL) {
        sAlarmQueue.tail = alarm->prev;
    } else {
        next->prev = alarm->prev;
    }
    prev = alarm->prev;
    if (prev != NULL) {
        prev->next = next;
    } else {
        sAlarmQueue.head = next;
        if (next != NULL) {
            OSi_SetTimer(next);
        }
    }
    alarm->handler = NULL;
    alarm->period = 0;
    OS_RestoreInterrupts(enabled);
}

// Timer interrupt entry: calls OSi_AlarmHandler with r0 kept.
// clang-format off
asm void AlarmTimerEntry(void *arg) {
    stmfd sp!, {r0, lr}
    bl OSi_AlarmHandler
    ldmfd sp!, {r0, lr}
    bx lr
}

void OSi_AlarmHandler(void) {
    OSAlarm *alarm;
    void (*handler)(void *);
    OSTick tick;
    reg_OS_TM1CNT_H = 0;
    OS_DisableIrqMask(0x10);
    IRQ_CHECK_FLAGS |= 0x10;
    tick = OS_GetTick();
    alarm = sAlarmQueue.head;
    if (alarm == NULL) {
        return;
    }
    if (tick < alarm->fire) {
        OSi_SetTimer(alarm);
        return;
    }
    sAlarmQueue.head = alarm->next;
    if (sAlarmQueue.head == NULL) {
        sAlarmQueue.tail = NULL;
    } else {
        sAlarmQueue.head->prev = NULL;
    }
    handler = alarm->handler;
    if (alarm->period == 0) {
        alarm->handler = NULL;
    }
    if (handler != NULL) {
        handler(alarm->arg);
    }
    if (alarm->period != 0) {
        alarm->handler = handler;
        OSi_InsertAlarm(alarm, 0);
    }
    if (sAlarmQueue.head != NULL) {
        OSi_SetTimer(sAlarmQueue.head);
    }
}

// Runs once: empties the vertical count alarm state and clears the V-count interrupt enable.
void OS_InitVAlarm(void) {
    if (sVAlarmState.mUnk_00) {
        return;
    }
    sVAlarmState.mUnk_00 = TRUE;
    sVAlarmState.mUnk_0c = 0;
    sVAlarmState.mUnk_10 = 0;
    OS_DisableIrqMask(4);
    sVAlarmState.mUnk_08 = 0;
    sVAlarmState.mUnk_04 = 0;
}
