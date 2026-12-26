#pragma once

#include "ov004/messages.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022965c8(PointerStack *a0, ...);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"
#include "types.h"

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
void InitBlendBrightnessFadeSlotsFaded(void);

#ifdef __cplusplus
}
#endif
