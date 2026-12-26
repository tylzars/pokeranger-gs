#pragma once

#include "ov004/code_02296554.h"

#ifdef __cplusplus
extern "C" {
#endif

extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

void FreeBlendBrightnessFadeSlots(void);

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

struct BlendBrightnessFadeTables;

typedef struct BlendFadeKindValues {
    /* 0 */ s8 mByKind[4];
} BlendFadeKindValues;

typedef struct BlendBrightnessFadeTables {
    /* 0 */ BlendFadeKindValues mFinalLevels;
    /* 4 */ BlendFadeKindValues mBitsByKind;
    /* 8 */ BlendFadeKindValues mStartLevels;
} BlendBrightnessFadeTables;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct BlendBrightnessFadeTables gBlendBrightnessFadeTables;

u32 StartBlendBrightnessFade(s32 a0, s32 a1, u32 a2, u16 a3);
void AdvanceBlendBrightnessFade(TaskEntry *a0, void *a1);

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
