#pragma once

#include "ov004/edit_keyboard.h"
#include "ov004/obj_char_ranges.h"
#include "System/types.h"
#include "arm_fifo_messaging.h"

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

void CombineDispcntBits(int screen, u32 bits);
void ClearDispcntBits(int screen, u32 bits);
void WriteWinRect(int screen, int window, const u16 *rect);
void WriteWinInOutBits(int screen, int selector, u32 bits, int extraBitFlag);

#ifdef __cplusplus
}
#endif

extern char *gHlNscNames[20];
extern void *gHlScr;

#ifdef __cplusplus
extern "C" {
#endif

void InitHlScr(void);
void ReleaseHlScr(void);
void LoadHlScr(int scrIndex);
void LoadHlSetScr(void);
void LoadHlListScr(void);
void UploadHlScr(TaskEntry *entry, void *arg);

extern u8 gSubScreenMessageShown;

void ClearSubScreenMessageShown(void);
BOOL ShowSubScreenMessage(u32 index, s32 column, u32 value);
BOOL HideSubScreenMessage(void);

#ifdef __cplusplus
}
#endif
