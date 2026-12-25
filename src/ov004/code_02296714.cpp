#include "ov004/edit_keyboard_create.h"
#include "registers.h"
#include "ov004/code_022965e4.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022966dc.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_020744a4.h"
#include "display_blend_affine_setup.h"

BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

const struct Unkov004_022afef8 data_ov004_022afef8 = {{{0, -16, 0, 0x10}}, {{0x11, 0x10, 1, 0}}, {{-16, 0, 0x10, 0}}};

u32 StartBlendBrightnessFade(s32 a0, s32 a1, u32 a2, u16 a3) {
    Unkov004_022afef8B b0 = data_ov004_022afef8.mUnk_08;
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
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, a2, b0.mUnk_00[a0]);
    } else {
        G2x_SetBlendBrightness_(&reg_G2_BLDCNT, a2, b0.mUnk_00[a0]);
    }
    v1->mTask =
        (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) (TaskCallback) func_ov004_022967ec, (void *) v1, (u32) 0xc8);
    v1->mFrames = 0;
    v1->mKind = a0;
    v1->mFrameCount = a3;
    v1->mEnabled = 1;
    return 1;
}

void func_ov004_022967ec(TaskEntry *a0, BlendBrightnessFadeSlot *a1) {
    s32 v11;
    s32 v12;
    Unkov004_022afef8B b4 = data_ov004_022afef8.mUnk_04;
    Unkov004_022afef8B b0 = data_ov004_022afef8.mUnk_00;

    a1->mFrames++;
    v11 = FX_DivS32(a1->mFrames << 4, a1->mFrameCount);
    v12 = (u8) b4.mUnk_00[a1->mKind];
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
        G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, b0.mUnk_00[a1->mKind]);
    } else {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, b0.mUnk_00[a1->mKind]);
    }
    a1->mEnabled = 0;
    func_ov004_0229895c(1, a0);
}

