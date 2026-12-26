#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/pointer_stack.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif
void InitBlendBrightnessFadeSlotsFaded(void);

#ifdef __cplusplus
}
#endif

extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

#ifdef __cplusplus
extern "C" {
#endif
void FreeBlendBrightnessFadeSlots(void);

u8 IsBlendBrightnessFadeSlotBusy(int screen);

#ifdef __cplusplus
}
#endif

// StartBlendBrightnessFade: its kind (from or to white) and its screen.
#define BLEND_FADE_KIND_IN_BRIGHT 2
#define BLEND_FADE_KIND_OUT_BRIGHT 3
#define BLEND_FADE_SCREEN_MAIN 0
#define BLEND_FADE_SCREEN_SUB 1
// Bits of BlendBrightnessFadeTables.mBitsByKind: count the level down from the maximum, make the level negative.
#define BLEND_FADE_BIT_REVERSE 1
#define BLEND_FADE_BIT_NEGATE 0x10
struct BlendBrightnessFadeTables;

struct BlendFadeKindValues {
    /* 0 */ s8 mByKind[4];
};

// The per kind tables of the brightness fade: the levels it ends at, its bits and the levels it starts at.
struct BlendBrightnessFadeTables {
    /* 0 */ struct BlendFadeKindValues mFinalLevels;
    /* 4 */ struct BlendFadeKindValues mBitsByKind;
    /* 8 */ struct BlendFadeKindValues mStartLevels;
};

extern const struct BlendBrightnessFadeTables gBlendBrightnessFadeTables;

void AdvanceBlendBrightnessFade(TaskEntry *task, BlendBrightnessFadeSlot *slot);

#ifdef __cplusplus
extern "C" {
#endif
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

u32 StartBlendBrightnessFadeWait(u16 frameCount);
void AdvanceBlendBrightnessFadeWait(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
