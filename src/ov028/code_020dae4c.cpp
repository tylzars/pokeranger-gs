#include "ov028/code_020dab74.h"
#include "unk_virtuals.h"
#include "main/code_02025fc4.h"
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
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "main/code_02025778.h"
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

void CDemoCloud::func_ov028_020dae4c() {
    for (s32 i = 0; i <= 0x10; i++) {
        for (s32 j = 0; j <= 0x14; j++) {
            mUnk_10[i][j] = MATH_Rand16_i(&gRandContext, 0);
        }
    }
    ((UnkVirtuals *) this)->func_v4(1);
    mUnk_04 = -0x1000;
}

void CDemoCloud::func_ov028_020daed0() {
    mUnk_10d0 = 0;
}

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
    /* 40 */ struct Unk020031ac *mUnk_40;
};

static inline void func_ov028_020dabd8_vtx(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

struct Unkov028_020dae4cZ;

struct Unkov028_020dae4cY {
    /* 00 */ struct Unkov028_020dae4cZ *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[19];
};

CDemoCloud *CDemoCloud::func_v4() {
    mUnk_10d4 -= 0x333;
    mUnk_10d4 %= 0x100000;
    s32 y = -0xa0000;
    s32 i = 0;
    s32 x;
    s32 j;
    s32 amp = 0x40000;
    s32 step = 0x8000;
    for (; i <= 0x14; i++) {
        x = -amp;
        for (j = 0; j <= 0x10; j++) {
            u16 angle = mUnk_10[j][i] + 0x12;
            mUnk_10[j][i] = angle;
            mUnk_5a4[j][i] = y + FX_SinCosTable_[(angle >> 4) * 2] * 2 >> 0xc;
            mUnk_b38[j][i] = x + FX_SinCosTable_[(mUnk_10[j][i] >> 4) * 2 + 1] * 2 >> 0xc;
            x += step;
        }
        y += 0x10000;
        amp += 0x3000;
        step += 0x600;
    }
    return this;
}

void CDemoCloud::func_v5() {
    if (data_ov028_020dd700->mUnk_65c != 1) {
        return;
    }
    data_020ab4a0.func_0200ce9c(this);
}

static inline void func_ov028_020dafd4_inline(s32 x, s32 y, s32 z) {
    G3_Translate(x, y, z);
}

s32 CDemoCloud::func_v2(s32 a1, Unk020031ac *a2) {
    G3_RestoreMtx(0);
    func_ov028_020dafd4_inline(0x80, 0x50, a1 + 1);
    G3_RotZ(SIN_OF_ANGLE(DEG_TO_ANGLE(340 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(340 << 12)));
    return 1;
}

static inline void func_ov028_020db01c_st(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | ((u16) t << 16);
}

void CDemoCloud::func_v3(IDrawableListener *a1) {
    G3_MtxMode(3);
    G3_Identity();
    G3_Translate(mUnk_10d4 << 4, 0, 0);
    G3_MtxMode(1);
    struct Unkov028_020dabd8X *v2 = mUnk_10d0;
    if (v2) {
        struct Unk020031ac *v3 = v2->mUnk_40;
        reg_G3_TEXPLTT_BASE = (u32) ((u16) v3->mUnk_04 << 3) >> (4 - (v3->mUnk_00 == 2));
        struct Unkov028_020dabd8Z *v6 = mUnk_10d0->mUnk_3c;
        reg_G3_TEXIMAGE_PARAM = (u16) v6->mUnk_0c & ~0xe0000000 | (v6->mUnk_04 << 0x1a) | 0x40000000 |
                                (v6->mUnk_20 << 0x14) | (v6->mUnk_24 << 0x17) | 0x30000 | 0x20000000;
        reg_G3_POLYGON_ATTR = 0x21f00c0;
        reg_G3_COLOR = 0x7fff;
        s32 u = 0;
        for (s32 i = 0; i < 16; i++) {
            G3_Begin(3);
            for (s32 j = 0; j <= 20; j++) {
                func_ov028_020db01c_st(j * 0x100, u >> 8);
                func_ov028_020dabd8_vtx(mUnk_5a4[i][j], mUnk_b38[i][j], 0);
                func_ov028_020db01c_st(j * 0x100, (u + 0x8000) >> 8);
                func_ov028_020dabd8_vtx(mUnk_5a4[i + 1][j], mUnk_b38[i + 1][j], 0);
            }
            G3_End();
            u += 0x8000;
        }
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (a1) {
        a1->func_v0();
    }
}
