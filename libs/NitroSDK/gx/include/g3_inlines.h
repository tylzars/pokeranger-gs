#pragma once

#include "registers.h"
#include "types.h"

static inline void G3_MtxMode(s32 mode) {
    reg_G3_MTX_MODE = mode;
}

static inline void G3_PushMtx() {
    reg_G3_MTX_PUSH = 0;
}

static inline void G3_PopMtx(s32 num) {
    reg_G3_MTX_POP = num;
}

static inline void G3_RestoreMtx(s32 num) {
    reg_G3_MTX_RESTORE = num;
}

static inline void G3_Identity() {
    reg_G3_MTX_IDENTITY = 0;
}

static inline void G3_Scale(s32 x, s32 y, s32 z) {
    reg_G3_MTX_SCALE = x;
    reg_G3_MTX_SCALE = y;
    reg_G3_MTX_SCALE = z;
}

static inline void G3_Translate(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

static inline void G3_Color(u16 rgb) {
    reg_G3_COLOR = rgb;
}

static inline void G3_TexCoord(s32 s, s32 t) {
    reg_G3_TEXCOORD = (u32) (u16) (s >> 8) | ((u32) (u16) (t >> 8) << 16);
}

static inline void G3_Vtx(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u32) (u16) x | ((u32) (u16) y << 16);
    reg_G3_VTX_16 = (u32) (u16) z;
}

static inline void G3_VtxXY(s16 x, s16 y) {
    reg_G3_VTX_XY = (u32) (u16) x | ((u32) (u16) y << 16);
}

static inline void G3_PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    reg_G3_POLYGON_ATTR = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void G3_TexImageParam(s32 format, s32 gen, s32 sizeS, s32 sizeT, s32 repeat, s32 flip, s32 color0,
                                    u32 address) {
    reg_G3_TEXIMAGE_PARAM = (address >> 3) | (format << 26) | (gen << 30) | (sizeS << 20) | (sizeT << 23) |
                            (repeat << 16) | (flip << 18) | (color0 << 29);
}

static inline void G3_TexPlttBase(u32 address, s32 format) {
    reg_G3_TEXPLTT_BASE = address >> (4 - (format == 2));
}

static inline void G3_Begin(s32 primitive) {
    reg_G3_BEGIN_VTXS = primitive;
}

static inline void G3_End() {
    reg_G3_END_VTXS = 0;
}
