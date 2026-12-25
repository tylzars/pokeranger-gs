#include "main/code_0202815c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02027504.h"
#include "main/code_02037054.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"

const struct Unk02096e1c data_02096e1c[20] = {
    {0x4a, 0x43, 2, 0xc, {0}, 0x37, 0x40, 0x24, 0x2c, 8, 8, -4096, 0x4000, -16384, 0x31, 0x80},
    {0x49, 0x43, 2, 0xc, {0}, 0x37, 0x40, 0x24, 0x2c, 8, 8, -4096, -16384, 0x4000, 0x30, 0x8c},
    {0x4e, 0xec, 2, 0xd, {0}, 0x28, 0x20, 0x12, 0x2c, 8, 8, -768, -16384, -10240, 0x30, 0x94},
    {0x4f, 0xec, 2, 0xd, {0}, 0x28, 0x40, 0x12, 0x2c, 4, 4, -1536, 0x2000, 0x3800, 0x30, 0x80},
    {0x50, 0xdf, 2, 0xe, {0}, 0x3c, 0x80, 0x18, 0x28, 0x10, 0x10, -2048, -16384, 0x4000, 0x30, 0x8c},
    {0x51, 0xe0, 1, 0xf, {0}, 0x3c, 0x200, 0x18, 0x20, 0x10, 0x10, -2048, 0x4000, -16384, 0x30, 0x80},
    {0x55, 0xe0, 1, 0x10, {0}, 0x3c, 0x40, 0x20, 0x28, 8, 8, -2048, 0x3800, 0x7800, 0x2f, 0x80},
    {0x56, 0xe0, 1, 0x10, {0}, 0x3c, 0x40, 0x20, 0x28, 8, 8, -2048, -26624, -10240, 0x2f, 0x80},
    {0x4d, 0xe6, 1, 8, {0}, 0x41, 0x10, 0x18, 0x1c, 4, 4, -8192, 0x4000, -16384, 0x32, 0x80},
    {0x4c, 0xe6, 1, 8, {0}, 0x41, 0x10, 0x18, 0x1c, 4, 4, -8192, -16384, 0x4000, 0x32, 0x8c},
    {0xa2, 0xc2, 1, 0xa, {0}, 0x2d, 0x800, 0x20, 0x30, 0x10, 0x10, -4096, 0, -4096, 0x3f, 0x8c},
    {0xa3, 0xde, 1, 0xa, {0}, 0x2d, 0x800, 0x30, 0x40, 0x20, 0x20, -2048, 0, -4096, 0x3f, 0x8c},
    {0x3b, 0x10, 2, 3, {0}, 0x3c, 0x80, 0x24, 0x28, 0x10, 0x10, -2048, -16384, 0x4000, 0x30, 0x8c},
    {0x3c, 0x4c, 2, 3, {0}, 0x3c, 0x80, 0x24, 0x28, 0xc, 0x10, -2730, 0x4000, -16384, 0x31, 0x38},
    {0x3e, 0xf, 2, 1, {0}, 0x3c, 0x40, 0x26, 0x2a, 8, 0x10, -4096, -16384, 0x4000, 0x33, 0x8d},
    {0x3d, 0x4e, 1, 2, {0}, 0x3c, 0x100, 0x2c, 0x38, 4, 4, -16384, 0, -1, 0x32, 0xf8},
    {0x81, 0x81, 1, 6, {0}, 0x3c, 0x800, 0x40, 0x50, 0x20, 0x28, -2048, 0, -1, 0x32, 0xf8},
    {0x82, 0x83, 1, 7, {0}, 0x3c, 0x1000, 4, 0x14, 0x10, 0x18, -4096, 0, -1, 0x32, 0xf8},
    {0xa4, 0xc3, 1, 0xb, {0}, 0x2d, 0x800, 0x50, 0x70, 0x20, 0x30, -2048, 0, -1, 0x32, 0xf8},
    {0, 0, 0, 0, {0}, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

static inline u16 func_0202815c_inline(u32 a0) {
    data_020c20bc.mUnk_00 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    return (data_020c20bc.mUnk_00 >> 16) * a0 >> 16;
}

s32 func_0202815c(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02028700 b __attribute__((aligned(4)));

    s32 e = func_02028130(a0);
    if (e < 0) {
        return -1;
    }
    for (s32 i = 0; i < 4; i++) {
        b.mUnk_1c[i] = 0;
        b.mUnk_2c[i] = 0;
        b.mUnk_40[i] = 0;
        b.mUnk_50[i] = 0;
    }
    b.mUnk_88 = 0x30;
    b.mUnk_bc = 0;
    b.mUnk_00 = a2;
    b.mUnk_04 = a3;
    b.mUnk_60 = 0x3c;
    s32 f;
    s32 g;
    struct Unk02096e1c *c = func_02028700(a0, a1, &b);
    if (c != 0) {
        f = c->mUnk_02;
        g = c->mUnk_04;
    }
    switch (a1) {
        case 0x3d:
            b.mUnk_6b = 0x10;
            b.mUnk_90 = 0x800;
            b.mUnk_84 = 0xc000;
            b.mUnk_8c = 0x2800;
            b.mUnk_86 = 0x18;
            b.mUnk_8a = 8;
            b.mUnk_8b = 0x34;
            break;
        case 0x41:
            f = 0x50;
            g = 4;
            b.mUnk_68 = 0xc;
            b.mUnk_69 = 0x10;
            b.mUnk_6a = 4;
            b.mUnk_a0 = -8;
            b.mUnk_a2 = 0;
            b.mUnk_a4 = 0x68;
            b.mUnk_a6 = 0x3c;
            b.mUnk_00 = 0xe8;
            b.mUnk_04 = 0xa0;
            b.mUnk_8a = 0x1c;
            b.mUnk_8b = 0x28;
            break;
        case 0x42:
            f = 0x50;
            g = 4;
            b.mUnk_68 = 0xc;
            b.mUnk_69 = 0x10;
            b.mUnk_6a = 4;
            b.mUnk_a0 = -4;
            b.mUnk_a2 = 0;
            b.mUnk_a4 = 0x58;
            b.mUnk_a6 = 0x38;
            b.mUnk_00 = 0xe4;
            b.mUnk_04 = 0x80;
            b.mUnk_7a = 0;
            b.mUnk_8a = 0x20;
            b.mUnk_8b = 0x28;
            break;
        case 0x45:
            b.mUnk_60 = 0x3c;
            b.mUnk_00 = 0xec;
            b.mUnk_04 = 0xb0;
            f = 0x40;
            g = 3;
            b.mUnk_b8 = a0->mUnk_4e8.func_02029a60(0x2123);
            b.mUnk_6a = 5;
            b.mUnk_68 = 0x18;
            b.mUnk_69 = 0x1c;
            break;
        case 0x46:
            b.mUnk_60 = 0x3c;
            b.mUnk_00 = 0xf8;
            b.mUnk_04 = 0x8c;
            f = 0x40;
            g = 3;
            b.mUnk_b8 = a0->mUnk_4e8.func_02029a60(0x2124);
            b.mUnk_6a = 5;
            b.mUnk_68 = 0x14;
            b.mUnk_69 = 0x16;
            break;
        case 0x81:
            b.mUnk_90 = 0;
            b.mUnk_86 = 0x30;
            b.mUnk_6b = 0x10;
            b.mUnk_8a = 4;
            b.mUnk_8b = 0x20;
            break;
        case 0x82:
            b.mUnk_90 = 0;
            b.mUnk_8c = 0x1400;
            b.mUnk_86 = 0x10;
            b.mUnk_6b = func_0202815c_inline(0x10);
            b.mUnk_8a = 0x30;
            b.mUnk_8b = 0x40;
            break;
        case 0xa4:
            b.mUnk_90 = 0;
            b.mUnk_86 = 0x10;
            b.mUnk_6b = 0x10;
            b.mUnk_8a = 4;
            b.mUnk_8b = 0x20;
            break;
        case 0xa2:
        case 0xa3:
            b.mUnk_90 = 0;
            b.mUnk_86 = 8;
            b.mUnk_6b = 8;
            b.mUnk_8a = 4;
            b.mUnk_8b = 0xc;
            break;
        case 0x4b:
            f = 0xe7;
            g = 4;
            b.mUnk_68 = 6;
            b.mUnk_69 = 8;
            b.mUnk_6a = 4;
            b.mUnk_a0 = 0;
            b.mUnk_a2 = -0x10;
            b.mUnk_a4 = 0x64;
            b.mUnk_a6 = 0x2c;
            b.mUnk_00 = 0xe0;
            b.mUnk_04 = 0x88;
            b.mUnk_7a = 0x1c00;
            b.mUnk_8a = 0x30;
            b.mUnk_8b = 0x40;
            break;
        case 0x4e:
            b.mUnk_8a = 0x10;
            b.mUnk_8b = 0x20;
            break;
        case 0x4f:
            b.mUnk_8a = 0xc;
            b.mUnk_8b = 0x18;
            break;
    }
    for (s32 i = 0; i < g; i++) {
        b.mUnk_1c[i] = &a0->mUnk_874->mUnk_10[f + i];
        b.mUnk_2c[i] = &a0->mUnk_87c->mUnk_10[b.mUnk_1c[i]->mUnk_11];
    }
    for (s32 i = 0; i < g; i++) {
        b.mUnk_40[i] = 0;
        b.mUnk_50[i] = 0;
        if (b.mUnk_1c[i] != 0) {
            s32 h = func_02026a20(a0, b.mUnk_1c[i]);
            if (h != 0) {
                b.mUnk_40[i] = a0->mUnk_4e8.func_02029a00(h);
                b.mUnk_50[i] = a0->mUnk_4e8.func_02029a30(h + 1);
            }
        }
    }
    b.mUnk_64 = a1;
    UnkStruct_02036bb8 *d = new UnkStruct_02036bb8();
    d->func_v6();
    d->func_v7((struct Unk02033348B *) &b);
    d->mUnk_04 = c != 0       ? c->mUnk_1a
                 : a1 == 0x41 ? 0x100
                 : a1 == 0x42 ? 0x8c
                 : a1 == 0x45 ? 0x100
                 : a1 == 0x46 ? 0x8c
                              : 0x800;
    a0->mUnk_00[e] = d;
    if (d != 0) {
        a0->mUnk_80[e] = a1;
    }
    return e;
}

struct Unk02096e1c *func_02028700(UnkStruct_020287f4 *a0, s32 a1, struct Unk02028700 *a2) {
    struct Unk02096e1c *v1;
    struct Unk02096e1c *v2;
    s32 v3;

    v1 = (struct Unk02096e1c *) data_02096e1c;
    v2 = 0;
    for (v3 = 0x4a; v3 != 0; v3 = v1->mUnk_00) {
        if (v3 == a1) {
            v2 = v1;
            break;
        }
        v1++;
    }
    if (!v2) {
        return v2;
    }
    a2->mUnk_6a = v2->mUnk_06;
    a2->mUnk_60 = v2->mUnk_08;
    a2->mUnk_70 = v2->mUnk_0a;
    a2->mUnk_6c = v2->mUnk_0c;
    a2->mUnk_6e = v2->mUnk_0e;
    a2->mUnk_68 = v2->mUnk_10;
    a2->mUnk_69 = v2->mUnk_11;
    a2->mUnk_74 = v2->mUnk_12;
    a2->mUnk_78 = v2->mUnk_14;
    a2->mUnk_7a = v2->mUnk_16;
    a2->mUnk_88 = v2->mUnk_18;
    return v2;
}

void func_0202878c(s32 a0) {
    ((UnkStruct_020287f4 *) a0)->mUnk_7f8.func_02023088();
}

typedef s32 (*FN)(...);
s32 func_02029a60(...);
s32 func_02029a00(...);
s32 func_02029a30(...);

struct Unk020287a0 {
    /* 000 */ u8 pad_00[0x814];
    /* 814 */ s32 mUnk_814;
    /* 818 */ s32 mUnk_818;
};

void func_020287a0(struct Unk020287a0 *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = a1 << 0xc;
    v2 = a2 << 0xc;
    a0->mUnk_814 = (s32) ((((s64) v1 << 0xc) / 0x64000));
    a0->mUnk_818 = (s32) ((((s64) v2 << 0xc) / 0x64000));
}

void func_020287f4(UnkStruct_020287f4 *a0, struct Unk020287f4Z a1, s32 a2, u8 *a3) {
    a0->mUnk_7f8.mUnk_34.mUnk_00 = a1.mUnk_00;
    a0->mUnk_7f8.mUnk_34.mUnk_04 = a1.mUnk_04;
    a0->mUnk_7f8.mUnk_3c.mUnk_00 = a1.mUnk_08;
    a0->mUnk_7f8.mUnk_3c.mUnk_04 = a1.mUnk_0c;
}

void func_02028820(UnkStruct_020287f4 *a0, s32 a1, s32 a2) {
    u16 v1;

    a0->mUnk_7f8.mUnk_02 = a1;
    v1 = a2;
    a0->mUnk_7f8.mUnk_10 = v1;
    if (a0->mUnk_7f8.mUnk_04 == 0xffff) {
        a0->mUnk_7f8.mUnk_04 = v1;
    }
    if (a1 == 0x26) {
        a0->mUnk_7f8.mUnk_2c = 0;
        a0->mUnk_7f8.mUnk_30 = 0x800;
    }
    func_020237f0(&data_020b6468, (UnkStruct_02023088 *) &a0->mUnk_7f8);
}

void func_02028880(s32 a0, s32 a1, struct Unk02028880Y a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    UnkStruct_02023088 b0;

    b0.mUnk_02 = a1;
    b0.mUnk_34.mUnk_00 = a2.mUnk_00;
    b0.mUnk_34.mUnk_04 = a2.mUnk_04;
    b0.mUnk_3c.mUnk_00 = a2.mUnk_08;
    b0.mUnk_3c.mUnk_04 = a2.mUnk_0c;
    b0.mUnk_04 = a2.mUnk_10;
    func_020237f0(&data_020b6468, &b0);
}

void func_020288e4(UnkStruct_020287f4 *a0, struct Unk02026704Y *a1, s32 a2) {
    a0->mUnk_7f8.mUnk_64 = (u16) a1;
    a0->mUnk_7f8.mUnk_04 = a2;
}

struct Unk020288f8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020288f8 {
    /* 000 */ u8 pad_00[0x498];
    /* 498 */ struct Unk020288f8B mUnk_498;
};

void func_020288f8(struct Unk020288f8 *a0, s32 a1, s32 a2, u16 a3, u16 a4, s32 a5) {
    struct Unk020288f8B *v1 __attribute__((aligned(4)));
    s32 v3;

    v1 = &a0->mUnk_498;
    v3 = 0;
    while (v3 < 4) {
        if (v1->mUnk_00 == 0) {
            v1->mUnk_0c = (s32) ((((s64) (a5 << 0xc) << 0xc) / 0x64000));
            v1->mUnk_0a = a4;
            v1->mUnk_08 = a3;
            v1->mUnk_04 = a2;
            v1->mUnk_10 = a1;
            v1->mUnk_00 = 1;
        }
        v3++;
    }
}

struct Unk020289b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020289b8B *mUnk_10;
};

struct Unk02028980 {
    /* 000 */ u8 pad_00[0x68];
    /* 068 */ struct Unk020232c8D *mUnk_68[84];
    /* 1b8 */ s32 mUnk_1b8[84];
    /* 308 */ struct Unk020232c8H **mUnk_308[21];
    /* 35c */ struct Unk020232c8I **mUnk_35c[20];
    /* 3ac */ s32 mUnk_3ac[21];
    /* 400 */ struct Unk020289b8 mUnk_400;
};

struct Unk020232c8 {
    /* 000 */ struct Unk020232c8C **mUnk_00[32];
    /* 080 */ s32 mUnk_80[6];
    /* 098 */ struct Unk02028980 mUnk_98;
    /* 4ac */ u8 pad_4ac[0x340];
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ u8 pad_7f0[0x4];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unk020126e4C_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_7 mUnk_58[1];
};

struct Unk020289b8B {
    /* 00 */ struct Unk020289b8C *mUnk_00;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ struct Unk020126e4_7 mUnk_20;
    /* 84 */ u8 pad_84[0x20];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ u8 pad_a8[0x4c];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

// non-matching: size: 4 bytes smaller (0x34 vs 0x38); 5 words differ (first +0x4)
void func_02028980(struct Unk020232c8 *a0, struct Unk020289b8B *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02028980 *v2;
    s32 v3;
    struct Unk020289b8B *v4;

    v1 = 0;
    v2 = &a0->mUnk_98;
    while (v1 < 4) {
        v1++;
        v3 = v2->mUnk_400.mUnk_00;
        if (v3 == 1) {
            v4 = v2->mUnk_400.mUnk_10;
            if (v4 == a1) {
                v2->mUnk_400.mUnk_10 = 0;
                v2->mUnk_400.mUnk_00 = 0;
            }
        }
    }
}

void func_020289b8(struct Unk020232c8 *a0, s32 a1) {
    s32 y;
    s32 x;
    struct Unk020289b8 *q;
    UnkStruct_020103f4 *p;
    s32 m;
    s32 i;
    struct Unk020031ac v __attribute__((aligned(4)));

    q = &a0->mUnk_98.mUnk_400;
    p = (UnkStruct_020103f4 *) q->mUnk_10;
    v.mUnk_00 = 0;
    v.mUnk_04 = 0;
    if (a1 > 3) {
        return;
    }
    if (!p) {
        return;
    }
    UnkStruct_02023088 f;
    f.mUnk_02 = 0x5e;
    for (m = 1, i = 0; i < 4; m <<= 1, i++) {
        struct Unk02012214 *d = (struct Unk02012214 *) &p->mUnk_20;
        if (m & d->mUnk_84) {
            s16 *e = (s16 *) func_020126e4(d, i);
            if (e) {
                x = e[0];
                y = e[1];
                v.mUnk_00 = p->func_v11()->mUnk_00 + (x << 4);
                s32 h = p->mUnk_f0.mUnk_04 + p->mUnk_f0.mUnk_08;
                v.mUnk_04 = p->func_v11()->mUnk_04 - h + (y << 4);
                f.mUnk_34.mUnk_00 = v.mUnk_00;
                f.mUnk_34.mUnk_04 = v.mUnk_04;
                f.mUnk_0a = q->mUnk_08;
                f.mUnk_18 = q->mUnk_0c;
                func_020237f0(&data_020b6468, &f);
            }
        }
    }
    if (p->mUnk_20.func_ov003_020efebc_inline() == 1) {
        func_02028980(a0, q->mUnk_10);
    }
}

struct Unk02012ae0_7 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_7 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_18 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02029a00_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_8 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_8 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_7 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_7 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_8 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_8 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_7 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_18 mUnk_260;
    /* 298 */ struct Unk02012ae0_7 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_3 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_8 mUnk_400;
};

struct Unk020b6468_3 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_3 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02023088 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unk020289b8C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_02023088(...);

struct Unk02025d04_2 {
    /* 000 */ struct Unk020a1e78_13 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x70];
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x58];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x84];
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x24];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u8 pad_1a0[0x228];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
};

