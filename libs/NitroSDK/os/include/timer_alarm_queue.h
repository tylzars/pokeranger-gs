#pragma once

#include "System/types.h"
#include "tick_counter_timer_reservation.h"
#include "tick_count_and_alarm_timer.h"

struct AlarmState;

struct AlarmState {
    /* 0 */ u16 initialized;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ OSAlarm *head;
    /* 8 */ OSAlarm *tail;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct AlarmState sAlarmQueue;

void OS_CreateAlarm(OSAlarm *alarm);
void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire);
void OS_SetAlarm(OSAlarm *alarm, OSTick tick, void (*handler)(void *), void *arg);

#ifdef __cplusplus
}
#endif
