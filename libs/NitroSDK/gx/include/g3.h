#pragma once

#include "gx.h"
#include "System/registers.h"
#include "System/types.h"

enum G3TexFormat {
    G3_TEX_FORMAT_NONE,
    G3_TEX_FORMAT_PLTT4 = 2,
    G3_TEX_FORMAT_PLTT16,
    G3_TEX_FORMAT_PLTT256,
    G3_TEX_FORMAT_A5I3 = 6,
    G3_TEX_FORMAT_DIRECT = 7
};
enum G3TexGen { G3_TEX_GEN_NONE, G3_TEX_GEN_TEXCOORD, G3_TEX_GEN_VERTEX = 3 };
enum G3TexSizeS { G3_TEX_SIZE_S_8, G3_TEX_SIZE_S_16, G3_TEX_SIZE_S_32, G3_TEX_SIZE_S_1024 = 7 };
enum G3TexSizeT { G3_TEX_SIZE_T_8, G3_TEX_SIZE_T_16, G3_TEX_SIZE_T_32, G3_TEX_SIZE_T_1024 = 7 };
enum G3TexRepeat { G3_TEX_REPEAT_NONE, G3_TEX_REPEAT_T = 2, G3_TEX_REPEAT_ST = 3 };
enum G3TexFlip { G3_TEX_FLIP_NONE, G3_TEX_FLIP_ST = 3 };
enum G3TexColor0 { G3_TEX_COLOR0_USE, G3_TEX_COLOR0_TRANSPARENT };

#define GX_MTXMODE_PROJECTION 0
#define GX_MTXMODE_POSITION 1
#define GX_MTXMODE_POSITION_VECTOR 2
#define GX_MTXMODE_TEXTURE 3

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

static inline void G3_TexCoord(s32 sCoord, s32 tCoord) {
    reg_G3_TEXCOORD = (u32) (u16) (s16) (sCoord >> 8) | ((u32) (u16) (s16) (tCoord >> 8) << 16);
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

static inline void G3_TexImageParam(enum G3TexFormat format, enum G3TexGen gen, enum G3TexSizeS sizeS,
                                    enum G3TexSizeT sizeT, enum G3TexRepeat repeat, enum G3TexFlip flip,
                                    enum G3TexColor0 color0, u32 address) {
    reg_G3_TEXIMAGE_PARAM = (address >> 3) | (format << 26) | (gen << 30) | (sizeS << 20) | (sizeT << 23) |
                            (repeat << 16) | (flip << 18) | (color0 << 29);
}

static inline void G3_TexPlttBase(u32 address, s32 format) {
    reg_G3_TEXPLTT_BASE = address >> (4 - (format == 2));
}

#define GX_BEGIN_TRIANGLES 0
#define GX_BEGIN_QUADS 1
#define GX_BEGIN_TRIANGLE_STRIP 2
#define GX_BEGIN_QUAD_STRIP 3

static inline void G3_Begin(s32 primitive) {
    reg_G3_BEGIN_VTXS = primitive;
}

static inline void G3_End() {
    reg_G3_END_VTXS = 0;
}

// 4x4 matrix, row-major.
typedef struct {
    fx32 _[16];
} MtxFx44;

#define G3X_MTXMODE_PROJECTION 0
#define G3X_MTXMODE_POSITION_VECTOR 2

#ifdef __cplusplus
extern "C" {
#endif

void G3i_OrthoW_(fx32 top, fx32 bottom, fx32 left, fx32 right, fx32 nearPlane, fx32 farPlane, fx32 scaleW, BOOL draw,
                 MtxFx44 *mtx);

#ifdef __cplusplus
}
#endif