struct Unk020a1e78_13 {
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

// non-matching: regs, sched: 11 words differ (first +0xc)
s32 func_02028af4(UnkStruct_020287f4 *a0, s32 a1, s32 a2) {
    u32 v2;
    s32 v3;
    u16 v4;
    struct Unk02025d04_2 *v5;

    s32 v1 __attribute__((aligned(4))) = 0;
    v2 = a1 << 0x10;
    v3 = v2 >> 0x10;
    v4 = a2;
    while (v1 < 2) {
        v2 = func_020267c4(a0, 0xeb, v1, 0);
        if (v2 != -1) {
            v5 = (Unk02025d04_2 *) (a0->mUnk_00[v2]);
            v2 = v5->mUnk_00->mUnk_64(v5, v3, v4);
        }
        v1++;
    }
    a0->mUnk_7f4 = a1;
    return v2;
}

s32 UnkStruct_0202902c::func_v25() {}

void func_02028b70(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3, struct Unkov003_0210a16c *a4, s32 a5) {
    s32 v2;
    s32 v1;

    if (a1 == 0x3b || a1 == 0x3e || a1 == 0x3c || a1 == 0x81 || a1 == 0x82 || a1 == 0x84 || a1 == 0x41 || a1 == 0x42 ||
        a1 == 0x45 || a1 == 0x46 || a1 == 0x49 || a1 == 0x4a || a1 == 0x4b || a1 == 0x4c || a1 == 0x4d || a1 == 0x4e ||
        a1 == 0x4f || a1 == 0x50 || a1 == 0x51 || a1 == 0x55 || a1 == 0x56 || a1 == 0x3d) {
        func_0202815c(a0, a1, a2, a3);
        return;
    }
    if (a1 == 0x26 || a1 == 0x83 || a1 == 0x87 || a1 == 0x86 || a1 == 0xf8 || a1 == 0xf9 || a1 == 0xfb || a1 == 0xfc ||
        a1 == 0x17 || a1 == 0x88 || a1 == 0xa0 || a1 == 0x8a || a1 == 0x8b || a1 == 0x9c || a1 == 0x95 || a1 == 0x92 ||
        a1 == 0x93 || a1 == 0x94 || a1 == 0x52 || a1 == 0x9e || a1 == 0x9f || a1 == 0x5b || a1 == 0x5c || a1 == 0x5d ||
        a1 == 0x53 || a1 == 0x54 || a1 == 0x8f || a1 == 0x9b || a1 == 0xe || a1 == 0x96 || a1 == 0x97 || a1 == 0x98 ||
        a1 == 0x99 || a1 == 0x7f || a1 == 0x80 || a1 == 0x85 || a1 == 0x7e) {
        UnkStruct_02023088 b0;

        v1 = a2 << 0xc;
        v2 = a3 << 0xc;
        if (a5 != -1) {
            b0.mUnk_6c = a5;
        }
        b0.mUnk_02 = a1;
        b0.mUnk_34.mUnk_00 = v1;
        b0.mUnk_34.mUnk_04 = v2;
        b0.mUnk_78 = a4;
        func_020237f0(a0, &b0);
        return;
    }
    func_02023648(a0, a1);
}

void func_02028cec(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_02028b70(a0, a1, a2, a3, 0, a4);
}

struct Unk020260d0 {
    /* 00 */ struct Unk02025fc4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x70];
    /* 78 */ s32 mUnk_78;
};

