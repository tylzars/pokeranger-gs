#include "unk_plain_types.h"
#include "ov028/code_020d7418.h"
#include "g3_inlines.h"
#include "code_02079fa8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02010000.h"
#include "registers.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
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
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d9e90.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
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
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"

typedef s32 (*FN)(...);
s32 MTX_Identity44_(...);

class ScriptRunner;

CDemoLine::CDemoLine() : mUnk_0c(0), mUnk_a14(0x7fff) {}

CDemoLine::~CDemoLine() {}

void CDemoLine::func_ov028_020d79e8() {
    mUnk_04 = 0;
    mUnk_a10 = 0;
    mUnk_a18 = 0x1000;
    mUnk_a1c = 0x1f;
    mUnk_a24 = 0;
    mUnk_a32 = 0;
    func_ov028_020d7a1c();
}

void CDemoLine::func_ov028_020d7a1c() {
    struct Unkov028_020d79e8 *a0 = (struct Unkov028_020d79e8 *) this;
    a0->mUnk_a38 = (s32) data_ov028_020dd700->mUnk_17c.func_0200e724(0x18ff, -1, 5, 0,
                                       0, 0, 0, 0, 0);
}

void CDemoLine::func_ov028_020d7a74(s32 a1) {
    s32 v1;
    CTouchPanel *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 2;
    v2 = gGameData.func_02001d9c();
    if (v2->mUnk_0d != 0) {
        func_ov028_020d7b08((struct Unkov028_020d7b08Y *) this, v2->mUnk_04 - 0x80 << 0xc, v2->mUnk_06 - 0x60 << 0xc);
        v1 = 1;
    }
    v3 = mUnk_0c + v1;
    v4 = v3 % 0x10;
    mUnk_0c = v4;
    v5 = v4 < 8 ? v4 + 0x18 : 0x1f - (v4 - 8);
    mUnk_a14 = v5 | (v5 << 5) | (v5 << 0xa);
    func_ov028_020d82c8();
    func_ov028_020d8350();
}

struct Unkov028_020d7b08Y {
    /* 000 */ s32 pad_00[4];
    /* 010 */ struct UnkS32x2 mUnk_10;
    /* 018 */ s32 pad_18[509];
    /* 80c */ u16 mUnk_80c[1];
    /* 80e */ u16 mUnk_80e[1];
    /* 810 */ u16 mUnk_810[256];
    /* a10 */ s32 mUnk_a10;
};

void func_ov028_020d7b08(struct Unkov028_020d7b08Y *a0, s32 a1, s32 a2) {
    u32 v1;
    struct UnkS32x2 *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s16 v8;
    s32 v9;
    struct UnkS32x2 *v10;
    s32 v11;
    s32 v12;
    u16 v13;

    v1 = a0->mUnk_a10;
    if (v1 >= 0x100) {
        return;
    }
    v2 = &a0->mUnk_10;
    v2[v1].mUnk_00 = a1;
    v2[v1].mUnk_04 = a2;
    v3 = a0->mUnk_a10;
    if (v3 >= 1) {
        v4 = v3 - 1;
        __typeof__(v2[v4]) *r6e = &v2[v4];
        v5 = a1 - r6e->mUnk_00;
        v6 = a2 - r6e->mUnk_04;
        if (func_02003108(v5, v6) < 0x2000) {
            return;
        }
        v8 = FX_Atan2Idx(v6, v5);
        v7 = a0->mUnk_a10;
        if (v7 >= 2) {
            v9 = (s16) (v8 - a0->mUnk_80c[v7]);
            if (v9 < 0) {
                v9 = -v9;
            }
            if (v9 < 0x71c) {
                v10 = &a0->mUnk_10;
                v11 = v7 - 1;
                v10[v11].mUnk_00 = a1;
                v10[v11].mUnk_04 = a2;
                v12 = a0->mUnk_a10 - 2;
                a0->mUnk_80c[a0->mUnk_a10] = FX_Atan2Idx(a2 - v10[v12].mUnk_04, a1 - v10[v12].mUnk_00);
                return;
            }
        }
        v13 = v8;
        a0->mUnk_80e[v7] = v13;
        a0->mUnk_810[a0->mUnk_a10] = v13;
        a0->mUnk_a10 = a0->mUnk_a10 + 1;
        return;
    }
    a0->mUnk_a10 = v3 + 1;
}

void CDemoLine::func_ov028_020d7c40() {
    if (mUnk_a1c == 0) {
        return;
    }
    data_020ab4a0.func_0200ce9c(this);
}

