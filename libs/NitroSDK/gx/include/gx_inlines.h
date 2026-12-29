#pragma once

#include "gx_blend_planes.h"
#include "System/registers.h"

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
