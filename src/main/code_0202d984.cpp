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
#include "main/code_0202e4d0.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d0154.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"

s32 func_0202dae4(...);

const u8 data_0209bf74[1] = {0};
const u8 data_0209bf75[1] = {0x50};
const u8 data_0209bf76[1] = {0};
const u8 data_0209bf77[5] = {0, 0, 0x28, 1, 1};
const u8 data_0209bf90[32] = {0xf4, 0xff, 0xff, 0xff, 0xf4, 0xff, 0xff, 0xff, 0xf4, 0xff, 0xff, 0xff, 0xfb, 0xff, 0xff, 0xff, 0xe5, 0xff, 0xff, 0xff, 0xe5, 0xff, 0xff, 0xff, 0xe5, 0xff, 0xff, 0xff, 0xfb, 0xff, 0xff, 0xff};
const u8 data_0209bfb0[32] = {0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0x99, 3, 0, 0, 0x66, 8, 0, 0, 0x66, 8, 0, 0, 0x66, 8, 0, 0, 0x99, 3, 0, 0};
const u8 data_0209bfd0[4] = {0, 0xa, 0, 0};
const u8 data_0209bfd4[4] = {0, 0xa, 0, 0};
const u8 data_0209bfd8[4] = {0, 0xa, 0, 0};
const u8 data_0209bfdc[4] = {0x1b, 0, 0, 0};
const u8 data_0209bfe0[24] = {0, 0, 0, 0, 0, 0x10, 0, 0, 0, 0x10, 0, 0, 0, 0x10, 0, 0, 0x1b, 0, 0, 0, 0, 0, 0, 0};

