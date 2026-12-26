#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

struct Unk0202dae4Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0202dae4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

struct Unk0202dae4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_02029298(...);
s32 func_0202da6c(...);

struct Unk0202df80E {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x18];
    /* 40 */ u8 mUnk_40[0x40];
    /* 80 */ struct Unk0202ed8c mUnk_80;
};

struct Unk0202df80R {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0202df80E *mUnk_0c;
};

struct Unk0202df80G {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ struct Unk0202df80E mUnk_0c[8];
    /* 46c */ struct Unk0202df80R mUnk_46c[8];
};

struct Unk0202e22cZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[6];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

struct Unk0202e22cY_2 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unk0202e22cZ *mUnk_0c;
};

struct Unk0202e22cX {
    /* 000 */ s32 pad_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[2];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[1];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 pad_2c[4];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 pad_40[12];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 pad_74[9];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ s32 pad_9c[3];
    /* 0a8 */ u8 mUnk_a8[0x14];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[21];
    /* 118 */ s32 mUnk_118;
    /* 11c */ struct Unk0202e22cY_2 *mUnk_11c[1];
};

typedef s32 (*FN)(...);

extern const u8 data_0209bf74[];
extern const u8 data_0209bf75[];
extern const u8 data_0209bf76[];
extern const u8 data_0209bf77[];
extern const u8 data_0209bf90[];
extern const u8 data_0209bfb0[];
extern const u8 data_0209bfd0[];
extern const u8 data_0209bfd4[];
extern const u8 data_0209bfd8[];
extern const u8 data_0209bfdc[];
extern const u8 data_0209bfe0[];

struct Unk0202e3fcWord {
    s32 mUnk_00;
    s32 pad_04[4];
};

struct Unk0202e3fcByte {
    u8 mUnk_00;
    u8 pad_01[3];
};

struct Unk0202e3fcOut {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0202e4d0 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ struct Unk0202e4d0B *mUnk_04;
    /* 08 */ struct Unk0202e4d0C *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0202e4d0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0202e4d0C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
};

const u8 data_0209bff8[4] = {1, 0, 0, 0};
const u8 data_0209bffc[2] = {0, 0};
const u8 data_0209bffe[2] = {0x80, 0};
const u8 data_0209c000[12] = {0, 0x10, 2, 0, 0, 0, 0, 0x10, 0xc0, 0xff, 0, 0};

extern const u8 data_0209bf7c[];
extern const u8 data_0209bf80[];
extern const u8 data_0209bf82[];
extern const u8 data_0209bf84[];

CEnvEffectStormEdge::CEnvEffectStormEdge() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectStormEdge::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectStormEdge::func_v7(struct Unk02033348B *a1) {
    Unk02033348B *p1 = (Unk02033348B *) a1;
    Unk020292c4B *v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = p1->mUnk_00;
    mUnk_a0 = v1;
    mUnk_a4 = (struct Unk020292c4C *) (p1->mUnk_04);
    v2 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v2;
    mUnk_ec = (u32) ((u16) (v2 >> 0x10 >> 0xb) << 0x10) >> 5;
    mUnk_70 = 0;
    mUnk_80 = 8 << v1->mUnk_20;
    mUnk_84 = 8 << v1->mUnk_24;
    v3 = p1->mUnk_0c;
    mUnk_f0 = (Unk0202ea08C *) (p1->mUnk_08);
    v4 = p1->mUnk_0c;
    mUnk_f4 = v4;
    mUnk_f8 = ((v4 << 1) + 3 & ~3) + (v4 << 3) + 0x40;
    mUnk_28[0] = (func_020010ec(mUnk_f8, 4));
    mUnk_fc = p1->mUnk_18;
    mUnk_100 = 1;
    mUnk_58 = v3;
    func_0202ea08();
    mUnk_e8 = 0;
    mUnk_74 = 0x5a;
    mUnk_104 = 0x1800;
    func_0202ed8c(0, &mUnk_108);
    func_v5(0xf0);
}

