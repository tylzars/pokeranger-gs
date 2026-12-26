#include "ov028/code_020dab74.h"
#include "g3_inlines.h"
#include "main/code_02000b98.h"
#include "cache_flush_and_invalidate.h"
#include "registers.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_02016094.h"
#include "main/code_0201ab68.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d9e90.h"
#include "main/code_02023f64.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"

void CDemoWave::func_v5() {
    if (data_ov028_020dd700.mUnk_00->mUnk_65c != 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) this);
}

s32 CDemoWave::func_v2(s32 a1, Unk020291bcB *a2) {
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

struct Unkov028_020dabd8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020dabd8X {
    /* 00 */ s32 pad_00[15];
    /* 3c */ struct Unkov028_020dabd8Z *mUnk_3c;
    /* 40 */ struct Unkov028_020dabd8Y *mUnk_40;
};

typedef s32 (*FN)(...);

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
    struct Unkov028_020dabd8Y *v2 = v1->mUnk_40;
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
            v4 = MATH_Rand16_i(&data_020c20bc, 0);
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

CDemoCloud *CDemoCloud::func_ov028_020daee0() {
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
    if (data_ov028_020dd700.mUnk_00->mUnk_65c != 1) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) this);
}

static inline void func_ov028_020dafd4_inline(s32 x, s32 y, s32 z) {
    G3_Translate(x, y, z);
}

// non-matching: order
s32 CDemoCloud::func_v2(s32 a1, Unk020291bcB *a2) {
    s32 a0 = (s32) this;
    s32 v1;
    s32 v2;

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
    struct Unkov028_020dabd8X *v2 = (Unkov028_020dabd8X *) mUnk_10d0;
    if (v2) {
        struct Unkov028_020dabd8Y *v3 = v2->mUnk_40;
        reg_G3_TEXPLTT_BASE = (u32) ((u16) v3->mUnk_04 << 3) >> (4 - (v3->mUnk_00 == 2));
        struct Unkov028_020dabd8Z *v6 = ((Unkov028_020dabd8X *) mUnk_10d0)->mUnk_3c;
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

void func_ov028_020db270(Unkov028_020db270 *a0) {
    a0->mUnk_128 = 1;
    a0->mUnk_130 = -0x1000;
}

void func_ov028_020db288(s32 *a0) {}

void CDemoSky::func_v2(s32 a1) {}

void CActor::func_ov028_020db290() {
    func_02010668(
        (void *) func_0200e724((Unk0200e724Z *) (*(Unkov028_020dd700 *) &data_ov028_020dd700).mUnk_00->mUnk_17c, 0x257c,
                               -1, 5, 0, 0, 0, 0, 0, 0),
        0);
    func_v6();
    func_v5(1, 0);
    func_v9(0x80000, 0x60000);
}

void CDemoSky::func_v3() {
    if (data_ov028_020dd700.mUnk_00->mUnk_65c != 1) {
        return;
    }
    CDemoActor::func_v3();
}

Unkov028_020db374::Unkov028_020db374() {}

Unkov028_020db374::~Unkov028_020db374() {}

void func_ov028_020db37c(Unkov028_020db37c *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
}

void func_ov028_020db38c(s32 a0) {
    CBGText *v1;
    CBGText *v2;
    u16 *v3;
    void *v4;
    s32 i;

    func_02008e30((Unk02008e30 *) &data_020aa714, 0, 0, 0xe, 0x1000117);
    func_02008e30((Unk02008e30 *) &data_020aa714, 0, 1, 0xe, 0x1000117);
    v1 = new CBGText();
    ((CBGText *) v1)->func_02006544(2, 2, 1);
    v1->func_v2(1);
    v2 = new CBGText();
    ((CBGText *) v2)->func_02006544(4, 0xf, 1);
    v2->func_v2(1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e04;
    struct Unk0200a910 b0;
    b0.mUnk_00 = 2;
    func_0200a8b8(&b0, &b0.mUnk_04, 0x256f, 0);
    func_0200a8b8(&b0, &b0.mUnk_3c, 0x2570, 0);
    func_0200a8b8(&b0, &b0.mUnk_20, 0x2571, 0);
    DC_StoreAll();
    v3 = func_0200d52c((Unk0200d52c *) &b0.mUnk_20);
    for (i = 0; i < 0x300; i++) {
        v3[i] += 0x9000;
    }
    DC_FlushRange(v3, func_0200d540((Unk0200d540 *) &b0.mUnk_20));
    func_0200a910(&b0, 0, 0, 0);
    func_0200a988(&b0, 0, 0, 0);
    func_0200a988(&b0, 0, 0x800, 0);
    func_0200aa00(&b0, 0, 0x120, 0x20);
    b0.mUnk_00 = 4;
    func_0200a910(&b0, 0, 0, 0);
    func_0200a988(&b0, 0, 0, 0);
    func_0200a988(&b0, 0, 0x800, 0);
    func_0200aa00(&b0, 0, 0x120, 0x20);
    func_0200a8e0(&b0);
    func_0200a8f0(&b0);
    func_0200a900(&b0);
    func_ov028_020d2854((Unkov028_020d2854 *) data_ov028_020dd700.mUnk_00, 0x10000e8);
    v4 = func_0200918c(&data_020aa770, (Unk02026704Y *) 0x10000e8, 9);
    ((CBGText *) v1)->func_02006818(0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, 0x1000115, 0);
    v1->func_v3(0, 0x80, 2, 1, v4, 1);
    ((CBGText *) v2)->func_02006818(0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, 0x1000115, 0);
    v2->func_v3(0, 0x80, 2, 1, v4, 1);
    delete v1;
    delete v2;
}

void func_ov028_020db740(s32 a0) {}

struct Unkov028_020db744 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov028_020db744(Unkov028_020db744 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = (a0->mUnk_00 & 4) != 0;
    if (v1 == 0) {
        return;
    }
    a0->mUnk_08 = 0x100;
    v2 = a0->mUnk_04 + 1;
    v3 = v2 % 0x96;
    a0->mUnk_04 = v3;
    if (v3 < 0x78) {
        a0->mUnk_08 = 0;
    }
}
