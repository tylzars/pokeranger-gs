#include "main/code_0202d984.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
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

const u8 data_0209bf74[1] = {0};
const u8 data_0209bf75[1] = {0x50};
const u8 data_0209bf76[1] = {0};
const u8 data_0209bf77[5] = {0, 0, 0x28, 1, 1};
const u8 data_0209bf90[32] = {0xf4, 0xff, 0xff, 0xff, 0xf4, 0xff, 0xff, 0xff, 0xf4, 0xff, 0xff,
                              0xff, 0xfb, 0xff, 0xff, 0xff, 0xe5, 0xff, 0xff, 0xff, 0xe5, 0xff,
                              0xff, 0xff, 0xe5, 0xff, 0xff, 0xff, 0xfb, 0xff, 0xff, 0xff};
const u8 data_0209bfb0[32] = {0,    2, 0, 0, 0,    2, 0, 0, 0,    2, 0, 0, 0x99, 3, 0, 0,
                              0x66, 8, 0, 0, 0x66, 8, 0, 0, 0x66, 8, 0, 0, 0x99, 3, 0, 0};
const u8 data_0209bfd0[4] = {0, 0xa, 0, 0};
const u8 data_0209bfd4[4] = {0, 0xa, 0, 0};
const u8 data_0209bfd8[4] = {0, 0xa, 0, 0};
const u8 data_0209bfdc[4] = {0x1b, 0, 0, 0};
const u8 data_0209bfe0[24] = {0, 0, 0, 0, 0, 0x10, 0, 0, 0, 0x10, 0, 0, 0, 0x10, 0, 0, 0x1b, 0, 0, 0, 0, 0, 0, 0};

void CEnvEffectRain::func_v23(s32 a1) {
    func_020330b8((struct Unk020292c4 *) this, 1, a1);
}

struct Unk020a1e78_7 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

CEnvEffectRain::~CEnvEffectRain() {}

// non-matching: sched
CEnvEffectStormSmoke::CEnvEffectStormSmoke() {
    mUnk_1dc = mUnk_1e4 = mUnk_1f0 = 0;
    mUnk_1ec = 0;
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_ec = 0;
    mUnk_8c = 0;
    mUnk_88 = 0;
}

struct Unk0202da2cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unk0202da2cY {
    /* 000 */ struct Unk0202da2cZ mUnk_00[28];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 pad_74[3];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 pad_88[29];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 pad_100[6];
    /* 118 */ s32 mUnk_118;
};

void func_0202da2c(struct Unk0202da2cY *a0) {
    s32 v1 __attribute__((aligned(4)));

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v6();
    v1 = 0;
    a0->mUnk_70 = v1;
    a0->mUnk_80 = v1;
    a0->mUnk_84 = v1;
    a0->mUnk_118 = v1;
    a0->mUnk_fc = v1;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x11c) = 0;
        v1++;
    } while (v1 < 0x30);
}

void CEnvEffectStormSmoke::func_0202da6c(struct Unk0202da6cB *a1) {
    s32 v1;

    v1 = 0;
    a1->mUnk_0a = v1;
    a1->mUnk_28 = 1;
    a1->mUnk_2c = v1;
    a1->mUnk_30 = v1;
    a1->mUnk_0c = 0x1f;
    a1->mUnk_38 = 0x20;
    a1->mUnk_3c = 0x80;
    a1->mUnk_34 = v1;
    a1->mUnk_06 = v1;
    if (mUnk_e8 == 0xff) {
        v1 = 1;
    }
    func_0202e3fc(this, v1, &a1->mUnk_40, 1);
    func_0202e69c(this, v1, a1->mUnk_80);
}

