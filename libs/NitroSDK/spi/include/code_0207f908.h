#pragma once

#include "types.h"
#include "sound_stream_control.h"

typedef struct {
    /* 00 */ u16 init;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ PMSleepCallbackInfo *postList;
    /* 18 */ PMSleepCallbackInfo *preList;
    /* 1c */ u32 lock;
    /* 20 */ void (*cb)(u32 result, void *arg);
    /* 24 */ void *cbArg;
    /* 28 */ u16 *resultPtr;
} PMWork;

#ifdef __cplusplus
extern "C" {
#endif

extern PMWork gPowerCommand;

BOOL PMi_Lock(void);

#ifdef __cplusplus
}
#endif

struct Unk020c85ac;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020c85ac {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 *mUnk_24;
    /* 28 */ u16 *mUnk_28;
};

s32 OS_GetCpsrIrqBits(void);
u32 OS_GetProcMode(void);

void func_0207f928(void);
void func_0207f968(void);
void func_0207f9b8(void);

#ifdef __cplusplus
}
#endif

#include "os_reset.h"

#define MICROPHONE_BUFFER_ALIGNMENT_MASK 0x1f
#define MICROPHONE_MIN_SAMPLING_RATE 0x400

#define PM_PXI_TAG 8

// Words in shared memory: a frame counter the other processor advances, and a status word.
#define PM_SHARED_FRAME_COUNT ((vu32 *) 0x027ffc3c)

#ifdef __cplusplus
extern "C" {
#endif

void PMi_DummyCallback(u32 result, u32 *p);
void PMi_CallCallbackAndUnlock(u32 result);
void PM_Init(void);
void PMi_CommonCallback(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 func_0207fb7c(s32 *a0, s32 a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int PMi_SendSleepStart(u32 trigger, u32 keyIntrData);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern s32 (*data_020a9b1c[])(...);

int func_0207fcc8(u32 a0, u32 a1, u16 *a2, void (*a3)(u32, u32 *), u32 *a4);
int func_0207fd4c(u32 a0, u32 a1, u16 *a2);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int PMi_SetLEDAsync(u32 status, void (*cb)(u32, u32 *), u32 *arg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int PM_SetBackLightAsync(u32 target, u32 sw, void (*cb)(u32, u32 *), u32 *arg);

#ifdef __cplusplus
}
#endif

#include "code_0207ff84.h"

#ifdef __cplusplus
extern "C" {
#endif

int PM_SetBackLight(u32 a0, u32 a1);
s32 func_0207fee4(s32 (*a0)(...), s32 *a1);
s32 func_0207ff38(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int PMi_WriteRegister(u32 v);
int PM_GetBackLight(u32 *top, u32 *bottom);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void PMi_SendPxiData(u32 data);

#ifdef __cplusplus
}
#endif

#include "registers.h"
#include "code_020766f0.h"
#include "code_0207699c.h"
#include "code_0206ef2c.h"

#define REG_IF (*(vu32 *) 0x4000214)

#define REG_POWCNT (reg_GX_POWCNT)

#define REG_DISPCNT_A (&reg_GX_DISPCNT)

#define REG_DISPCNT_B (&reg_GXS_DB_DISPCNT)

#define PM_SHARED_WORD_C40 ((vu16 *) 0x027ffc40)

#define PM_IRQ_ALL 0x3fffff

#define PM_IRQ_VCOUNT 0x8

#define PM_IRQ_FIFO_RECV 0x40000

#define PM_IRQ_BIT20 0x100000

// Spin count used between retries of a request.
#define PM_RETRY_WAIT 0xa3a47

#ifdef __cplusplus
extern "C" {
#endif

void PM_GoSleepMode(u32 trigger, u32 logic, u32 keyPattern);
BOOL PMi_SetLCDPower(int sw, int led, int skip, int isSync);

#ifdef __cplusplus
}
#endif

#define POWER_SWITCH_ARG_OFF 0
#define POWER_SWITCH_ARG_ON 1

#define reg_GX_POWCNT (*(vu16 *) 0x04000304)

// Values of the sw argument of the power and backlight commands.
#define POWER_SWITCH_OFF 0

#define POWER_SWITCH_ON 1

#ifdef __cplusplus
extern "C" {
#endif

BOOL PM_SetLCDPower(u32 sw);
BOOL PM_GetLCDPower(void);

#ifdef __cplusplus
}
#endif
