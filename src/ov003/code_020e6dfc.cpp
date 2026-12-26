#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "g3_inlines.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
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
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020e6140.h"
#include "unk_virtuals.h"

s32 CCaptureDeltaChargePoint::func_v2(s32 a1, Unk020291bcB *a2) {
    s32 v1;

    G3_RestoreMtx(0);
    v1 = mUnk_10;
    G3_Translate(mUnk_0c >> 0xc, v1 >> 0xc, a1 + 1);
    G3_Scale(0x1000, 0x800, 0x1000);
    return 3;
}

void CCaptureDeltaChargePoint::func_v3(IDrawableListener *a1) {
    s32 v4;
    s32 v5;
    s32 v2;

    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    reg_G3_POLYGON_ATTR = 0x1f1f00c0;
    v2 = mUnk_1c >> 4 << 1;
    G3_RotZ(FX_SinCosTable_[v2], FX_SinCosTable_[v2 + 1]);
    v4 = SIN_OF_ANGLE(0x5300);
    v5 = COS_OF_ANGLE(0x5300);
    for (s32 v3 = 0; v3 < 3; v3++) {
        G3_Begin(0);
        reg_G3_COLOR = 0x7fff;
        reg_G3_VTX_16 = 0;
        reg_G3_VTX_16 = 1;
        reg_G3_COLOR = 0x3ff;
        reg_G3_VTX_XY = 0x60018;
        reg_G3_VTX_XY = -0x5ffe8;
        G3_End();
        G3_RotZ(v4, v5);
    }
    G3_PopMtx(0);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

struct Unkov003_020e6f5c_14 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020e6fc4B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ Unkov003_020e6c58 mUnk_1e4;
};

struct Unkov003_020e6fc4B;

void func_ov003_020e6f5c(Unkov003_020e6f5c_14 *a0, Unk02010668 *a1) {
    struct Unkov003_020e6fc4B **v1;

    ((CActor *) &a0->mUnk_10)->func_02010668((void *) a1, 0);
    v1 = &a0->mUnk_10;
    ((CActor *) v1)->func_v5(2, 1);
    a0->mUnk_138 = 1;
    a0->mUnk_140 = 0x801;
}

void func_ov003_020e6f9c(Unkov003_020e6f5c *a0, s32 a1) {
    a0->mUnk_0c = a1;
    a0->mUnk_179 = a1;
}

void func_ov003_020e6fa8(Unkov003_020e6f5c *a0, s32 a1, s32 a2) {
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
}

struct Unkov003_020e6fb0_9 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e6fb0C *mUnk_10;
};

struct Unkov003_020e6fb0C;

void func_ov003_020e6fb0(Unkov003_020e6fb0_9 *a0, s32 a1) {
    struct Unkov003_020e6fb0C **v1;

    v1 = &a0->mUnk_10;
    ((CActor *) v1)->func_v2(a1);
}

void func_ov003_020e6fc4(Unkov003_020e6f5c_14 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e6fc4B **v3;
    struct Unkov003_020e6fc4B **v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_00;
    a0->mUnk_170 = v1;
    a0->mUnk_174 = v1;
    v2 = a1;
    a0->mUnk_1e4.mUnk_14 = a0->mUnk_00;
    if (!(Unkov003_0211e230 *) func_ov003_020d40cc(
            (CCaptureContext *) (*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00)) {
        v2 = 0;
    }
    switch (v2) {
        case 0:
            v3 = &a0->mUnk_10;
            ((UnkVirtuals *) v3)->func_v9(a0->mUnk_04, a0->mUnk_08);
            v4 = &a0->mUnk_10;
            ((UnkVirtuals *) v4)->func_v3();
            break;
        case 1:
            v5 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v5;
            func_ov003_020e6c58((Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
        case 2:
            v6 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v6;
            func_ov003_020e6c58((Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
        case 3:
            v7 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v7;
            func_ov003_020e6c58((Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
    }
}

s32 func_ov003_020e70bc(struct Unkov003_020e7380Z a0, struct Unkov003_020e70bcY a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0.mUnk_00[1];
    v2 = a0.mUnk_00[0];
    v3 = a0.mUnk_00[2] - v2;
    v4 = a1.mUnk_04 - v1;
    v5 = 0;
    v6 = a0.mUnk_00[3] - v1;
    v7 = a1.mUnk_00 - v2;
    if ((s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v6 * v7 + 0x800) >> 12) <= 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_ov003_020e7130(struct Unkov003_020e70bcY a0, struct Unkov003_020e7380Z a1) {
    if ((a0.mUnk_04 <= a1.mUnk_00[1]) != (a0.mUnk_04 <= a1.mUnk_00[3])) {
        struct Unkov003_020e70bcY v1;

        v1.mUnk_00 = a0.mUnk_00 - 0x100000;
        v1.mUnk_04 = a0.mUnk_04;
        if (func_ov003_020e70bc(a1, a0) != func_ov003_020e70bc(a1, v1)) {
            return 1;
        }
    }
    return 0;
}

struct Unkov003_020e5580B_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e7300 *mUnk_10;
    /* 14 */ struct Unkov003_020e5580D *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0xb];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020e5580E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020e7300 {
    /* 00 */ struct Unkov003_020e5580E mUnk_00[1];
};

struct Unkov003_020e7488 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e7488C_2 *mUnk_10;
    /* 14 */ struct Unkov003_020de9c0 *mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ u16 mUnk_38;
};

struct Unkov003_020e7488F_2 {
    /* 00 */ struct Unkov003_020de9c0 a;
    /* 08 */ struct Unkov003_020de9c0 b;
};

struct Unkov003_020e7488C_2 {
    /* 00 */ struct Unkov003_020e7488F_2 mUnk_00[1];
};

typedef s32 (*FN)(...);

struct Unkov003_020e7750L {
    struct Unkov003_020de9c0 a;
    struct Unkov003_020de9c0 b;
};