void CEnvEffectStormSmoke::func_v7(struct Unk02033348B *a1) {
    s32 n;
    struct Unk0202dbbc *v1;
    s32 i;
    s32 j;
    u16 v2;
    struct Unk020293ecB b0 __attribute__((aligned(4)));

    func_02029678((s32) a1->mUnk_08, a1->mUnk_0c, a1->mUnk_14, a1->mUnk_18, 0);
    mUnk_fc = a1->mUnk_20 == 0 ? 0 : 1;
    mUnk_e8 = a1->mUnk_1c;
    struct Unk020292c4B *v4 = a1->mUnk_00;
    struct Unk020292c4C *v5 = a1->mUnk_04;
    mUnk_a0 = v4;
    mUnk_a4 = v5;
    n = 8;
    mUnk_80 = n << v4->mUnk_20;
    mUnk_84 = n << v4->mUnk_24;
    mUnk_58 = 2;
    mUnk_a8.mUnk_00 = mUnk_a0;
    mUnk_a8.mUnk_04 = mUnk_a4;
    mUnk_a8.mUnk_14 = 0x30;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = 0;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    func_02029298(&mUnk_a8);
    b0.mUnk_02 = 2;
    b0.mUnk_00 = 0;
    b0.mUnk_0a = 0;
    b0.mUnk_08 = 0;
    b0.mUnk_14 = 0;
    b0.mUnk_18 = 0;
    b0.mUnk_04 = ((n * 2 + 3) & ~3) + n * 8 + 0x20;
    b0.mUnk_0c = mUnk_90;
    b0.mUnk_0e = mUnk_90;
    b0.mUnk_10 = mUnk_80;
    b0.mUnk_12 = mUnk_84;
    func_020293ec((struct Unk02029290 *) this, &b0, 0);
    if (mUnk_e8 == 0xff) {
        mUnk_10c = 1;
        mUnk_110 = 8;
    } else {
        mUnk_10c = 1;
        mUnk_110 = 3;
    }
    mUnk_114 = (struct Unk0202dbbc *) func_020010ec(mUnk_10c * sizeof(struct Unk0202dbbc), 4);
    v1 = mUnk_114;
    for (i = 0; i < mUnk_10c; i++) {
        j = 0;
        v1->mUnk_00 = j;
        v1->mUnk_08 = mUnk_110;
        v1->mUnk_02 = i * 4;
        v1->mUnk_06 = mUnk_110;
        v2 = data_020c20bc_inline(0x10) << 0xc;
        for (; j < v1->mUnk_06; j++) {
            func_0202da6c(&v1->mUnk_0c[j]);
            if (mUnk_e8 == 0xff) {
                v1->mUnk_0c[j].mUnk_14 = v2 - 0x10000 / v1->mUnk_06 * j;
                v1->mUnk_0c[j].mUnk_16 = 0x100;
                v1->mUnk_0c[j].mUnk_1c = (i * 0xc + 0x10) << 0xc;
                v1->mUnk_0c[j].mUnk_18 = v1->mUnk_0c[j].mUnk_1c + 0x60000;
                v1->mUnk_0c[j].mUnk_04 = j + data_020c20bc_inline(0xc);
            } else {
                v1->mUnk_0c[j].mUnk_14 = v2 + (data_020c20bc_inline(0x80) << 9);
                v1->mUnk_0c[j].mUnk_18 = (0x70 - j * 4) << 0xc;
                v1->mUnk_0c[j].mUnk_16 = 0x100;
                v1->mUnk_0c[j].mUnk_04 = j * 8 + data_020c20bc_inline(8);
                v1->mUnk_0c[j].mUnk_08 = 0;
                func_0202e69c(this, 0, v1->mUnk_0c[j].mUnk_80);
            }
            v1->mUnk_0c[j].mUnk_08 = 0;
            func_0202e69c(this, 0, v1->mUnk_0c[j].mUnk_80);
            func_0202dae4((CEnvEffectStormSmoke *) this, (struct Unk0202dae4Z *) &v1->mUnk_0c[j]);
        }
        v1++;
    }
    func_v5(0xf0);
    mUnk_100 = 0;
}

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

void func_0202dae4(CEnvEffectStormSmoke *a0, struct Unk0202dae4Z *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unk0202dae4Y sp3c;
    struct Unk0202dae4X sp30;
    u8 sp0[48];

    v1 = a1->mUnk_18;
    v2 = a1->mUnk_14 >> 4 << 1;
    v3 = ((s16 *) &FX_SinCosTable_)[v2];
    sp30.mUnk_00 = (s32) (((s64) v1 * v3 + 0x800) >> 12) + 0x80000;
    sp30.mUnk_04 = 0;
    sp30.mUnk_08 = (s32) (((s64) v1 * (((s16 *) &FX_SinCosTable_)[v2 + 1]) + 0x800) >> 12) + 0x80000;
    ((s32(*)(...)) MTX_Identity43_)(sp0);
    ((s32(*)(...)) MTX_RotX43_)(sp0, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    MTX_MultVec43((const Vec3 *) &sp30, (const MtxFx43 *) sp0, (Vec3 *) &sp3c);
    a1->mUnk_20 = sp3c.mUnk_00 >> 0xc;
    a1->mUnk_24 = sp3c.mUnk_08 >> 0xc;
    a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_16;
}

s32 func_02029298(...);
s32 func_0202da6c(...);

struct Unk02029150 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void func_0202df38(struct Unk02029150 *a0) {
    s32 v1;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v9();
    v1 = a0->mUnk_114;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_114 = 0;
    }
    a0->mUnk_70 = 0;
    a0->mUnk_80 = 0;
    a0->mUnk_84 = 0;
}

