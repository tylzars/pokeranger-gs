#include "ov004/edit_keyboard_create.h"
#include "ov004/pointer_stack.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/exp_heap.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_020744a4.h"
#include "display_blend_affine_setup.h"

extern "C" {

void InitBlendBrightnessFadeSlotsFaded(void) {
    gBlendBrightnessFadeSlots =
        (BlendBrightnessFadeSlot *) AllocZeroedExpHeapBlock(2 * sizeof(BlendBrightnessFadeSlot), 4);
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, 0x10);
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, 0x10);
}

void FreeBlendBrightnessFadeSlots(void) {
    FreeExpHeapBlockAndClearPointer(&gBlendBrightnessFadeSlots);
}

BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

u8 IsBlendBrightnessFadeSlotBusy(int screen) {
    BlendBrightnessFadeSlot *slot;
    if (screen == BLEND_FADE_SCREEN_SUB) {
        slot = gBlendBrightnessFadeSlots;
    } else {
        slot = gBlendBrightnessFadeSlots + 1;
    }
    return slot->mEnabled;
}

const struct BlendBrightnessFadeTables gBlendBrightnessFadeTables = {
    {{0, -16, 0, 0x10}},
    {{BLEND_FADE_BIT_REVERSE | BLEND_FADE_BIT_NEGATE, BLEND_FADE_BIT_NEGATE, BLEND_FADE_BIT_REVERSE, 0}},
    {{-16, 0, 0x10, 0}}};

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount) {
    BlendFadeKindValues startLevels = gBlendBrightnessFadeTables.mStartLevels;
    BlendBrightnessFadeSlot *slot;

    if (screen == BLEND_FADE_SCREEN_SUB) {
        slot = gBlendBrightnessFadeSlots;
    } else {
        slot = gBlendBrightnessFadeSlots + 1;
    }
    if (slot->mEnabled) {
        return FALSE;
    }
    if (screen == BLEND_FADE_SCREEN_SUB) {
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, plane, startLevels.mByKind[kind]);
    } else {
        G2x_SetBlendBrightness_(&reg_G2_BLDCNT, plane, startLevels.mByKind[kind]);
    }
    slot->mTask = AddTask(TASK_LIST_VBLANK, (TaskCallback) AdvanceBlendBrightnessFade, slot, 0xc8);
    slot->mFrames = 0;
    slot->mKind = kind;
    slot->mFrameCount = frameCount;
    slot->mEnabled = TRUE;
    return TRUE;
}

// Fade kinds, by the brightness levels they run: 0 from -16 to 0, 1 from 0 to -16, 2 from 16 to 0, 3 from 0 to 16.
void AdvanceBlendBrightnessFade(TaskEntry *task, BlendBrightnessFadeSlot *slot) {
    s32 level;
    s32 bits;
    BlendFadeKindValues bitsByKind = gBlendBrightnessFadeTables.mBitsByKind;
    BlendFadeKindValues finalLevels = gBlendBrightnessFadeTables.mFinalLevels;

    slot->mFrames++;
    level = FX_DivS32(slot->mFrames << 4, slot->mFrameCount);
    bits = (u8) bitsByKind.mByKind[slot->mKind];
    if ((bits & BLEND_FADE_BIT_REVERSE) != 0) {
        level = 0x10 - level;
    }
    if ((bits & BLEND_FADE_BIT_NEGATE) != 0) {
        level = -level;
    }
    if (slot == gBlendBrightnessFadeSlots) {
        G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, level);
    } else {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, level);
    }
    if (slot->mFrames < slot->mFrameCount) {
        return;
    }
    if (slot == gBlendBrightnessFadeSlots) {
        G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, finalLevels.mByKind[slot->mKind]);
    } else {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, finalLevels.mByKind[slot->mKind]);
    }
    slot->mEnabled = FALSE;
    RequestTaskRemoval(TASK_LIST_VBLANK, task);
}

u32 StartBlendBrightnessFadeWait(u16 frameCount) {
    BlendBrightnessFadeSlot *slot = gBlendBrightnessFadeSlots;

    if (slot->mEnabled != 0) {
        return FALSE;
    }
    slot->mTask = AddTask(TASK_LIST_VBLANK, AdvanceBlendBrightnessFadeWait, slot, 200);
    slot->mFrames = 0;
    slot->mFrameCount = frameCount;
    slot->mEnabled = TRUE;
    return TRUE;
}

void AdvanceBlendBrightnessFadeWait(TaskEntry *task, void *arg) {
    BlendBrightnessFadeSlot *slot = (BlendBrightnessFadeSlot *) arg;
    slot->mFrames++;
    if (slot->mFrames >= slot->mFrameCount) {
        slot->mEnabled = FALSE;
        RequestTaskRemoval(TASK_LIST_VBLANK, task);
    }
}
}