s32 CDemoLine::func_v2(s32 a1, struct UnkS32x2 *a2) {
    s32 v1;

    G3_RestoreMtx(0);
    G3_Translate(0x80, 0x60, a1 + 1);
    v1 = mUnk_a18;
    G3_Scale(v1, v1, 0x1000);
    return mUnk_a10;
}

static inline void func_ov028_020d7cac_inline(s16 a0, s16 a1, s16 a2) {
    reg_G3_VTX_16 = (u16) a0 | (u16) a1 << 0x10;
    reg_G3_VTX_16 = (u16) a2;
}

static inline void func_ov028_020d7cac_inline2(s16 a0, s16 a1) {
    s32 v1 = (u16) a0 | (u16) a1 << 0x10;
    reg_G3_VTX_XY = v1;
}

static inline s32 func_ov028_020d7cac_inline3(s32 a0, s32 a1) {
    return FX_Mul(a0, a1);
}

static inline s32 func_ov028_020d7cac_inline4(s32 a0, s32 a1) {
    return (s32) (((s64) a0 << 0xc) / a1);
}

static inline void func_ov028_020d7cac_inline5(u32 a0, int a1) {
    u32 v1 = 4 - (a1 == 2);
    reg_G3_TEXPLTT_BASE = a0 >> v1;
}

static inline void func_ov028_020d7cac_inline6(s32 a0, s32 a1) {
    for (s32 v1 = 0; v1 <= 0x10; v1++) {
        long v2 = ((u16) ((v1 << 0x10) / 0x10) >> 4) * 2;

        reg_G3_TEXCOORD = 0x200;
        func_ov028_020d7cac_inline(a0 + (FX_SinCosTable_[v2] * 4 >> 0xc), a1 + (FX_SinCosTable_[v2 + 1] * 4 >> 0xc), 0);
        reg_G3_TEXCOORD = 0x100;
        func_ov028_020d7cac_inline2(a0, a1);
    }
    G3_End();
}

static inline struct Unkov028_020d7cacZ *func_ov028_020d7cac_inline7(struct Unkov028_020d7cacX *a0, u32 a1) {
    if (a0->mUnk_20 && a1 < a0->mUnk_0c) {
        return a0->mUnk_20[a1];
    }
    return 0;
}

void CDemoLine::func_v3(IDrawableListener *a1) {
    if (mUnk_a10 >= 2) {
        struct Unkov028_020d7cacZ *v2 = func_ov028_020d7cac_inline7(mUnk_a38, 0);
        struct UnkS32x2 *v3 = mUnk_a38->mUnk_18;

        reg_G3_TEXIMAGE_PARAM = (u16) v2->mUnk_0c & -0xe0000001 | (v2->mUnk_04 << 0x1a) | 0x230000 | 0x61000000;
        func_ov028_020d7cac_inline5((u16) v3->mUnk_04 << 3, v3->mUnk_00);
        reg_G3_POLYGON_ATTR = mUnk_a1c << 0x10 | 0xc0;
        reg_G3_COLOR = mUnk_a14;
        G3_Begin(2);
        {
            s32 x = mUnk_10[0].mUnk_00 >> 0xc;
            s32 y = mUnk_10[0].mUnk_04 >> 0xc;
            func_ov028_020d7cac_inline6(x, y);
        }
        G3_Begin(2);
        {
            s32 x = (&mUnk_10[mUnk_a10])[-1].mUnk_00 >> 0xc;
            s32 y = (&mUnk_10[mUnk_a10])[-1].mUnk_04 >> 0xc;
            func_ov028_020d7cac_inline6(x, y);
        }
        G3_Begin(3);

        s32 v4;
        s32 v5;
        s32 v6;
        s32 v7;
        for (s32 v8 = 0; v8 < mUnk_a10; v8++) {
            s32 v9 = mUnk_810[v8] >> 4;
            s32 v10 = FX_SinCosTable_[v9 * 2];
            s32 v11 = FX_SinCosTable_[v9 * 2 + 1];
            s32 v12 = mUnk_10[v8].mUnk_00 + v10 * 4;
            s32 v13 = mUnk_10[v8].mUnk_04 - v11 * 4;
            s32 v14 = mUnk_10[v8].mUnk_00 - v10 * 4;
            s32 v15 = mUnk_10[v8].mUnk_04 + v11 * 4;

            if (v8 > 0 && v8 < mUnk_a10 - 1) {
                s32 v16 = mUnk_810[v8 - 1] >> 4;
                s32 v17 = FX_SinCosTable_[v16 * 2];
                s32 v18 = FX_SinCosTable_[v16 * 2 + 1];
                s32 v19 = func_ov028_020d7cac_inline3(v18, v10) - func_ov028_020d7cac_inline3(v17, v11);
                s32 v20 = func_ov028_020d7cac_inline4(
                    func_ov028_020d7cac_inline3(v12 - v4, v17) - func_ov028_020d7cac_inline3(v13 - v5, v18), v19);

                v12 += func_ov028_020d7cac_inline3(v20, v11);
                v13 += func_ov028_020d7cac_inline3(v20, v10);
                s64 v21 = func_ov028_020d7cac_inline4(
                    func_ov028_020d7cac_inline3(v14 - v6, v17) - func_ov028_020d7cac_inline3(v15 - v7, v18), v19);
                v14 += (s32) (((v21 << 32 >> 32) * v11 + 0x800) >> 0xc);
                v15 += (s32) ((v21 * v10 + 0x800) >> 0xc);
            }
            reg_G3_TEXCOORD = 0x200;
            func_ov028_020d7cac_inline(v12 >> 0xc, v13 >> 0xc, v8);
            reg_G3_TEXCOORD = 0;
            func_ov028_020d7cac_inline2(v14 >> 0xc, v15 >> 0xc);
            v4 = v12;
            v5 = v13;
            v6 = v14;
            v7 = v15;
        }
        G3_End();
    }
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void Unkov028_020d82a0::func_ov028_020d82a0(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_a18 = a1;
        return;
    }
    mUnk_a20 = 0;
    mUnk_a24 = a2;
    mUnk_a28 = mUnk_a18;
    mUnk_a2c = a1;
}

