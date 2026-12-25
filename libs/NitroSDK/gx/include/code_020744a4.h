#pragma once

#include "registers.h"
#include "types.h"

#define G3_CMD_LOAD_MTX44 0x16
#define G3_CMD_LOAD_MTX43 0x17
#define G3_CMD_MULT_MTX33 0x1a
#define GX_DISPCNT_MODE_OFF 0
#define INT_TO_Q12(x) ((x) << 12)

#define TO_FIXED12(x) ((x) << 12)

typedef enum { GX_BGMODE_0, GX_BGMODE_1, GX_BGMODE_2, GX_BGMODE_3, GX_BGMODE_4, GX_BGMODE_5, GX_BGMODE_6 } GXBGMode;

#ifdef __cplusplus
extern "C" {
#endif

void *G2_GetBG0ScrPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2_GetBG1ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
u32 G2_GetBG2ScrPtr(void);
u32 G2S_GetBG2ScrPtr(void);
u32 G2_GetBG3ScrPtr(void);
u32 G2S_GetBG3ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2_GetBG1CharPtr(void);
void *G2S_GetBG1CharPtr(void);
u32 G2_GetBG2CharPtr(void);
u32 G2S_GetBG2CharPtr(void);
u32 G2_GetBG3CharPtr(void);
u32 G2S_GetBG3CharPtr(void);
void G2x_SetBGyAffine_(vu16 *reg, const s32 *mtx, s32 centerX, s32 centerY, s32 x1, s32 y1);
void G2x_SetBlendAlpha_(vu16 *reg, u32 plane1, int plane2, u32 ev1, int ev2);
void G2x_SetBlendBrightness_(vu16 *reg, u32 plane, s32 brightness);

#ifdef __cplusplus
}
#endif
