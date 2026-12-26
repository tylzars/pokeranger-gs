#include "code_02075da8.h"
#include "graphics_hardware_startup.h"
#include "code_020793dc.h"
#include "code_02079c48.h"
#include "code_02075988.h"

struct Unk02076130 gSubBgExtPaletteLoadBankMask;

s32 func_0207415c(void);
void func_02073858(s32 a0);
s32 func_02074138(void);

void func_02075da8(void) {
    s32 v1;

    v1 = func_02074138();
    gSubBgExtPaletteLoadBankMask.mUnk_14 = v1;
    switch (v1) {
        case 0:
            break;
        case 0x10:
            gSubBgExtPaletteLoadBankMask.mUnk_10 = HW_LCDC_VRAM_E;
            gSubBgExtPaletteLoadBankMask.mUnk_0c = 0;
            break;
        case 0x40:
            gSubBgExtPaletteLoadBankMask.mUnk_10 = 0x6894000;
            gSubBgExtPaletteLoadBankMask.mUnk_0c = 0x4000;
            break;
        case 0x20:
        case 0x60:
            gSubBgExtPaletteLoadBankMask.mUnk_10 = 0x6890000;
            gSubBgExtPaletteLoadBankMask.mUnk_0c = 0;
            break;
    }
}

void func_02075e48(const void *a0, u32 a1, u32 a2) {
    u32 v1 = gSubBgExtPaletteLoadBankMask.mUnk_10 + a1 - gSubBgExtPaletteLoadBankMask.mUnk_0c;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) v1, a2, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) v1, a2);
    }
}

void func_02075eb8(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    func_02073858(gSubBgExtPaletteLoadBankMask.mUnk_14);
    gSubBgExtPaletteLoadBankMask.mUnk_14 = 0;
    gSubBgExtPaletteLoadBankMask.mUnk_10 = 0;
    gSubBgExtPaletteLoadBankMask.mUnk_0c = 0;
}

void func_02075f00(void) {
    s32 v1;

    v1 = func_0207415c();
    gSubBgExtPaletteLoadBankMask.mUnk_08 = v1;
    if (v1 == 0) {
        return;
    }
    if (v1 != 0x20) {
        if (v1 == 0x40) {
            gSubBgExtPaletteLoadBankMask.mUnk_04 = 0x6894000;
        }
        return;
    }
    gSubBgExtPaletteLoadBankMask.mUnk_04 = 0x6890000;
}

void func_02075f48(const void *a0, u32 a1, u32 a2) {
    u32 v1 = gSubBgExtPaletteLoadBankMask.mUnk_04 + a1;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) v1, a2, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) v1, a2);
    }
}

void func_02075fb4(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForOBJExtPltt(gSubBgExtPaletteLoadBankMask.mUnk_08);
    gSubBgExtPaletteLoadBankMask.mUnk_08 = 0;
    gSubBgExtPaletteLoadBankMask.mUnk_04 = 0;
}
