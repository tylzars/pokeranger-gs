#include "unk_plain_types.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d641c_ov023.h"
#include "registers.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

struct Unkov023_020d9488_2 {
    /* 000 */ struct Unkov023_020d1f38B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x98];
    /* 0b0 */ u8 mUnk_b0[0xba];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x3d8];
    /* 718 */ s32 mUnk_718;
    /* 71c */ u8 pad_71c[0x8];
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ u8 pad_734[0x4];
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ struct Unkov023_020d70bcB *mUnk_740;
    /* 744 */ u8 pad_744[0x1d0];
    /* 914 */ s32 mUnk_914;
};

struct Unkov023_020d1f38B;

struct Unkov023_020d70bcB;

struct Unkov023_020d71b0 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x164];
    /* 340 */ struct Unk0204f2c4 mUnk_340;
};

struct Unkov023_020d7280C_2 {
    /* 000 */ u8 pad_00[0xc0];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x748];
    /* 80c */ s32 mUnk_80c;
};

struct Unkov023_020d7280_2 {
    /* 000 */ struct Unkov023_020d7280B *mUnk_00;
    /* 004 */ u8 pad_04[0x114];
    /* 118 */ struct Unkov023_020d7280C_2 mUnk_118;
    /* 928 */ u8 pad_928[0x28];
    /* 950 */ s32 mUnk_950;
};

struct Unkov023_020d7280B;

struct Unkov023_020d7280Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

CWaterGauge::CWaterGauge()
    : mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_18(0), mUnk_1c(0), mUnk_20(0), mUnk_24(0), mUnk_28(0) {}

CWaterGauge::~CWaterGauge() {
    func_ov023_020d75f0();
}

void func_ov023_020d75f0(void) {}

static inline void func_ov023_020d75f4_inline(Unkov023_020d7668 *a0) {
    a0->mUnk_20 = a0->mUnk_14 + a0->mUnk_10->func_v11()->mUnk_00;
    a0->mUnk_24 = a0->mUnk_18 + a0->mUnk_10->func_v11()->mUnk_04;
    a0->mUnk_28 = a0->mUnk_1c + (a0->mUnk_10->mUnk_f0.mUnk_04 + a0->mUnk_10->mUnk_f0.mUnk_08);
}

void Unkov023_020d7668::func_ov023_020d75f4(s32 a1) {
    func_ov023_020d75f4_inline(this);
}

void func_ov023_020d765c(Unkov023_020d765c *a0, Unk0204f230 *a1, s32 a2) {
    a0->mUnk_10 = a1;
    a0->mUnk_04 = a2;
}

void func_ov023_020d7668(Unkov023_020d7668 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_1c = a3;
    if (!a0->mUnk_10) {
        return;
    }
    func_ov023_020d75f4_inline(a0);
}

void func_ov023_020d76e4(void *a0) {
    data_020ab4a0.func_0200ce9c((CDrawable *) a0);
}

s32 CWaterGauge::func_v2(s32 a1, UnkS32x2 *a2) {
    s32 v1;

    reg_G3_MTX_RESTORE = 0;
    v1 = mUnk_24 - mUnk_28;
    reg_G3_MTX_TRANS = mUnk_20 >> 0xc;
    reg_G3_MTX_TRANS = v1 >> 0xc;
    reg_G3_MTX_TRANS = a1;
    return 3;
}

void CWaterGauge::func_v3(IDrawableListener *a1) {
    s32 v2;
    s16 v1;

    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    reg_G3_POLYGON_ATTR = 0x3f1f08c0;
    v1 = (mUnk_30 << 0x10) / mUnk_2c >> 0xc;
    if (v1 != 0) {
        v1 -= 8;
        v2 = 0x3e0;
        if ((mUnk_0c & 1) != 0) {
            v2 = 0x7f75;
        }
        reg_G3_COLOR = v2;
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_VTX_16 = 0xfffbfff8;
        reg_G3_VTX_16 = 2;
        reg_G3_VTX_XY = -0x50000 | (u16) v1;
        reg_G3_VTX_XY = -0x10000 | (u16) v1;
        reg_G3_VTX_XY = -8;
        reg_G3_END_VTXS = 0;
    }
    reg_G3_COLOR = 0x1f;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0xfffbfff8;
    reg_G3_VTX_16 = 1;
    reg_G3_VTX_XY = 0xfffb0008;
    reg_G3_VTX_XY = 0xffff0008;
    reg_G3_VTX_XY = 0xfffffff8;
    reg_G3_END_VTXS = 0;
    reg_G3_COLOR = mUnk_34;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0xfffafff7;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xfffa0009;
    reg_G3_VTX_XY = 9;
    reg_G3_VTX_XY = 0xfff7;
    reg_G3_END_VTXS = 0;
}

void func_ov023_020d7878(Unkov023_020d7668 *a0, s32 a1, s32 a2) {
    a0->mUnk_2c = a1;
    if (a2 > a1) {
        a2 = a1;
    } else if (a2 < 0) {
        a2 = 0;
    }
    a0->mUnk_30 = a2;
}

void func_ov023_020d7898(u8 *a0) {}

struct Unkov023_020d7a78Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d7a78Y {
    /* 000 */ struct Unkov023_020d7a78Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x36];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x5e];
    /* 1d2 */ u8 mUnk_1d2;
};

struct Unkov023_020d7a78X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov023_020d7a78Y **mUnk_08;
};