void CDemoLine::func_ov028_020d82c8() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_a24 == 0) {
        return;
    }
    v1 = mUnk_a20 + 1;
    mUnk_a20 = v1;
    v2 = mUnk_a24;
    if (v1 >= v2) {
        v3 = mUnk_a2c;
        mUnk_a24 = 0;
    } else {
        v4 = mUnk_a28;
        v3 = v4 + v1 * (mUnk_a2c - v4) / v2;
    }
    mUnk_a18 = v3;
}

void Unkov028_020d82a0::func_ov028_020d8324(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_a1c = a1;
        return;
    }
    mUnk_a30 = 0;
    mUnk_a32 = a2;
    mUnk_a34 = mUnk_a1c;
    mUnk_a36 = a1;
}

void CDemoLine::func_ov028_020d8350() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_a32 == 0) {
        return;
    }
    mUnk_a30 = mUnk_a30 + 1;
    v1 = mUnk_a32;
    v2 = mUnk_a30;
    if (v2 >= v1) {
        v3 = mUnk_a36;
        mUnk_a32 = 0;
    } else {
        v4 = mUnk_a34;
        v3 = v4 + v2 * (mUnk_a36 - v4) / v1;
    }
    mUnk_a1c = v3;
}

struct Unkov028_020d84ccB_2 {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ u8 mUnk_168[0x5c];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x494];
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
};

struct Unk020c15a8_13 {
    /* 000 */ struct Unkov002_0210d3ecD_6 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov028_020d2924_5 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ CCaptureActorDataManage mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unkov002_0210d3ecD_6 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov028_020d8e78B_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x158];
    /* 168 */ u8 mUnk_168[0x10];
    /* 178 */ struct Unkov028_020da4c4_2 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

struct Unkov028_020da8f4_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c4];
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020dae4c_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4_2 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c_2 mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ Unkov028_020db270 mUnk_19c8;
};

struct Unkov028_020d9020B_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ struct Unkov028_020da4c4 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

struct Unkov028_020d9248B {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};

s32 func_ov028_020d9e38(...);

struct Unkov028_020d983cB {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x158];
    /* 168 */ u8 mUnk_168[0x10];
    /* 178 */ struct Unkov028_020da4c4 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
};

struct Unkov028_020da8f4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c4];
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020dae4c {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ Unkov028_020db270 mUnk_19c8;
};

s32 func_ov028_020d9e38(...);

struct Unkov028_020d9968B_2 {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};

struct Unkov028_020d2924_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ CCaptureActorDataManage mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ class CDemoObjectManage *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unkov028_020da130B {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ u8 mUnk_168[0x5c];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
};

extern u8 data_ov028_020dd108[];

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
    /* 40 */ struct UnkS32x2 *mUnk_40;
};

typedef s32 (*FN)(...);

struct Unkov028_020dae4cZ;

struct Unkov028_020dae4cY {
    /* 00 */ struct Unkov028_020dae4cZ *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[19];
};