struct Unk0202df80 {
    /* 000 */ struct Unk0202df80B *mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x48];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0x14];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x70];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x14];
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x8];
    /* 10c */ s32 mUnk_10c;
    /* 110 */ u8 pad_110[0x4];
    /* 114 */ void *mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ struct Unk0202df80D *mUnk_11c[1];
};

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
    /* 80 */ u8 mUnk_80[0x8];
    /* 88 */ s16 mUnk_88;
    /* 8a */ u8 pad_8a[0x2];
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

void func_0202df80(struct Unk0202df80 *a0) {
    s32 n;
    s32 j;
    s32 i;

    if (*(s32 *) ((u8 *) a0 + 0x100) == 0) {
        *(s32 *) ((u8 *) a0 + 0x100) = 1;
        *(s32 *) ((u8 *) a0 + 0x74) = 0x50;
        *(s32 *) ((u8 *) a0 + 0x70) = 0;
        ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
        return;
    }
    n = 0;
    for (j = 0; j < *(s32 *) ((u8 *) a0 + 0x10c); j++) {
        struct Unk0202df80G *g = &(*(struct Unk0202df80G **) ((u8 *) a0 + 0x114))[j];
        for (i = 0; i < g->mUnk_08; i++) {
            struct Unk0202df80E *e = &g->mUnk_0c[i];
            if (e->mUnk_04 != 0) {
                e->mUnk_04--;
                continue;
            }
            if (*(s32 *) ((u8 *) a0 + 0xe8) == 0xff) {
                func_0202e4d0((s32) a0, (struct Unk0202e4d0 *) e->mUnk_40);
            }
            u32 t = e->mUnk_08;
            if (e->mUnk_06 <= t) {
                u32 m;
                if (*(s32 *) ((u8 *) a0 + 0xe8) == 0xff) {
                    e->mUnk_18 -= 0x1400;
                    if (e->mUnk_18 < e->mUnk_1c) {
                        e->mUnk_18 = e->mUnk_1c;
                    }
                    m = 0x400;
                    e->mUnk_16 += 8;
                } else {
                    e->mUnk_18 -= 0x1400;
                    if (e->mUnk_18 < 0x20000) {
                        e->mUnk_18 = 0x20000;
                    }
                    m = 0x800;
                }
                if (e->mUnk_16 >= m) {
                    e->mUnk_16 = m;
                }
                e->mUnk_08 = 0;
            } else {
                e->mUnk_08 = t + 1;
            }
            func_0202e6f0((struct Unk020292c4 *) a0, (struct Unk0202ed8c *) e->mUnk_80, 0);
            e->mUnk_0c = MUL_FIXED12_ROUNDED(e->mUnk_88, 0x1f000) >> 0xc;
            if (e->mUnk_0c == 0) {
                e->mUnk_0c = 1;
            }
            if (*(s32 *) ((u8 *) a0 + 0x74) == 8) {
                func_0202e69c((CEnvEffectStormSmoke *) a0, 1, (u8 *) g->mUnk_0c[i].mUnk_80);
            }
            func_0202dae4((CEnvEffectStormSmoke *) a0, (struct Unk0202dae4Z *) e);
            g->mUnk_46c[i].mUnk_08 = g->mUnk_0c[i].mUnk_24 << 0xc;
            g->mUnk_46c[i].mUnk_0c = e;
            ((struct Unk0202df80R **) ((u8 *) a0 + 0x11c))[n] = &g->mUnk_46c[i];
            n++;
        }
    }
    func_0208cbbc((u16 *) a0->mUnk_11c, n, 4, (s32(*)(...)) func_0202e204, 0);
    *(s32 *) ((u8 *) a0 + 0x118) = n;
    *(s32 *) ((u8 *) a0 + 0x58) = n;
    *(s32 *) ((u8 *) a0 + 0x70) += 0x800;
    if (*(s32 *) ((u8 *) a0 + 0x74) != 0) {
        *(s32 *) ((u8 *) a0 + 0x74) -= 1;
        return;
    }
    ((UnkVirtuals *) a0)->func_v9();
    *(s32 *) ((u8 *) a0 + 0xc) = 1;
}

