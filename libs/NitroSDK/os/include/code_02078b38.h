#pragma once

#include "types.h"
#include "code_020788a0.h"
#include "code_02078944.h"
#include "code_0206ef2c.h"

struct Unk02078b38;

struct Unk02078b38 {
    /* 0 */ u16 initialized;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ OSAlarm *head;
    /* 8 */ OSAlarm *tail;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unk02078b38 sAlarmQueue;

void OS_CreateAlarm(OSAlarm *alarm);
void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire);
void OS_SetAlarm(OSAlarm *alarm, OSTick tick, void (*handler)(void *), void *arg);

#ifdef __cplusplus
}
#endif