void UnkStruct_0202cce0::func_v23(s32 a1) {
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

struct Unk020a1e78_7 **func_02029100(...);

UnkStruct_0202cce0::~UnkStruct_0202cce0() {}

// non-matching: sched: 2 words differ (first +0x24)
UnkStruct_0202d9c8::UnkStruct_0202d9c8() {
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

s32 func_02029128(...);

void func_0202da2c(struct Unk0202da2cY *a0) {
    s32 v1 __attribute__((aligned(4)));

    func_02029128(a0);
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

void UnkStruct_0202d9c8::func_0202da6c(struct Unk0202da6cB *a1) {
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

void UnkStruct_0202d9c8::func_v7(struct Unk02033348B *a1) {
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
            func_0202dae4(this, &v1->mUnk_0c[j]);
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

struct Unk0202dae4W {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

void func_0202dae4(UnkStruct_0202d9c8 *a0, struct Unk0202dae4Z *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unk0202dae4Y sp3c;
    struct Unk0202dae4X sp30;
    u8 sp0[48];

    v1 = a1->mUnk_18;
    v2 = a1->mUnk_14 >> 4 << 1;
    v3 = ((s16 *) &data_0209cb44)[v2];
    sp30.mUnk_00 = (s32) (((s64) v1 * v3 + 0x800) >> 12) + 0x80000;
    sp30.mUnk_04 = 0;
    sp30.mUnk_08 = (s32) (((s64) v1 * (((s16 *) &data_0209cb44)[v2 + 1]) + 0x800) >> 12) + 0x80000;
    ((s32(*)(...)) MTX_Identity43_)(sp0);
    ((s32(*)(...)) MTX_RotX43_)(sp0, (*(struct Unk0202dae4W *) &data_020a0344).mUnk_00,
                                (*(struct Unk0202dae4W *) &data_020a0344).mUnk_02);
    MTX_MultVec43((const Vec3 *) &sp30, (const MtxFx43 *) sp0, (Vec3 *) &sp3c);
    a1->mUnk_20 = sp3c.mUnk_00 >> 0xc;
    a1->mUnk_24 = sp3c.mUnk_08 >> 0xc;
    a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_16;
}

s32 func_02029678(...);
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

s32 func_02029288(...);

void func_0202df38(struct Unk02029150 *a0) {
    s32 v1;

    func_02029288(a0, 0, -1);
    ((void (*)(...)) func_02029150)(a0);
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

s32 func_0202e4d0(...);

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
        ((s32(*)(...)) func_02029288)(a0, 1, -1);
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
                func_0202e4d0(a0, e->mUnk_40);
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
            ((s32(*)(...)) func_0202e6f0)(a0, e->mUnk_80, 0);
            e->mUnk_0c = MUL_FIXED12_ROUNDED(e->mUnk_88, 0x1f000) >> 0xc;
            if (e->mUnk_0c == 0) {
                e->mUnk_0c = 1;
            }
            if (*(s32 *) ((u8 *) a0 + 0x74) == 8) {
                ((s32(*)(...)) func_0202e69c)(a0, 1, g->mUnk_0c[i].mUnk_80);
            }
            ((s32(*)(...)) func_0202dae4)(a0, e);
            g->mUnk_46c[i].mUnk_08 = g->mUnk_0c[i].mUnk_24 << 0xc;
            g->mUnk_46c[i].mUnk_0c = e;
            ((struct Unk0202df80R **) ((u8 *) a0 + 0x11c))[n] = &g->mUnk_46c[i];
            n++;
        }
    }
    ((s32(*)(...)) func_0208cbbc)(a0->mUnk_11c, n, 4, func_0202e204, 0);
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

// non-matching: size: 8 bytes larger (0x1c0 vs 0x1b8); registers and order of the two multiplies
void func_0202e22c(struct Unk0202e22cX *a0, FN **a1) {
    FN **v1 __attribute__((aligned(4)));
    s32 v2;
    s16 *v3;
    struct Unk0202e22cY_2 *v4;
    struct Unk0202e22cZ *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    FN **v14;

    v1 = a1;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        v2 = 0;
        while (v2 < a0->mUnk_118) {
            v4 = a0->mUnk_11c[v2];
            if (v4) {
                v5 = v4->mUnk_0c;
                v6 = v5->mUnk_0c;
                if (v6 != 0) {
                    *(volatile s32 *) 0x4000440 = 3;
                    *(volatile s32 *) 0x4000454 = 0;
                    *(volatile s32 *) 0x4000440 = 1;
                    a0->mUnk_bc = 0x20;
                    a0->mUnk_c0 = v5->mUnk_0c;
                    ((s32(*)(...)) func_020292c4)(a0, a0->mUnk_a8);
                    ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_1c, a0->mUnk_24);
                    *(volatile s32 *) 0x4000444 = 0;
                    s32 w = MUL_FIXED12_ROUNDED(a0->mUnk_98 << 0xc, v5->mUnk_4c) >> 0xc;
                    s32 h = MUL_FIXED12_ROUNDED(a0->mUnk_9a << 0xc, v5->mUnk_50) >> 0xc;
                    v11 = v5->mUnk_24 + (v5->mUnk_30 >> 0xc);
                    *(volatile s32 *) 0x4000470 = v5->mUnk_20 + (v5->mUnk_2c >> 0xc);
                    *(volatile s32 *) 0x4000470 = v11;
                    *(volatile s32 *) 0x4000470 = 0;
                    v12 = (u16) a0->mUnk_70 >> 4;
                    ((s32(*)(...)) G3_RotZ)(((s16 *) &data_0209cb44)[v12 * 2], ((s16 *) &data_0209cb44)[v12 * 2 + 1]);
                    *(volatile s32 *) 0x4000470 = -w;
                    *(volatile s32 *) 0x4000470 = -h;
                    *(volatile s32 *) 0x4000470 = 0;
                    v13 = v5->mUnk_50;
                    *(volatile s32 *) 0x400046c = v5->mUnk_4c;
                    *(volatile s32 *) 0x400046c = v13;
                    *(volatile s32 *) 0x400046c = 0x1000;
                    ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_28, a0->mUnk_3c);
                    *(volatile s32 *) 0x4000448 = 1;
                }
            }
            v2++;
        }
    }
    v14 = v1;
    if (!v14) {
        return;
    }
    (*(*v14))(v14);
}

void UnkStruct_0202d9c8::func_v19() {}

void UnkStruct_0202d9c8::func_v20() {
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

void func_0202e3fc(UnkStruct_0202d9c8 *a0, s32 a1, struct Unk0202e3fc *a2, s32 a3) {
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
