#include "ov004/messages.h"
#include "registers.h"
#include "ov004/code_02296554.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_020744a4.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "ov004/code_02296694.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_02298698.h"
#include "display_blend_affine_setup.h"
#include "ov004/code_0227d1c8.h"

void *AllocZeroedExpHeapBlock(u32 size, s32 alignment);
extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;
void OS_Terminate(void);

void InitBlendBrightnessFadeSlotsFaded(void) {
    gBlendBrightnessFadeSlots = AllocZeroedExpHeapBlock(0x18, 4);
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, 0x10);
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, 0x10);
}

void FreeBlendBrightnessFadeSlots(void) {
    FreeExpHeapBlockAndClearPointer(&gBlendBrightnessFadeSlots);
}

extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

u8 IsBlendBrightnessFadeSlotBusy(int screen) {
    BlendBrightnessFadeSlot *slot;
    if (screen == 1) {
        slot = gBlendBrightnessFadeSlots;
    } else {
        slot = gBlendBrightnessFadeSlots + 1;
    }
    return slot->mEnabled;
}

BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

const struct BlendBrightnessFadeTables gBlendBrightnessFadeTables = {
    {{0, -16, 0, 0x10}}, {{0x11, 0x10, 1, 0}}, {{-16, 0, 0x10, 0}}};

u32 StartBlendBrightnessFade(s32 a0, s32 a1, u32 a2, u16 a3) {
    BlendFadeKindValues b0 = gBlendBrightnessFadeTables.mStartLevels;
    BlendBrightnessFadeSlot *v1;

    if (a1 == 1) {
        v1 = gBlendBrightnessFadeSlots;
    } else {
        v1 = gBlendBrightnessFadeSlots + 1;
    }
    if (v1->mEnabled) {
        return 0;
    }
    if (a1 == 1) {
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, a2, b0.mByKind[a0]);
    } else {
        G2x_SetBlendBrightness_(&reg_G2_BLDCNT, a2, b0.mByKind[a0]);
    }
    v1->mTask = AddTask(1, AdvanceBlendBrightnessFade, (void *) v1, 0xc8);
    v1->mFrames = 0;
    v1->mKind = a0;
    v1->mFrameCount = a3;
    v1->mEnabled = 1;
    return 1;
}

void AdvanceBlendBrightnessFade(TaskEntry *a0, void *arg) {
    BlendBrightnessFadeSlot *a1 = arg;
    s32 v11;
    s32 v12;
    BlendFadeKindValues b4 = gBlendBrightnessFadeTables.mBitsByKind;
    BlendFadeKindValues b0 = gBlendBrightnessFadeTables.mFinalLevels;

    a1->mFrames++;
    v11 = FX_DivS32(a1->mFrames << 4, a1->mFrameCount);
    v12 = (u8) b4.mByKind[a1->mKind];
    if ((v12 & 1) != 0) {
        v11 = 0x10 - v11;
    }
    if ((v12 & 0x10) != 0) {
        v11 = -v11;
    }
    if (a1 == gBlendBrightnessFadeSlots) {
        G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, v11);
    } else {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, v11);
    }
    if (a1->mFrames < a1->mFrameCount) {
        return;
    }
    if (a1 == gBlendBrightnessFadeSlots) {
        G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, b0.mByKind[a1->mKind]);
    } else {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, b0.mByKind[a1->mKind]);
    }
    a1->mEnabled = 0;
    RequestTaskRemoval(1, a0);
}

TaskEntry *AddTask(u32 a0, TaskCallback a1, void *a2, u32 a3);
void RequestTaskRemoval(u32 a0, TaskEntry *a1);

extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

u32 StartBlendBrightnessFadeWait(u16 frameCount) {
    BlendBrightnessFadeSlot *slot = gBlendBrightnessFadeSlots;

    if (slot->mEnabled != 0) {
        return 0;
    }
    slot->mTask = AddTask(1, AdvanceBlendBrightnessFadeWait, (void *) slot, 200);
    slot->mFrames = 0;
    slot->mFrameCount = frameCount;
    slot->mEnabled = 1;
    return 1;
}

void AdvanceBlendBrightnessFadeWait(TaskEntry *task, void *arg) {
    BlendBrightnessFadeSlot *slot = arg;
    slot->mFrames++;
    if (slot->mFrames >= slot->mFrameCount) {
        slot->mEnabled = 0;
        RequestTaskRemoval(1, task);
    }
}
