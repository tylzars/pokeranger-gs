#pragma once

#include "ov004/code_02296554.h"

#ifdef __cplusplus
extern "C" {
#endif

extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

void func_ov004_022966dc(void);

#ifdef __cplusplus
}
#endif

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 IsBlendBrightnessFadeSlotBusy(int screen);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"

struct Unkov004_022afef8;

typedef struct Unkov004_022afef8B {
    /* 0 */ s8 mUnk_00[4];
} Unkov004_022afef8B;

typedef struct Unkov004_022afef8 {
    /* 0 */ Unkov004_022afef8B mUnk_00;
    /* 4 */ Unkov004_022afef8B mUnk_04;
    /* 8 */ Unkov004_022afef8B mUnk_08;
} Unkov004_022afef8;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct Unkov004_022afef8 data_ov004_022afef8;

u32 StartBlendBrightnessFade(s32 a0, s32 a1, u32 a2, u16 a3);
void func_ov004_022967ec(TaskEntry *a0, void *a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 StartBlendBrightnessFadeWait(u16 frameCount);
void AdvanceBlendBrightnessFadeWait(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