s32 func_0202e204(struct Unk0202e204C **a0, struct Unk0202e204D **a1) {
    s32 v1;
    s32 v2;

    v1 = (*a1)->mUnk_08;
    v2 = (*a0)->mUnk_08;
    if (v2 < v1) {
        return -1;
    }
    return v2 != v1;
}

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

// non-matching: regs, sched
static inline void func_0202e22c_inline0(u32 reg, s32 x, s32 y, s32 z) {
    *(volatile s32 *) reg = x;
    *(volatile s32 *) reg = y;
    *(volatile s32 *) reg = z;
}

static inline void func_0202e22c_inline1(u32 reg, const s32 *v, s32 z) {
    *(volatile s32 *) reg = v[0];
    *(volatile s32 *) reg = v[1];
    *(volatile s32 *) reg = z;
}

// non-matching: regs, sched
void func_0202e22c(struct Unk0202e22cX *a0, FN **a1) {
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        s32 i __attribute__((aligned(4)));
        for (i = 0; i < a0->mUnk_118; i++) {
            struct Unk0202e22cY_2 *v4 = a0->mUnk_11c[i];
            if (v4) {
                struct Unk0202e22cZ *v5 = v4->mUnk_0c;
                if (v5->mUnk_0c != 0) {
                    *(volatile s32 *) 0x4000440 = 3;
                    *(volatile s32 *) 0x4000454 = 0;
                    *(volatile s32 *) 0x4000440 = 1;
                    a0->mUnk_bc = 0x20;
                    a0->mUnk_c0 = v5->mUnk_0c;
                    func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) a0->mUnk_a8);
                    MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
                    *(volatile s32 *) 0x4000444 = 0;
                    s32 w = a0->mUnk_98 << 0xc;
                    s32 h = a0->mUnk_9a << 0xc;
                    w = MUL_FIXED12_ROUNDED(w, v5->mUnk_4c) >> 0xc;
                    h = MUL_FIXED12_ROUNDED(h, v5->mUnk_50) >> 0xc;
                    func_0202e22c_inline0(0x4000470, v5->mUnk_20 + (v5->mUnk_2c >> 0xc),
                                          v5->mUnk_24 + (v5->mUnk_30 >> 0xc), 0);
                    s32 angle = (u16) a0->mUnk_70 >> 4;
                    G3_RotZ(((s16 *) &FX_SinCosTable_)[angle * 2], ((s16 *) &FX_SinCosTable_)[angle * 2 + 1]);
                    func_0202e22c_inline0(0x4000470, -w, -h, 0);
                    func_0202e22c_inline1(0x400046c, &v5->mUnk_4c, 0x1000);
                    MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
                    *(volatile s32 *) 0x4000448 = 1;
                }
            }
        }
    }
    if (a1) {
        (*(*a1))(a1);
    }
}

void CEnvEffectStormSmoke::func_v19() {}

void CEnvEffectStormSmoke::func_v20() {
    mUnk_104 = 2;
    mUnk_74 = 0x3c;
}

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

