#include "graphics_init_and_modes.h"
#include "display_and_blank_interrupts.h"
#include "background_screen_and_character_loading.h"
#include "low_entropy_data_and_halt.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "graphics_hardware_startup.h"
#include "System/OSLockId.h"
#include "mi_memory.h"

void NopSystemInit(void) {}

s32 FindAsinIdx(s32 sineValue, s32 unused) {
    s32 low;
    s32 high;
    s32 wanted;
    s32 middle;
    s32 tableValue;

    if (sineValue >= 0) {
        low = 0;
        high = 0x400;
    } else {
        low = 0xc00;
        high = 0x1000;
    }
    wanted = sineValue << 0x10 >> 0x10;
    while (low <= high) {
        middle = (low + high) / 2;
        tableValue = FX_SinCosTable_[middle * 2];
        if ((sineValue << 0x10 >> 0x10) != tableValue) {
            if (tableValue < wanted) {
                low = middle + 1;
            } else {
                high = middle - 1;
            }
        } else {
            break;
        }
    }
    return (u16) ((middle << 0x11) + ((u32) (middle << 0x11 >> 0xc) >> 0x13) >> 0xd);
}

void GX_Init(void) {
    s32 newLockId;

    reg_GX_POWCNT |= 0x8000;
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    reg_GX_POWCNT |= 1;
    GX_InitGXState();
    while (gVramLockId == 0) {
        newLockId = OS_GetLockID();
        if (newLockId == -3) {
            OS_Terminate();
        }
        gVramLockId = newLockId;
    }
    reg_GX_DISPSTAT = 0;
    reg_GX_DISPCNT = 0;
    if (GXi_DmaId != -1) {
        MI_DmaFill32(GXi_DmaId, &reg_G2_BG0CNT, 0, 0x60);
        reg_GX_MASTER_BRIGHT = 0;
        MI_DmaFill32(GXi_DmaId, &reg_GXS_DB_DISPCNT, 0, 0x70);
    } else {
        MIi_CpuClear32(0, &reg_G2_BG0CNT, 0x60);
        reg_GX_MASTER_BRIGHT = 0;
        MIi_CpuClear32(0, &reg_GXS_DB_DISPCNT, 0x70);
    }
    reg_G2_BG2PA = 0x100;
    reg_G2_BG2PD = 0x100;
    reg_G2_BG3PA = 0x100;
    reg_G2_BG3PD = 0x100;
    reg_G2S_DB_BG2PA = 0x100;
    reg_G2S_DB_BG2PD = 0x100;
    reg_G2S_DB_BG3PA = 0x100;
    reg_G2S_DB_BG3PD = 0x100;
}

s32 GX_HBlankIntr(s32 enable) {
    s32 prevEnable;

    prevEnable = reg_GX_DISPSTAT & 0x10;
    if (enable != 0) {
        reg_GX_DISPSTAT = reg_GX_DISPSTAT | 0x10;
    } else {
        reg_GX_DISPSTAT = reg_GX_DISPSTAT & ~0x10;
    }
    return prevEnable;
}

u16 gDispOn = 1;
u32 GXi_DmaId = 3;
u16 gVramLockId;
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
    gDispOn = 0;
    gSavedDispMode = (cnt & GX_DISPCNT_MODE_MASK) >> GX_DISPCNT_MODE_SHIFT;
    reg_GX_DISPCNT = cnt & ~GX_DISPCNT_MODE_MASK;
}

void GX_DispOn(void) {
    u16 mode;
    gDispOn = 1;
    mode = gSavedDispMode;
    if (mode != GX_DISPCNT_MODE_OFF) {
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~GX_DISPCNT_MODE_MASK) | (mode << GX_DISPCNT_MODE_SHIFT);
        return;
    }
    reg_GX_DISPCNT |= GX_DISPCNT_MODE_GRAPHICS << GX_DISPCNT_MODE_SHIFT;
}

void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0As) {
    u16 isDispOn = gDispOn;
    u32 cur = reg_GX_DISPCNT;
    gSavedDispMode = dispMode;
    if (isDispOn == 0) {
        dispMode = GX_DISPCNT_MODE_OFF;
    }
    reg_GX_DISPCNT = (cur & GX_DISPCNT_KEEP_MASK) | (dispMode << GX_DISPCNT_MODE_SHIFT) | bgMode | (bg0As << 3);
    if (gSavedDispMode == GX_DISPCNT_MODE_OFF) {
        gDispOn = 0;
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
