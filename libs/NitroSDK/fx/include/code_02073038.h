#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_02073038(void);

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

u32 GX_HBlankIntr(s32 enable);

#ifdef __cplusplus
}
#endif

#define GX_DISPCNT_MODE_MASK 0x30000

#define GX_DISPCNT_MODE_SHIFT 16

#define GX_DISPCNT_MODE_GRAPHICS 1

#define GX_DISPCNT_KEEP_MASK 0xfff0fff0 // everything except the display mode and BG mode

#define reg_GX_DISPSTAT (*(vu16 *) 0x04000004)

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