void func_0202e3fc(CEnvEffectStormSmoke *a0, s32 a1, struct Unk0202e3fc *a2, s32 a3) {
    struct Unk0202e3fcOut *o = (struct Unk0202e3fcOut *) a2;
    u8 v1 = ((struct Unk0202e3fcByte *) data_0209bf74)[a1].mUnk_00;
    u8 v2 = ((struct Unk0202e3fcByte *) data_0209bf75)[a1].mUnk_00;
    o->mUnk_00 = a1;
    o->mUnk_01 = v1;
    o->mUnk_03 = v2;
    o->mUnk_02 = 0;
    if (a3 == 1) {
        o->mUnk_0c = ((struct Unk0202e3fcWord *) data_0209bfd0)[a1].mUnk_00;
        o->mUnk_10 = ((struct Unk0202e3fcWord *) data_0209bfd4)[a1].mUnk_00;
        o->mUnk_14 = ((struct Unk0202e3fcWord *) data_0209bfd8)[a1].mUnk_00;
    }
    o->mUnk_18 = ((struct Unk0202e3fcWord *) data_0209bfdc)[a1].mUnk_00;
    o->mUnk_1c = ((struct Unk0202e3fcWord *) data_0209bfe0)[a1].mUnk_00;
    o->mUnk_04 = (((struct Unk0202e3fcByte *) data_0209bf76)[a1].mUnk_00 << 4) + (s32) data_0209bf90;
    o->mUnk_08 = (((struct Unk0202e3fcByte *) data_0209bf77)[a1].mUnk_00 << 4) + (s32) data_0209bfb0;
}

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

const u8 data_0209bf7c[4] = {1, 0, 0, 0};
const u8 data_0209bf80[2] = {0, 0};
const u8 data_0209bf82[2] = {0x80, 0};
const u8 data_0209bf84[12] = {0xaa, 0xa, 2, 0, 0, 0, 0xaa, 0xa, 0, 0xfe, 0, 0};
const u8 data_0209bff8[4] = {1, 0, 0, 0};
const u8 data_0209bffc[2] = {0, 0};
const u8 data_0209bffe[2] = {0x80, 0};
const u8 data_0209c000[12] = {0, 0x10, 2, 0, 0, 0, 0, 0x10, 0xc0, 0xff, 0, 0};

s32 func_0202e4d0(s32 a0, struct Unk0202e4d0 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v1 = 0;
    v2 = 0;
    for (;; v2++) {
        if (v2 == 1) {
            break;
        }
        v3 = a1->mUnk_01;
        switch (v3) {
            case 0:
                a1->mUnk_0c = a1->mUnk_0c + a1->mUnk_04->mUnk_00;
                a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_04->mUnk_04;
                a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_04->mUnk_08;
                v4 = a1->mUnk_08->mUnk_00;
                if (a1->mUnk_0c < v4) {
                    a1->mUnk_0c = v4;
                }
                v5 = a1->mUnk_08->mUnk_04;
                if (a1->mUnk_10 < v5) {
                    a1->mUnk_10 = v5;
                }
                a1->mUnk_18 = a1->mUnk_18 + a1->mUnk_04->mUnk_0c;
                break;
            case 1:
                v6 = a1->mUnk_0c + a1->mUnk_1c;
                a1->mUnk_0c = v6;
                v7 = a1->mUnk_08->mUnk_00;
                if (v6 > v7) {
                    a1->mUnk_0c = v7;
                }
                v8 = a1->mUnk_0c;
                a1->mUnk_14 = v8;
                a1->mUnk_10 = v8;
                break;
            case 2:
                v9 = a1->mUnk_0c + a1->mUnk_1c;
                a1->mUnk_0c = v9;
                v10 = a1->mUnk_08->mUnk_00;
                if (v9 > v10) {
                    a1->mUnk_0c = v10;
                }
                v11 = a1->mUnk_10 + a1->mUnk_1c;
                a1->mUnk_10 = v11;
                v12 = a1->mUnk_08->mUnk_04;
                if (v11 > v12) {
                    a1->mUnk_10 = v12;
                }
                a1->mUnk_14 = a1->mUnk_0c;
                break;
            case 3:
                a1->mUnk_0c = a1->mUnk_0c - a1->mUnk_1c;
                v13 = a1->mUnk_10 + a1->mUnk_1c;
                a1->mUnk_10 = v13;
                v14 = a1->mUnk_08->mUnk_04;
                if (v13 > v14) {
                    a1->mUnk_10 = v14;
                }
                a1->mUnk_14 = a1->mUnk_0c;
                break;
        }
        if (a1->mUnk_0c < 0) {
            a1->mUnk_0c = 1;
        }
        if (a1->mUnk_1c > a1->mUnk_08->mUnk_0c) {
            a1->mUnk_1c = a1->mUnk_08->mUnk_0c;
        } else {
            a1->mUnk_1c += a1->mUnk_18;
        }
        v17 = a1->mUnk_02 + 1;
        a1->mUnk_02 = v17;
        if ((u32) (v17 & 0xff) >= a1->mUnk_03) {
            v1 = 1;
        }
        if (v1 == 1) {
            break;
        }
    }
    return v1;
}

