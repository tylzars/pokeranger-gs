#include "main/code_0202e4d0.h"
#include "code_0207178c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202d984.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"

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

// non-matching: size: 8 bytes smaller (0x1c4 vs 0x1cc); 19 words differ (first +0x4)
void func_0202e4d0(s32 a0, struct Unk0202e4d0 *a1) {
    s32 v1 __attribute__((aligned(4)));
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
    for (v2 = 0; v2 != 1; v2++) {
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
        v15 = a1->mUnk_1c;
        v16 = a1->mUnk_08->mUnk_0c;
        if (v15 > v16) {
            a1->mUnk_1c = v16;
        } else {
            a1->mUnk_1c = v15 + a1->mUnk_18;
        }
        v17 = a1->mUnk_02 + 1;
        a1->mUnk_02 = v17;
        if ((u32) (v17 & 0xff) >= a1->mUnk_03) {
            v1 = 1;
        }
        if (v1 == 1) {
            return;
        }
    }
}

extern const u8 data_0209bf7c[];
extern const u8 data_0209bf80[];
extern const u8 data_0209bf82[];
extern const u8 data_0209bf84[];

// non-matching: pool, regs, order: 4 words differ (first +0xc)
void func_0202e69c(UnkStruct_0202d9c8 *a0, s32 a1, u8 *a2) {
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

s32 UnkStruct_0202d9c8::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

UnkStruct_0202d9c8::~UnkStruct_0202d9c8() {}

UnkStruct_0202e7b0::UnkStruct_0202e7b0() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void UnkStruct_0202e7b0::func_v6() {
    UnkStruct_0202902c::func_v6();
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

s32 func_0202ea08(...);
s32 func_0202ed8c(...);

// non-matching: sched: 2 words differ (first +0x90)
void func_0202e800(struct Unk0202e800 *a0, struct Unk0202e800B *a1) {
    struct Unk0202ea08 *v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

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
    v5 = ((v4 << 1) + 3 & ~3) + (v4 << 3) + 0x40;
    a0->mUnk_f8 = v5;
    a0->mUnk_f4 = v4;
    a0->mUnk_28 = (int) (func_020010ec(v5, 4));
    a0->mUnk_fc = a1->mUnk_18;
    a0->mUnk_100 = 1;
    a0->mUnk_58 = v3;
    func_0202ea08(a0);
    a0->mUnk_e8 = 0;
    a0->mUnk_74 = 0x5a;
    a0->mUnk_104 = 0x1800;
    func_0202ed8c(a0, 0, &a0->mUnk_108);
    ((UnkVirtuals *) a0)->func_v5(0xf0);
}

void UnkStruct_0202e7b0::func_0202e8fc(s32 a1, s32 a2, u16 *a3, u16 *a4) {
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
    MTX_RotZ43_(&b0, data_0209cb44[v1 >> 4 << 1], data_0209cb44[(v1 >> 4 << 1) + 1]);
    v2 = &b48;
    MTX_MultVec43(v2, &b0, v2);
    MTX_Identity43_(&b0);
    MTX_RotX43_(&b0, data_020a0344.mUnk_00, data_020a0344.mUnk_02);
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

s32 func_0202e8fc(...);

void func_0202ea08(struct Unk0202e800 *a0) {
    struct Unk0202ea08B *v1 __attribute__((aligned(4)));
    struct Unk0202ea08 *v2;
    s32 v3;
    struct Unk0202ea08C_2 *v4;
    void *v6;
    s32 v5;
    s16 *v7;
    s64 v8;
    struct Unk0202ea08C_2 *v9;
    s16 sp14;
    s16 sp16;
    u8 sp18[20];

    ((s32 (*)(...)) func_020765e4)(sp18, a0->mUnk_28, a0->mUnk_f8);
    ((s32 (*)(...)) func_02074ddc)(sp18, 0, 0, 3, a0->mUnk_fc, a0->mUnk_100, 0);
    ((s32 (*)(...)) func_02074cc8)(sp18, 0x7fff);
    v1 = a0->mUnk_a4;
    ((s32 (*)(...)) func_02074e70)(sp18, (u16)v1->mUnk_04 << 3, v1->mUnk_00);
    v2 = a0->mUnk_a0;
    ((s32 (*)(...)) func_02074e1c)(sp18, v2->mUnk_04, 1, v2->mUnk_20, v2->mUnk_24, 3, 0, 1, (u16)v2->mUnk_0c << 3);
    ((s32 (*)(...)) func_02074ea8)(sp18, 3);
    ((s32 (*)(...)) func_02074cec)(sp18, 0, 0);
    v3 = (s32)((((s64)(a0->mUnk_84 << 0xc) << 0xc) / (s64)(a0->mUnk_f4 / 2)));
    v4 = (Unk0202ea08C_2 *) (a0->mUnk_f0);
    func_0202e8fc(a0, ((Unk0202ea08C_2 *) (a0->mUnk_f0))->mUnk_00, v4->mUnk_02, &sp16, &sp14);
    ((s32 (*)(...)) func_02074d30)(sp18, sp16, sp14, 0);
    v5 = 1;
    if (a0->mUnk_f4 > 1) {
        v6 = sp18;
        v7 = &sp14;
        do {
            v8 = (s64)((s32)((((s64)(a0->mUnk_84 << 0xc) << 0xc) / (s64)(a0->mUnk_f4 / 2)))) * (v5 + 1 >> 1);
            ((s32 (*)(...)) func_02074cec)(v6, (v5 & 1) != 0 ? a0->mUnk_80 << 0xc : 0);
            v9 = (Unk0202ea08C_2 *) (a0->mUnk_f0);
            func_0202e8fc(a0, v9[v5].mUnk_00, v9[v5].mUnk_02, &sp16, v7);
            ((s32 (*)(...)) func_02074d6c)(v6, sp16, sp14);
            v5++;
        } while (v5 < a0->mUnk_f4);
    }
    ((s32 (*)(...)) func_02074ecc)(sp18);
    a0->mUnk_3c = ((s32 (*)(...)) func_02076604)(sp18);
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

void func_0202ec00(struct Unk02029150_6 *a0) {
    ((void (*)(...)) func_02029150)(a0);
    a0->mUnk_70 = 0;
    a0->mUnk_80 = 0;
    a0->mUnk_84 = 0;
}

s32 func_02029288(...);

void func_0202ec20(struct Unk0202e800 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    ((s32(*)(...)) func_0202ea08)(a0);
    func_02029288(a0, 1, -1);
    v1 = a0->mUnk_74;
    if (v1 != 0) {
        v2 = v1 - 1;
        a0->mUnk_74 = v2;
        if (v2 == 0) {
            ((s32(*)(...)) func_0202ed8c)(a0, 1, &a0->mUnk_108);
            a0->mUnk_e8 = 1;
        }
        func_0202ede0((UnkStruct_0202e7b0 *) a0, (struct Unk0202ed8c *) &a0->mUnk_108, 0);
    } else if (a0->mUnk_e8 == 1 &&
               func_0202ede0((UnkStruct_0202e7b0 *) a0, (struct Unk0202ed8c *) &a0->mUnk_108, 0) == 1) {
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
s32 func_02029238(...);

void func_0202ed28(s32 a0, FN **a1) {
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    func_02029238(a0, 0);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];

// non-matching: pool, regs, order: 4 words differ (first +0xc)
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

s32 func_0202ede0(UnkStruct_0202e7b0 *a0, struct Unk0202ed8c *a1, s32 a2) {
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

UnkStruct_0202e7b0::~UnkStruct_0202e7b0() {}

UnkStruct_0202ee94::UnkStruct_0202ee94() {}

struct Unk020a37a0 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

extern struct Unk020a37a0 data_020a37a0;

UnkStruct_0202ee94::~UnkStruct_0202ee94() {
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

// non-matching: regs: 19 words differ (first +0x1c), same instructions; the constants 0 and 1 take other registers
void func_0202ef24(struct Unk0202ef24X *a0, struct Unk0202ef24V_2 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0202ef24Y *v5;
    s32 v6;
    s32 v7;
    s64 v8;
    s32 v9;

    ((UnkVirtuals *) a0)->func_v6(a1);
    a0->mUnk_1c = a1->mUnk_2c;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0x3c;
    a0->mUnk_10 = 1;
    a0->mUnk_08 = 1;
    a0->mUnk_04 = 0;
    a0->mUnk_b8 = 0;
    a0->mUnk_bc = 0;
    v1 = a1->mUnk_0a;
    if (v1 == 0) {
        v1 = 0x7fff;
    }
    a0->mUnk_c8 = v1;
    a0->mUnk_70 = a1->mUnk_1c;
    a0->mUnk_74 = a1->mUnk_20;
    a0->mUnk_68 = 0xffff;
    a0->mUnk_84 = a1->mUnk_30;
    for (v2 = 0; v2 < 4; v2++) {
        a0->mUnk_88[v2] = a1->mUnk_34[v2];
        a0->mUnk_98[v2] = a1->mUnk_44[v2];
        a0->mUnk_a8[v2] = a1->mUnk_54[v2];
    }
    a0->mUnk_78 = a1->mUnk_24;
    a0->mUnk_7c = a1->mUnk_28;
    v5 = a0->mUnk_a8[0];
    if (a1->mUnk_00[0].mUnk_00 != 0xffff) {
        v6 = a1->mUnk_06;
    } else {
        v7 = -v5->mUnk_14 * 0x1000;
        v8 = ((s64) v7 * 0xb60b60b60bLL + 0x80000000000);
        v6 = (s32) (v8 >> 44);
    }
    a0->mUnk_58 = v6;
    if (v5) {
        a0->mUnk_28 = v5->mUnk_18;
    }
    v9 = a1->mUnk_00[0].mUnk_02;
    if (v9 != 0xffff) {
        a0->mUnk_18 = v9;
    } else {
        a0->mUnk_18 = v5->mUnk_0c;
    }
    if (a0->mUnk_18 == 0) {
        a0->mUnk_10 = 0;
    }
}

void UnkStruct_0202ee94::func_v6() {}

void UnkStruct_0202ee94::func_v8() {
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

void UnkStruct_0202ee94::func_v18(s32 a1, s32 a2, s32 a3) {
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

s32 UnkStruct_0202ee94::func_v14() {
    return mUnk_08;
}

extern struct Unk020a37a0 data_020a3814;
s32 func_0202ee94(...);

void **func_0202f104(void **a0) {
    func_0202ee94(a0);
    *a0 = &data_020a3814;
    return a0;
}

struct Unk020a37a0 **func_0202eefc(...);

struct Unk020a37a0 **func_0202f124(struct Unk020a37a0 **a0) {
    *a0 = &data_020a3814;
    ((UnkVirtuals *) a0)->func_v6();
    func_0202eefc(a0);
    return a0;
}

struct Unk020a37a0 **func_0202f154(struct Unk020a37a0 **a0) {
    *a0 = &data_020a3814;
    ((UnkVirtuals *) a0)->func_v6();
    func_0202eefc(a0);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_0202f104::func_v4(struct Unk0202ef24V *a1) {
    func_0202ef24(this, a1);
    mUnk_cc = 0;
}