void CEnvEffectStormEdge::func_0202e8fc(s32 a1, s32 a2, u16 *a3, u16 *a4) {
    u16 v1;
    Vec3 *v2;
    Vec3 *v3;
    s32 v4;
    Vec3 b60;
    Vec3 b48;
    MtxFx43 b0;

    v1 = -mUnk_ec;
    b48.x = a1 - 0x80 << 0xc;
    b48.y = a2 - 0x60 << 0xc;
    b48.z = 0;
    MTX_Identity43_(&b0);
    MTX_RotZ43_(&b0, FX_SinCosTable_[v1 >> 4 << 1], FX_SinCosTable_[(v1 >> 4 << 1) + 1]);
    v2 = &b48;
    MTX_MultVec43(v2, &b0, v2);
    MTX_Identity43_(&b0);
    MTX_RotX43_(&b0, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    v3 = &b48;
    MTX_MultVec43(v3, &b0, v3);
    MTX_Identity43_(&b0);
    v4 = mUnk_104;
    MTX_Scale43_(&b0, v4, v4, 0x1000);
    MTX_MultVec43(&b48, &b0, &b60);
    *a3 = (b60.x >> 0xc) + 0x80;
    *a4 = (b60.y >> 0xc) + 0x58;
}

struct Unk0202ea08B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0202ea08C_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

void CEnvEffectStormEdge::func_0202ea08() {
    struct Unk0202ea08B *v1;
    Unk020292c4B *v2;
    s32 v3;
    struct Unk0202ea08C_2 *v4;
    s32 v5;
    struct Unk0202ea08C_2 *v9;
    s16 sp16;
    s16 sp14;
    u8 sp18[20];

    func_020765e4((struct Unk0207638cB *) sp18, mUnk_28[0], mUnk_f8);
    func_02074ddc(sp18, 0, 0, 3, mUnk_fc, mUnk_100, 0);
    func_02074cc8(sp18, 0x7fff);
    v1 = (Unk0202ea08B *) mUnk_a4;
    func_02074e70(sp18, (u16) v1->mUnk_04 << 3, v1->mUnk_00);
    v2 = (Unk020292c4B *) mUnk_a0;
    func_02074e1c(sp18, v2->mUnk_04, 1, v2->mUnk_20, v2->mUnk_24, 3, 0, 1, (u16) v2->mUnk_0c << 3);
    func_02074ea8(sp18, 3);
    func_02074cec(sp18, 0, 0);
    v3 = (s32) ((((s64) (mUnk_84 << 0xc) << 0xc) / (s64) (mUnk_f4 / 2)));
    v4 = (Unk0202ea08C_2 *) (mUnk_f0);
    func_0202e8fc(((Unk0202ea08C_2 *) (mUnk_f0))->mUnk_00, v4->mUnk_02, (u16 *) &sp16, (u16 *) &sp14);
    func_02074d30(sp18, sp16, sp14, 0);
    v5 = 1;
    if (mUnk_f4 > 1) {
        do {
            func_02074cec(sp18, (v5 & 1) != 0 ? mUnk_80 << 0xc : 0, MUL_FIXED12_ROUNDED_S64(v3, (v5 + 1) >> 1));
            v9 = (Unk0202ea08C_2 *) (mUnk_f0);
            func_0202e8fc(v9[v5].mUnk_00, v9[v5].mUnk_02, (u16 *) &sp16, (u16 *) &sp14);
            func_02074d6c(sp18, sp16, sp14);
            v5++;
        } while (v5 < mUnk_f4);
    }
    func_02074ecc(sp18);
    mUnk_3c[0] = func_02076604((struct Unk0207638cB *) sp18);
}

void CEnvEffectStormEdge::func_v9() {
    ((CEnvEffectBase *) this)->CEnvEffectBase::func_v9();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectStormEdge::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    func_0202ea08();
    CEnvEffectBase::func_v18(1, -1);
    v1 = mUnk_74;
    if (v1 != 0) {
        v2 = v1 - 1;
        mUnk_74 = v2;
        if (v2 == 0) {
            func_0202ed8c(1, &mUnk_108);
            mUnk_e8 = 1;
        }
        func_0202ede0(&mUnk_108, 0);
    } else if (mUnk_e8 == 1 && func_0202ede0(&mUnk_108, 0) == 1) {
        func_v9();
        mUnk_0c = 1;
    }
    v3 = mUnk_108.mUnk_08;
    v4 = (s32) ((((s64) v3 * 0x1f000) + 0x800) >> 12) >> 0xc;
    if (v4 == 0) {
        v4 = 1;
    }
    mUnk_100 = (u16) v4;
    mUnk_ec = mUnk_ec + 0x700;
    v5 = mUnk_104 - 0x3d;
    mUnk_104 = v5;
    if (v5 < 0) {
        mUnk_104 = 0x1e;
    }
    mUnk_70 = mUnk_70 + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectStormEdge::func_v3(IDrawableListener *a1) {
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    func_02029238(0);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];

void CEnvEffectStormEdge::func_0202ed8c(s32 a1, struct Unk0202ed8c *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(u16 *) ((u8 *) data_0209bff8 + (s32) a1 * 0xa);
    a2->mUnk_00 = a1;
    v2 = *(s16 *) ((u8 *) data_0209bffc + (s32) a1 * 0xa);
    a2->mUnk_01 = v1;
    v3 = *(s16 *) ((u8 *) data_0209bffe + (s32) a1 * 0xa);
    a2->mUnk_08 = v2;
    v4 = *(s16 *) ((u8 *) data_0209c000 + (s32) a1 * 0xa);
    a2->mUnk_0a = v3;
    a2->mUnk_06 = v4;
}

s32 CEnvEffectStormEdge::func_0202ede0(struct Unk0202ed8c *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    while (TRUE) {
        a1->mUnk_08 = a1->mUnk_08 + a1->mUnk_0a;
        v3 = a1->mUnk_01;
        if (v3 != 1) {
            if (v3 == 2 && a1->mUnk_08 < 0) {
                if (a2 == 0) {
                    a1->mUnk_08 = 1;
                } else {
                    a1->mUnk_08 = 0;
                }
                v1 = 1;
            }
        } else {
            v4 = a1->mUnk_06;
            if (a1->mUnk_08 > v4) {
                v1 = 1;
                a1->mUnk_08 = v4;
            }
        }
        if (v2 != 1) {
            v2++;
            continue;
        }
        break;
    }
    return v1;
}

CEnvEffectStormEdge::~CEnvEffectStormEdge() {}

struct Unk0202ef24Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unk0202ef24Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
};

struct Unk0202ef24X {
    /* 00 */ struct Unk0202ef24Z *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[2];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[11];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0xe];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[1];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 pad_80[1];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88[4];
    /* 98 */ s32 mUnk_98[4];
    /* a8 */ struct Unk0202ef24Y *mUnk_a8[4];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 pad_c0[2];
    /* c8 */ u16 mUnk_c8;
};

struct Unk0202ef24V_2 {
    /* 00 */ struct Unk0202ef24W mUnk_00[1];
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34[4];
    /* 44 */ s32 mUnk_44[4];
    /* 54 */ struct Unk0202ef24Y *mUnk_54[4];
};
