#pragma once

#include "System/registers.h"
#include "interrupt_wait.h"
#include "tick_counter_timer_reservation.h"

typedef struct OSAlarm OSAlarm;

struct OSAlarm {
    /* 00 */ void (*handler)(void *);
    /* 04 */ void *arg;
    /* 08 */ u32 tag;
    /* 0c */ u64 fire;
    /* 14 */ OSAlarm *prev;
    /* 18 */ OSAlarm *next;
    /* 1c */ u64 period;
    /* 24 */ u64 start;
}; /* 2c */

#ifdef __cplusplus
extern "C" {
#endif
extern vu64 gTickOverflowCount;

void OSi_CountUpTick(void);
OSTick OS_GetTick(void);
u32 OS_GetTickLo(void);
void OSi_SetTimer(OSAlarm *alarm);
void OS_InitAlarm(void);

#ifdef __cplusplus
}
#endif
