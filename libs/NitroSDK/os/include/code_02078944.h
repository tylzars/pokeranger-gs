#pragma once

#include "registers.h"
#include "types.h"
#include "code_020766f0.h"
#include "code_020788a0.h"
#include "code_0206ef2c.h"

#define MEM_REGION_MAIN_RAM 0
#define MEM_REGION_MAIN_RAM_EXTRA 2
#define MEM_REGION_ITCM 3
#define MEM_REGION_DTCM 4
#define MEM_REGION_SHARED 5
#define MEM_REGION_WRAM 6

#define reg_OS_TM1CNT_L (*(vu16 *) 0x04000104)

#define reg_OS_TM1CNT_H (*(vu16 *) 0x04000106)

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
