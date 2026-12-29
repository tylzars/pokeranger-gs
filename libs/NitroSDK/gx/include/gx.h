#pragma once

#include "System/types.h"
#include "System/registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void G2x_SetBlendBrightnessExt_(vu16 *reg, u32 plane1, u32 plane2, u32 ev1, u32 ev2, s32 brightness);

#ifdef __cplusplus
}
#endif

struct ExtPlttLoadState;

struct ExtPlttLoadState {
    /* 00 */ s32 mSubBgExtPaletteLoadBankMask;
    /* 04 */ s32 mObjExtPaletteLoadBase;
    /* 08 */ s32 mObjExtPaletteLoadBankMask;
    /* 0c */ s32 mBgExtPaletteLoadBaseOffset;
    /* 10 */ s32 mBgExtPaletteLoadBase;
    /* 14 */ s32 mBgExtPaletteLoadBankMask;
    /* 18 */ s32 mSubObjExtPaletteLoadBankMask;
};

#ifdef __cplusplus
extern "C" {
#endif

void GX_BeginLoadBGExtPltt(void);
void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size);
void GX_EndLoadBGExtPltt(void);
void GX_BeginLoadOBJExtPltt(void);
void GX_LoadOBJExtPltt(const void *src, u32 offset, u32 size);
void GX_EndLoadOBJExtPltt(void);

extern struct ExtPlttLoadState gSubBgExtPaletteLoadBankMask;
#ifdef __cplusplus
}
#endif

// the planes of G2_SetBlendAlpha and G2_SetBlendBrightness; BD is the backdrop
#define GX_BLEND_PLANEMASK_NONE 0
#define GX_BLEND_PLANEMASK_BG0 1
#define GX_BLEND_PLANEMASK_BG1 2
#define GX_BLEND_PLANEMASK_BG2 4
#define GX_BLEND_PLANEMASK_BG3 8
#define GX_BLEND_PLANEMASK_OBJ 0x10
#define GX_BLEND_PLANEMASK_BD 0x20

#ifdef __cplusplus
extern "C" {
#endif

asm void GX_SendFifo64B(const void *src, volatile void *dst);

#ifdef __cplusplus
}
#endif

// the planes GX_SetVisiblePlane (main engine) and GXS_SetVisiblePlane (sub engine) turn on
#define GX_PLANEMASK_BG0 1
#define GX_PLANEMASK_BG1 2
#define GX_PLANEMASK_BG2 4
#define GX_PLANEMASK_BG3 8
#define GX_PLANEMASK_OBJ 0x10
#define GX_PLANEMASK_ALL 0x1f

static inline void GX_SetVisiblePlane(s32 plane) {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (plane << 8);
}

static inline s32 GX_GetVisiblePlane() {
    return (reg_GX_DISPCNT & 0x1f00) >> 8;
}

static inline void GX_SetVisibleWnd(s32 window) {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | (window << 13);
}

// sprite characters in one row, numbered in steps of 32 bytes (32 KB in all)
#define GX_OBJVRAMMODE_CHAR_1D_32K 0x10

static inline void GX_SetOBJVRamModeChar(s32 mode) {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | mode;
}

// which screen the main engine draws to: the lower one or the upper one
#define GX_DISP_SELECT_SUB_MAIN 0
#define GX_DISP_SELECT_MAIN_SUB 1

static inline void GX_SetDispSelect(s32 select) {
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x8000) | (select << 15);
}

static inline void GXS_SetVisiblePlane(s32 plane) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (plane << 8);
}

static inline s32 GXS_GetVisiblePlane() {
    return (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
}

static inline void GXS_SetVisibleWnd(s32 window) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | (window << 13);
}

static inline void GXS_SetOBJVRamModeChar(s32 mode) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | mode;
}

// the first three arguments of G3_PolygonAttr and AddCommandListPolygonAttr
#define GX_LIGHTMASK_NONE 0
#define GX_POLYGONMODE_MODULATE 0
#define GX_POLYGONMODE_DECAL 1
#define GX_CULL_ALL 0
#define GX_CULL_FRONT 1
#define GX_CULL_BACK 2
#define GX_CULL_NONE 3
// translucent polygons write the depth buffer too
#define GX_POLYGON_ATTR_MISC_XLU_DEPTH_UPDATE 0x800

#ifdef __cplusplus
extern "C" {
#endif

s32 GetMasterBrightnessValue(vu16 *brightnessReg);

void GX_LoadBGPltt(const void *src, u32 offset, u32 size);
void GXS_LoadBGPltt(const void *src, u32 offset, u32 size);
void GX_LoadOBJPltt(const void *src, u32 offset, u32 size);
void GXS_LoadOBJPltt(const void *src, u32 offset, u32 size);
void GX_LoadOAM(const void *src, u32 offset, u32 size);
void GXS_LoadOAM(const void *src, u32 offset, u32 size);
void GX_LoadOBJ(const void *src, u32 offset, u32 size);
void GXS_LoadOBJ(const void *src, u32 offset, u32 size);

#ifdef __cplusplus
}
#endif
