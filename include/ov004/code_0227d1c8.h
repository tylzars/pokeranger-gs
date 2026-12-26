#pragma once

#include "main/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "types.h"

typedef struct AnimatedIcon {
    /* 00 */ TaskEntry *mTask;
    /* 04 */ OamEntry *mOamEntry;
    /* 08 */ u8 mPaletteIndex;
    /* 09 */ u8 mStepFrames;
} AnimatedIcon;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gAnimatedIconPalettes[3];
extern AnimatedIcon *gAnimatedIcon;

void CreateAnimatedIcon(int index);
void ReleaseAnimatedIcon(void);
void AdvanceAnimatedIcon(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