struct Unk02025fc4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x10];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x18];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x14];
    /* 68 */ s32 (*mUnk_68)(...);
};

struct Unk02026468B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ u8 pad_40[0x8];
    /* 48 */ s32 (*mUnk_48)(...);
};

void func_02028d10(struct Unk020b6468_3 *a0, struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    struct Unk02026468B **v2;
    struct Unk02026468B **v3;
    struct Unk02026468B **v4;
    s32 v5;
    struct Unk020260d0 *v6;
    struct Unk020260d0 *v7;
    s32 v8;
    struct Unk02025d04_2 *v9;

    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = a0->mUnk_e8.mUnk_30c[v1];
        if (v2 && (s32) a1 == ((UnkVirtuals *) v2)->func_v2()) {
            v3 = a0->mUnk_e8.mUnk_30c[v1];
            if (a2 == ((UnkVirtuals *) v3)->func_v3()) {
                v4 = a0->mUnk_e8.mUnk_30c[v1];
                ((UnkVirtuals *) v4)->func_v18(a3, a5, a4);
            }
        }
    }
    for (v5 = 0; v5 < 0x54; v5++) {
        v6 = a0->mUnk_e8.mUnk_18[v5];
        if (v6 && (s32) a1 == ((UnkVirtuals *) v6)->func_v4()) {
            v7 = a0->mUnk_e8.mUnk_18[v5];
            if (a2 == v7->mUnk_78) {
                ((UnkVirtuals *) v7)->func_v26(a3, a5, a4);
            }
        }
    }
    v8 = func_020267c4((UnkStruct_020287f4 *) a0, (s32) a1, a2, 0);
    if (v8 == -1) {
        return;
    }
    v9 = (Unk02025d04_2 *) (a0->mUnk_00[v8]);
    ((UnkVirtuals *) v9)->func_v26(a3, a5, a4);
}
