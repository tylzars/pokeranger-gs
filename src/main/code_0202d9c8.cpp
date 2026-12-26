#include "main/code_0202d9c8.h"
#include "main/code_0202d984.h"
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

void CEnvEffectStormSmoke::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_70 = v1;
    mUnk_80 = v1;
    mUnk_84 = v1;
    mUnk_118 = v1;
    mUnk_fc = v1;
    do {
        mUnk_11c[v1] = 0;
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
    func_0202e3fc(v1, &a1->mUnk_40, 1);
    func_0202e69c(v1, (struct Unk0202ed8c *) a1->mUnk_80);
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
    func_020293ec(&b0, 0);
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
                func_0202e69c(0, (struct Unk0202ed8c *) v1->mUnk_0c[j].mUnk_80);
            }
            v1->mUnk_0c[j].mUnk_08 = 0;
            func_0202e69c(0, (struct Unk0202ed8c *) v1->mUnk_0c[j].mUnk_80);
            func_0202dae4((struct Unk0202dae4Z *) &v1->mUnk_0c[j]);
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

void CEnvEffectStormSmoke::func_0202dae4(struct Unk0202dae4Z *a1) {
    s32 v1;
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
    MTX_Identity43_(sp0);
    MTX_RotX43_(sp0, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    MTX_MultVec43((const Vec3 *) &sp30, (const MtxFx43 *) sp0, (Vec3 *) &sp3c);
    a1->mUnk_20 = sp3c.mUnk_00 >> 0xc;
    a1->mUnk_24 = sp3c.mUnk_08 >> 0xc;
    a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_16;
}

s32 func_02029298(...);
s32 func_0202da6c(...);

void CEnvEffectStormSmoke::func_v9() {
    struct Unk02029150 *a0 = (struct Unk02029150 *) this;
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

void CEnvEffectStormSmoke::func_v8(u32 a1) {
    s32 n;
    s32 j;
    s32 i;

    if (mUnk_100 == 0) {
        mUnk_100 = 1;
        mUnk_74 = 0x50;
        mUnk_70 = 0;
        CEnvEffectBase::func_v18(1, -1);
        return;
    }
    n = 0;
    for (j = 0; j < mUnk_10c; j++) {
        struct Unk0202df80G *g = &((struct Unk0202df80G *) mUnk_114)[j];
        for (i = 0; i < g->mUnk_08; i++) {
            struct Unk0202df80E *e = &g->mUnk_0c[i];
            if (e->mUnk_04 != 0) {
                e->mUnk_04--;
                continue;
            }
            if (mUnk_e8 == 0xff) {
                func_0202e4d0((s32) this, (struct Unk0202e4d0 *) e->mUnk_40);
            }
            u32 t = e->mUnk_08;
            if (e->mUnk_06 <= t) {
                u32 m;
                if (mUnk_e8 == 0xff) {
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
            func_0202e6f0((struct Unk020292c4 *) this, &e->mUnk_80, 0);
            e->mUnk_0c = MUL_FIXED12_ROUNDED(e->mUnk_80.mUnk_08, 0x1f000) >> 0xc;
            if (e->mUnk_0c == 0) {
                e->mUnk_0c = 1;
            }
            if (mUnk_74 == 8) {
                func_0202e69c(1, &g->mUnk_0c[i].mUnk_80);
            }
            func_0202dae4((struct Unk0202dae4Z *) e);
            g->mUnk_46c[i].mUnk_08 = g->mUnk_0c[i].mUnk_24 << 0xc;
            g->mUnk_46c[i].mUnk_0c = e;
            ((struct Unk0202df80R **) mUnk_11c)[n] = &g->mUnk_46c[i];
            n++;
        }
    }
    func_0208cbbc((u16 *) mUnk_11c, n, 4, (s32(*)(...)) func_0202e204, 0);
    mUnk_118 = n;
    mUnk_58 = n;
    mUnk_70 += 0x800;
    if (mUnk_74 != 0) {
        mUnk_74 -= 1;
        return;
    }
    func_v9();
    mUnk_0c = 1;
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
void CEnvEffectStormSmoke::func_v3(IDrawableListener *a1) {
    struct Unk0202e22cX *a0 = (struct Unk0202e22cX *) this;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        s32 i __attribute__((aligned(4)));
        for (i = 0; i < a0->mUnk_118; i++) {
            struct Unk0202e22cY_2 *v4 = a0->mUnk_11c[i];
            if (v4) {
                struct Unk0202e22cZ *v5 = v4->mUnk_0c;
                if (v5->mUnk_0c != 0) {
                    G3_MtxMode(3);
                    G3_Identity();
                    G3_MtxMode(1);
                    a0->mUnk_bc = 0x20;
                    a0->mUnk_c0 = v5->mUnk_0c;
                    ((CEnvEffectBase *) a0)->func_020292c4((struct Unk02029298B_15 *) a0->mUnk_a8);
                    MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
                    G3_PushMtx();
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
                    G3_PopMtx(1);
                }
            }
        }
    }
    if (a1) {
        a1->func_v0();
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

void CEnvEffectStormSmoke::func_0202e3fc(s32 a1, struct Unk0202e3fc *a2, s32 a3) {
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

void CEnvEffectStormSmoke::func_0202e69c(s32 a1, struct Unk0202ed8c *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(u16 *) ((u8 *) data_0209bf7c + (s32) a1 * 0xa);
    a2->mUnk_00 = a1;
    v2 = *(s16 *) ((u8 *) data_0209bf80 + (s32) a1 * 0xa);
    a2->mUnk_01 = v1;
    v3 = *(s16 *) ((u8 *) data_0209bf82 + (s32) a1 * 0xa);
    a2->mUnk_08 = v2;
    v4 = *(s16 *) ((u8 *) data_0209bf84 + (s32) a1 * 0xa);
    a2->mUnk_0a = v3;
    a2->mUnk_06 = v4;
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

struct Unk0202ea08B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0202ea08C_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

typedef s32 (*FN)(...);

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];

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
