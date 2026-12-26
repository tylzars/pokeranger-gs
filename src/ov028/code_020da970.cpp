#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02001000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_02023f64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov028/code_020dab74.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "geometry_rotation_and_camera_matrices.h"

s32 func_ov028_020d9e38(...);

s32 func_ov028_020d9e38(...);

struct Unkov028_020da564Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[567];
    /* 08e0 */ s32 mUnk_8e0;
    /* 08e4 */ s32 pad_8e4[1079];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ s32 pad_19c4[1];
    /* 19c8 */ u8 mUnk_19c8[0x4];
};

struct Unkov028_020da8f4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c8];
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

static inline s32 mul020da970(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
void CDemoWave::func_v4() {
    mUnk_14 -= mul020da970(mUnk_8e0, 0x88);
    mUnk_14 = (u16) (mUnk_14 - 0x88);
    mUnk_10 -= mul020da970(mUnk_8e0, 0x5b);
    mUnk_10 = (u16) (mUnk_10 + 0x5b);
    mUnk_8e8 -= mUnk_8e0;
    s32 c = FX_SinCosTable_[((u16) (mUnk_14 - 0x2000) >> 4) * 2 + 1] >> 2;
    if (c < 0) {
        mUnk_8e8 += c;
    }
    mUnk_8e4 -= 0x400;
    for (s32 i = 0; i <= 0x10; i++) {
        s32 d = (i << 0x14) / 0x168;
        s32 r = mul020da970(FX_SinCosTable_[((u16) (mUnk_14 + d) >> 4) * 2], (i * 0x1c000) / 0x10) >> 0xc;
        if (r < 0) {
            r = 0;
        }
        s32 ang = (u16) (mUnk_10 + d);
        for (s32 j = 0; j <= 0x20; j++) {
            mUnk_18[i][j] = r + (mul020da970(FX_SinCosTable_[((u16) ang >> 4) * 2], 0x3000) >> 0xc);
            ang += 0x16c1;
        }
    }
    mUnk_8e4 %= 0x80000;
    mUnk_8e8 %= 0x80000;
}

void CDemoWave::func_v5() {
    if (data_ov028_020dd700->mUnk_65c != 0) {
        return;
    }
    data_020ab4a0.func_0200ce9c(this);
}

s32 CDemoWave::func_v2(s32 a1, UnkS32x2 *a2) {
    func_ov028_020d31b0(mUnk_0c);
    G3_Translate(-0x100, -0x38, -0x80);
    return 1;
}

struct Unkov028_020dabd8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov028_020dabd8X {
    /* 00 */ s32 pad_00[15];
    /* 3c */ struct Unkov028_020dabd8Z *mUnk_3c;
    /* 40 */ struct UnkS32x2 *mUnk_40;
};

static inline void func_ov028_020dabd8_st(s32 s, s32 t) {
    reg_G3_TEXCOORD = (u16) (s16) (s >> 8) | ((u16) (s16) (t >> 8) << 16);
}

static inline void func_ov028_020dabd8_vtx(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

void CDemoWave::func_v3(IDrawableListener *a1) {
    struct Unkov028_020dabd8X *v1 = mUnk_8dc;
    if (!v1) {
        return;
    }
    struct UnkS32x2 *v2 = v1->mUnk_40;
    reg_G3_TEXPLTT_BASE = (u32) ((u32) (v2->mUnk_04 << 0x10) >> 0xd) >> 4 - (v2->mUnk_00 == 2);
    struct Unkov028_020dabd8Z *v4 = mUnk_8dc->mUnk_3c;
    reg_G3_TEXIMAGE_PARAM = (u16) v4->mUnk_0c & -0xe0000001 | (v4->mUnk_04 << 0x1a) | 0x40000000 |
                            (v4->mUnk_20 << 0x14) | (v4->mUnk_24 << 0x17) | 0x30000;
    reg_G3_POLYGON_ATTR = 0x21f00c0;
    reg_G3_COLOR = 0x7fff;
    s32 s, t, x, z, i, j;
    z = 0;
    t = mUnk_8e8;
    for (i = 0; i < 16; i++, z += 16, t += 0x10000) {
        s = mUnk_8e4;
        x = 0;
        G3_Begin(2);
        for (j = 0; j <= 32; j++) {
            func_ov028_020dabd8_st(s, t);
            func_ov028_020dabd8_vtx(x, mUnk_18[i][j], z);
            func_ov028_020dabd8_st(s, t + 0x10000);
            func_ov028_020dabd8_vtx(x, mUnk_18[i + 1][j], z + 16);
            x += 16;
            s += 0x10000;
        }
        G3_End();
    }
    if (a1) {
        a1->func_v0();
    }
}

struct Unkov028_020dae4cZ;

struct Unkov028_020dae4cY {
    /* 00 */ struct Unkov028_020dae4cZ *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[19];
};

void func_ov028_020dae4c(Unkov028_020dae4cY *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    u32 v4;
    struct Unkov028_020dae4cZ **v5;

    v1 = 0;
    struct Unkov028_020dae4cY *v2 = a0;
    do {
        v3 = 0;
        do {
            v4 = MATH_Rand16_i(&gRandContext, 0);
            v5 = &v2->mUnk_00[v3];
            v3++;
            *(s32 *) ((u8 *) v5 + 0x10) = v4;
        } while (v3 <= 0x14);
        v1++;
        v2++;
    } while (v1 <= 0x10);
    ((UnkVirtuals *) a0)->func_v4(1);
    a0->mUnk_04 = -0x1000;
}

void func_ov028_020daed0(Unkov028_020daed0 *a0) {
    a0->mUnk_10d0 = 0;
}
