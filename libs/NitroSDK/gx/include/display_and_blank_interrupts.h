#pragma once

#include "gx_display_modes.h"
#include "System/registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_Init(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 GX_HBlankIntr(s32 enable);

#ifdef __cplusplus
}
#endif

#define GX_DISPCNT_MODE_MASK 0x30000

#define GX_DISPCNT_MODE_SHIFT 16

// Values of the display mode field of the display control register; OFF: the display is off
#define GX_DISPCNT_MODE_OFF 0
#define GX_DISPCNT_MODE_GRAPHICS 1

#define GX_DISPCNT_KEEP_MASK 0xfff0fff0 // everything except the display mode and BG mode

#define GX_DISPSTAT_VBLANK_IRQ 0x0008

#ifdef __cplusplus
extern "C" {
#endif

extern u16 gVramLockId;
extern u16 gSavedDispMode;

u16 GX_VBlankIntr(BOOL enable);
void GX_DispOff(void);
void GX_DispOn(void);
void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0As);
void GXS_SetGraphicsMode(u32 bgMode);
void GXx_SetMasterBrightness_(vu16 *reg, s32 brightness);

#ifdef __cplusplus
}
#endif