extern const u8 data_0209bf7c[];
extern const u8 data_0209bf80[];
extern const u8 data_0209bf82[];
extern const u8 data_0209bf84[];

void func_0202e69c(CEnvEffectStormSmoke *a0, s32 a1, u8 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(u16 *) ((u8 *) data_0209bf7c + (s32) a1 * 0xa);
    *(u8 *) ((u8 *) a2) = a1;
    v2 = *(s16 *) ((u8 *) data_0209bf80 + (s32) a1 * 0xa);
    *(u8 *) ((u8 *) a2 + 1) = v1;
    v3 = *(s16 *) ((u8 *) data_0209bf82 + (s32) a1 * 0xa);
    *(u16 *) ((u8 *) a2 + 8) = v2;
    v4 = *(s16 *) ((u8 *) data_0209bf84 + (s32) a1 * 0xa);
    *(u16 *) ((u8 *) a2 + 0xa) = v3;
    *(u16 *) ((u8 *) a2 + 6) = v4;
}

s32 func_0202e6f0(struct Unk020292c4 *a0, struct Unk0202ed8c *a1, s32 a2) {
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

s32 CEnvEffectStormSmoke::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectStormSmoke::~CEnvEffectStormSmoke() {}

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

struct Unk0202ed8c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk0202e800 {
    /* 000 */ struct Unk0202e800C *mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x18];
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x18];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0x14];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x8];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x18];
    /* 0a0 */ struct Unk0202ea08 *mUnk_a0;
    /* 0a4 */ struct Unk0202ea08B *mUnk_a4;
    /* 0a8 */ u8 pad_a8[0x40];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ struct Unk0202ea08C *mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk0202ed8c_2 mUnk_108;
};

struct Unk0202e800B {
    /* 00 */ struct Unk0202ea08 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
};

struct Unk0202e800C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk0202ea08 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

