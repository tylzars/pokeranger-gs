#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/messages.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

PointerStack *CreatePointerStack(u32 count);
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);

#ifdef __cplusplus
}
#endif

void DeletePointerStack(PointerStack *stack, ...);

// One brightness fade: its task, frame counts, kind and whether it is enabled.
typedef struct BlendBrightnessFadeSlot {
    /* 00 */ TaskEntry *mTask;
    /* 04 */ s16 mFrames;
    /* 06 */ u16 mFrameCount;
    /* 08 */ u8 mKind;
    /* 09 */ u8 mEnabled;
} BlendBrightnessFadeSlot;

#ifdef __cplusplus
extern "C" {
#endif

void PushPointerStack(PointerStack *stack, void *pointer);
void *PopPointerStack(PointerStack *stack);

#ifdef __cplusplus
}
#endif
