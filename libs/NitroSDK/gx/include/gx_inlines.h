#pragma once

#include "registers.h"
#include "types.h"

static inline void GX_SetVisiblePlane(s32 plane) {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (plane << 8);
}

static inline s32 GX_GetVisiblePlane() {
    return (reg_GX_DISPCNT & 0x1f00) >> 8;
}

static inline void GX_SetVisibleWnd(s32 window) {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | (window << 13);
}

static inline void GX_SetOBJVRamModeChar(s32 mode) {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | mode;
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
