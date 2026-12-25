#pragma once

#include "types.h"
#include "code_020788a0.h"
#include "code_02078944.h"
#include "code_0206ef2c.h"

struct Unk02078b38;

struct Unk02078b38 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ OSAlarm *mUnk_04;
    /* 8 */ OSAlarm *mUnk_08;
};

#ifdef __cplusplus
extern "C" {
#endif

void OS_CreateAlarm(OSAlarm *alarm);
void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire);
void OS_SetAlarm(OSAlarm *alarm, OSTick tick, void (*handler)(void *), void *arg);

#ifdef __cplusplus
}
#endif
