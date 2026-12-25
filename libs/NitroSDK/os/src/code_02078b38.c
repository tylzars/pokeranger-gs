#include "code_02078b38.h"

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void func_020793c0(void);
OSTick OS_GetTick(void);
void OSi_SetTimer(OSAlarm *alarm);
extern struct Unk02078b38 sAlarmQueue;

// Clears the handler and the tag of the alarm.
void OS_CreateAlarm(OSAlarm *alarm) {
    alarm->handler = NULL;
    alarm->tag = 0;
}

void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire) {
    OSAlarm *next;

    if (alarm->period != 0) {
        OSTick tick = OS_GetTick();
        fire = alarm->start;
        if (fire < tick) {
            fire += alarm->period * ((tick - fire) / alarm->period + 1);
        }
    }
    alarm->fire = fire;
    for (next = sAlarmQueue.mUnk_04; next != NULL; next = next->next) {
        if ((s64) (fire - next->fire) < 0) {
            alarm->prev = next->prev;
            next->prev = alarm;
            alarm->next = next;
            if (alarm->prev != NULL) {
                alarm->prev->next = alarm;
                return;
            }
            sAlarmQueue.mUnk_04 = alarm;
            OSi_SetTimer(alarm);
            return;
        }
    }
    alarm->next = NULL;
    next = sAlarmQueue.mUnk_08;
    sAlarmQueue.mUnk_08 = alarm;
    alarm->prev = next;
    if (next != NULL) {
        next->next = alarm;
        return;
    }
    sAlarmQueue.mUnk_08 = alarm;
    sAlarmQueue.mUnk_04 = alarm;
    OSi_SetTimer(alarm);
}

void OS_SetAlarm(OSAlarm *alarm, OSTick tick, void (*handler)(void *), void *arg) {
    OSIntrMode enabled;

    if (alarm == NULL || alarm->handler != NULL) {
        func_020793c0();
    }
    enabled = OS_DisableInterrupts();
    alarm->period = 0;
    alarm->handler = handler;
    alarm->arg = arg;
    OSi_InsertAlarm(alarm, tick + OS_GetTick());
    OS_RestoreInterrupts(enabled);
}