void func_0202e800(struct Unk0202e800 *a0, struct Unk0202e800B *a1) {
    struct Unk0202ea08 *v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_00;
    a0->mUnk_a0 = v1;
    a0->mUnk_a4 = (Unk0202ea08B *) (a1->mUnk_04);
    v2 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v2;
    a0->mUnk_ec = (u32) ((u16) (v2 >> 0x10 >> 0xb) << 0x10) >> 5;
    a0->mUnk_70 = 0;
    a0->mUnk_80 = 8 << v1->mUnk_20;
    a0->mUnk_84 = 8 << v1->mUnk_24;
    v3 = a1->mUnk_0c;
    a0->mUnk_f0 = (Unk0202ea08C *) (a1->mUnk_08);
    v4 = a1->mUnk_0c;
    a0->mUnk_f4 = v4;
    a0->mUnk_f8 = ((v4 << 1) + 3 & ~3) + (v4 << 3) + 0x40;
    a0->mUnk_28 = (int) (func_020010ec(a0->mUnk_f8, 4));
    a0->mUnk_fc = a1->mUnk_18;
    a0->mUnk_100 = 1;
    a0->mUnk_58 = v3;
    func_0202ea08(a0);
    a0->mUnk_e8 = 0;
    a0->mUnk_74 = 0x5a;
    a0->mUnk_104 = 0x1800;
    func_0202ed8c((s32) a0, (s32) 0, (s32) &a0->mUnk_108);
    ((UnkVirtuals *) a0)->func_v5(0xf0);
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

void func_0202ea08(struct Unk0202e800 *a0) {
    struct Unk0202ea08B *v1;
    struct Unk0202ea08 *v2;
    s32 v3;
    struct Unk0202ea08C_2 *v4;
    s32 v5;
    struct Unk0202ea08C_2 *v9;
    s16 sp16;
    s16 sp14;
    u8 sp18[20];

    func_020765e4((struct Unk0207638cB *) sp18, (void *) a0->mUnk_28, a0->mUnk_f8);
    func_02074ddc(sp18, 0, 0, 3, a0->mUnk_fc, a0->mUnk_100, 0);
    func_02074cc8(sp18, 0x7fff);
    v1 = a0->mUnk_a4;
    func_02074e70(sp18, (u16) v1->mUnk_04 << 3, v1->mUnk_00);
    v2 = a0->mUnk_a0;
    func_02074e1c(sp18, v2->mUnk_04, 1, v2->mUnk_20, v2->mUnk_24, 3, 0, 1, (u16) v2->mUnk_0c << 3);
    func_02074ea8(sp18, 3);
    func_02074cec(sp18, 0, 0);
    v3 = (s32) ((((s64) (a0->mUnk_84 << 0xc) << 0xc) / (s64) (a0->mUnk_f4 / 2)));
    v4 = (Unk0202ea08C_2 *) (a0->mUnk_f0);
    ((CEnvEffectStormEdge *) a0)
        ->func_0202e8fc(((Unk0202ea08C_2 *) (a0->mUnk_f0))->mUnk_00, v4->mUnk_02, (u16 *) &sp16, (u16 *) &sp14);
    func_02074d30(sp18, sp16, sp14, 0);
    v5 = 1;
    if (a0->mUnk_f4 > 1) {
        do {
            func_02074cec(sp18, (v5 & 1) != 0 ? a0->mUnk_80 << 0xc : 0, MUL_FIXED12_ROUNDED_S64(v3, (v5 + 1) >> 1));
            v9 = (Unk0202ea08C_2 *) (a0->mUnk_f0);
            ((CEnvEffectStormEdge *) a0)->func_0202e8fc(v9[v5].mUnk_00, v9[v5].mUnk_02, (u16 *) &sp16, (u16 *) &sp14);
            func_02074d6c(sp18, sp16, sp14);
            v5++;
        } while (v5 < a0->mUnk_f4);
    }
    func_02074ecc(sp18);
    a0->mUnk_3c = func_02076604((struct Unk0207638cB *) sp18);
}

struct Unk02029150_6 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void CEnvEffectStormEdge::func_v9() {
    ((CEnvEffectBase *) this)->CEnvEffectBase::func_v9();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void func_0202ec20(struct Unk0202e800 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    func_0202ea08(a0);
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
    v1 = a0->mUnk_74;
    if (v1 != 0) {
        v2 = v1 - 1;
        a0->mUnk_74 = v2;
        if (v2 == 0) {
            func_0202ed8c((s32) a0, (s32) 1, (s32) &a0->mUnk_108);
            a0->mUnk_e8 = 1;
        }
        func_0202ede0((CEnvEffectStormEdge *) a0, (struct Unk0202ed8c *) &a0->mUnk_108, 0);
    } else if (a0->mUnk_e8 == 1 &&
               func_0202ede0((CEnvEffectStormEdge *) a0, (struct Unk0202ed8c *) &a0->mUnk_108, 0) == 1) {
        ((UnkVirtuals *) a0)->func_v9();
        a0->mUnk_0c = 1;
    }
    v3 = a0->mUnk_108.mUnk_08;
    v4 = (s32) ((((s64) v3 * 0x1f000) + 0x800) >> 12) >> 0xc;
    if (v4 == 0) {
        v4 = 1;
    }
    a0->mUnk_100 = (u16) v4;
    a0->mUnk_ec = a0->mUnk_ec + 0x700;
    v5 = a0->mUnk_104 - 0x3d;
    a0->mUnk_104 = v5;
    if (v5 < 0) {
        a0->mUnk_104 = 0x1e;
    }
    a0->mUnk_70 = a0->mUnk_70 + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectStormEdge::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    FN **p1 = (FN **) a1;
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    func_02029238((struct Unk02029238 *) (s32) this, 0);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    if (!p1) {
        return;
    }
    ((UnkVirtuals *) p1)->func_v0();
}

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];

void func_0202ed8c(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(u16 *) ((u8 *) data_0209bff8 + (s32) a1 * 0xa);
    *(u8 *) ((u8 *) a2) = a1;
    v2 = *(s16 *) ((u8 *) data_0209bffc + (s32) a1 * 0xa);
    *(u8 *) ((u8 *) a2 + 1) = v1;
    v3 = *(s16 *) ((u8 *) data_0209bffe + (s32) a1 * 0xa);
    *(u16 *) ((u8 *) a2 + 8) = v2;
    v4 = *(s16 *) ((u8 *) data_0209c000 + (s32) a1 * 0xa);
    *(u16 *) ((u8 *) a2 + 0xa) = v3;
    *(u16 *) ((u8 *) a2 + 6) = v4;
}

s32 func_0202ede0(CEnvEffectStormEdge *a0, struct Unk0202ed8c *a1, s32 a2) {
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

CEnvEffectEmitterBase::CEnvEffectEmitterBase() {}

struct Unk020a37a0 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

CEnvEffectEmitterBase::~CEnvEffectEmitterBase() {
    func_v6();
}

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

struct Unk0202ef24W_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk0202ef24V_2 {
    /* 00 */ struct Unk0202ef24W_2 mUnk_00[1];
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

// non-matching: sched
void CEnvEffectEmitterBase::func_v4(struct Unk0202ef24V *a1) {
    struct Unk0202ef24X *a0 = (struct Unk0202ef24X *) this;
    struct Unk0202ef24V_2 *p1 = (struct Unk0202ef24V_2 *) a1;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0202ef24Y *v5;
    s32 v6;
    s32 v9;

    ((UnkVirtuals *) a0)->func_v6(p1);
    a0->mUnk_1c = p1->mUnk_2c;
    a0->mUnk_14 = 0;
    a0->mUnk_10 = 1;
    a0->mUnk_18 = 0x3c;
    a0->mUnk_08 = 1;
    a0->mUnk_04 = 0;
    a0->mUnk_b8 = 0;
    a0->mUnk_bc = 0;
    v1 = p1->mUnk_0a;
    if (v1 == 0) {
        v1 = 0x7fff;
    }
    a0->mUnk_c8 = v1;
    a0->mUnk_70 = p1->mUnk_1c;
    a0->mUnk_74 = p1->mUnk_20;
    a0->mUnk_68 = 0xffff;
    a0->mUnk_84 = p1->mUnk_30;
    for (v2 = 0; v2 < 4; v2++) {
        a0->mUnk_88[v2] = p1->mUnk_34[v2];
        a0->mUnk_98[v2] = p1->mUnk_44[v2];
        a0->mUnk_a8[v2] = p1->mUnk_54[v2];
    }
    a0->mUnk_78 = p1->mUnk_24;
    a0->mUnk_7c = p1->mUnk_28;
    v5 = a0->mUnk_a8[0];
    if (p1->mUnk_00[0].mUnk_00 != 0xffff) {
        v6 = p1->mUnk_06;
    } else {
        v6 = (s32) ((((s64) (-v5->mUnk_14 * 0x1000) * 0xb60b60b60bLL + 0x80000000000)) >> 44);
    }
    a0->mUnk_58 = v6;
    if (v5) {
        a0->mUnk_28 = v5->mUnk_18;
    }
    v9 = p1->mUnk_00[0].mUnk_02;
    if (v9 != 0xffff) {
        a0->mUnk_18 = v9;
    } else {
        a0->mUnk_18 = v5->mUnk_0c;
    }
    if (a0->mUnk_18 == 0) {
        a0->mUnk_10 = 0;
    }
}

void CEnvEffectEmitterBase::func_v6() {}

void CEnvEffectEmitterBase::func_v8() {
    s32 v1;

    if (mUnk_10 == 1) {
        v1 = mUnk_18;
        if (v1 != 0) {
            mUnk_18 = v1 - 1;
        } else {
            mUnk_08 = 0;
            mUnk_04 = 1;
        }
    }
    mUnk_bc = mUnk_bc + 1;
}

void CEnvEffectEmitterBase::func_v18(s32 a1, s32 a2, s32 a3) {
    if (a1 > 0x1f || a1 < 0) {
        a1 = 0x1f;
    }
    if (a2 > 0x1f || a2 < 0) {
        a2 = 0x1f;
    }
    if (a3 > 0x1f || a3 < 0) {
        a3 = 0x1f;
    }
    mUnk_c8 = a1 | (a2 << 5) | (a3 << 0xa);
}

s32 CEnvEffectEmitterBase::func_v14() {
    return mUnk_08;
}

CEnvEffectEmitter::CEnvEffectEmitter() {}

CEnvEffectEmitter::~CEnvEffectEmitter() {
    func_v6();
}

void CEnvEffectEmitter::func_v4(struct Unk0202ef24V *a1) {
    CEnvEffectEmitterBase::func_v4((struct Unk0202ef24V *) ((struct Unk0202ef24V_2 *) a1));
    mUnk_cc = 0;
}
