#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void G3_LoadMtx43(const void *mtx);

#ifdef __cplusplus
}
#endif

// Geometry FIFO commands that load a matrix
#define G3_CMD_LOAD_MTX44 0x16
#define G3_CMD_LOAD_MTX43 0x17
#include "fx.h"
#include "System/registers.h"

#define TO_FIXED12(x) ((x) << 12)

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
void G2x_SetBGyAffine_(vu16 *reg, const s32 *mtx, s32 centerX, s32 centerY, s32 offsetX, s32 offsetY);
void G2x_SetBlendAlpha_(vu16 *reg, u32 plane1, int plane2, u32 ev1, int ev2);
void G2x_SetBlendBrightness_(vu16 *reg, u32 plane, s32 brightness);

void GX_LoadBG0Scr(const void *src, u32 offset, u32 size);
void GXS_LoadBG0Scr(const void *src, u32 offset, u32 size);
void GX_LoadBG1Scr(const void *src, u32 offset, u32 size);
void GXS_LoadBG1Scr(const void *src, u32 offset, u32 size);
void GX_LoadBG2Scr(const void *src, u32 offset, u32 size);

extern u32 GXi_DmaId;

void GXS_LoadBG2Scr(const void *src, u32 offset, u32 size);
void GX_LoadBG3Scr(const void *src, u32 offset, u32 size);
void GXS_LoadBG3Scr(const void *src, u32 offset, u32 size);
void GX_LoadBG0Char(const void *src, u32 offset, u32 size);
void GXS_LoadBG0Char(const void *src, u32 offset, u32 size);
void GX_LoadBG1Char(const void *src, u32 offset, u32 size);
void GXS_LoadBG1Char(const void *src, u32 offset, u32 size);
void GX_LoadBG2Char(const void *src, u32 offset, u32 size);
void GXS_LoadBG2Char(const void *src, u32 offset, u32 size);
void GX_LoadBG3Char(const void *src, u32 offset, u32 size);
void GXS_LoadBG3Char(const void *src, u32 offset, u32 size);

#ifdef __cplusplus
}
#endif
