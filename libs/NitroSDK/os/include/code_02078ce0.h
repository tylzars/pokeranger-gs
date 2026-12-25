#pragma once

#include "types.h"
#include "code_020766f0.h"
#include "code_020788a0.h"
#include "code_02078944.h"
#include "code_0206ef2c.h"

struct Unk02078ce0;

struct Unk02078ce0B;

struct Unk02078ce0 {
    /* 00 */ void (*mUnk_00)(...);
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ struct Unk02078ce0 *mUnk_14;
    /* 18 */ struct Unk02078ce0 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk02078ce0B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02078ce0 *mUnk_0c;
    /* 10 */ struct Unk02078ce0 *mUnk_10;
};

#ifdef __cplusplus
extern "C" {
#endif

void OS_CancelAlarm(OSAlarm *alarm);
asm void AlarmTimerEntry(void *arg);
void OSi_AlarmHandler(void);
void OS_InitVAlarm(void);

#ifdef __cplusplus
}
#endif
