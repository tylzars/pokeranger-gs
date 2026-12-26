#include "vertical_and_horizontal_blank_interrupts.h"
#include "code_02073038.h"
#include "code_02075988.h"

u32 GX_HBlankIntr(s32 enable) {
    u32 prevEnable;

    prevEnable = reg_GX_DISPSTAT & 0x10;
    if (enable != 0) {
        reg_GX_DISPSTAT |= 0x10;
    } else {
        reg_GX_DISPSTAT &= ~0x10;
    }
    return prevEnable;
}

u16 data_020a9810 = 1;
u32 GXi_DmaId = 3;
u16 gSavedDispMode;

u16 GX_VBlankIntr(BOOL enable) {
    u16 previous = reg_GX_DISPSTAT & GX_DISPSTAT_VBLANK_IRQ;
    if (enable) {
        reg_GX_DISPSTAT |= GX_DISPSTAT_VBLANK_IRQ;
    } else {
        reg_GX_DISPSTAT &= ~GX_DISPSTAT_VBLANK_IRQ;
    }
    return previous;
}

// Switches the displays off, remembering the display mode for GX_DispOn.
void GX_DispOff(void) {
    u32 cnt = reg_GX_DISPCNT;
    data_020a9810 = 0;
    gSavedDispMode = (cnt & GX_DISPCNT_MODE_MASK) >> GX_DISPCNT_MODE_SHIFT;
    reg_GX_DISPCNT = cnt & ~GX_DISPCNT_MODE_MASK;
}

void GX_DispOn(void) {
    u16 mode;
    data_020a9810 = 1;
    mode = gSavedDispMode;
    if (mode != 0) {
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~GX_DISPCNT_MODE_MASK) | (mode << GX_DISPCNT_MODE_SHIFT);
        return;
    }
    reg_GX_DISPCNT |= GX_DISPCNT_MODE_GRAPHICS << GX_DISPCNT_MODE_SHIFT;
}

void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0As) {
    u16 isDispOn = data_020a9810;
    u32 cur = reg_GX_DISPCNT;
    gSavedDispMode = (u16) dispMode;
    if (isDispOn == 0) {
        dispMode = 0;
    }
    reg_GX_DISPCNT = (cur & GX_DISPCNT_KEEP_MASK) | (dispMode << GX_DISPCNT_MODE_SHIFT) | bgMode | (bg0As << 3);
    if (gSavedDispMode == 0) {
        data_020a9810 = 0;
    }
}

// Sets the background mode of the sub screen (DISPCNT bits 0-2).
void GXS_SetGraphicsMode(u32 bgMode) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x7) | bgMode;
}

// Writes the master brightness register: 0 for no change, 0x4000 | brightness to brighten, 0x8000 | -brightness to
// darken.
void GXx_SetMasterBrightness_(vu16 *reg, s32 brightness) {
    if (brightness == 0) {
        *reg = 0;
        return;
    }
    if (brightness > 0) {
        *reg = brightness | 0x4000;
    } else {
        *reg = -brightness | 0x8000;
    }
}
