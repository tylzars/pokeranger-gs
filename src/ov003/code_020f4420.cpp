#include "ov003/code_020f4420.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020f3408.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f12e0.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"

struct Unk02013d90_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020f4420B {
    /* 000 */ struct Unkov003_020f4420C *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ struct Unk02013d90_18 mUnk_f0;
    /* 110 */ u8 pad_110[0xc4];
};

struct Unkov003_020f4420 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0xe];
    /* 010 */ struct Unkov003_020f4420B mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4420C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

u16 data_ov003_0211bcf4[8] = {0x1f, 0x3e, 0x7d, 0x9c, 0xdb, 0xfa, 0x139, 0x158};

void func_ov003_020f4420(struct Unkov003_020f4420 *a0, s32 a1) {
    s32 v1;
    s32 v3;
    struct Unkov003_020f4420B *v4;
    struct Unkov003_020f4420B *v5;
    struct Unkov003_020f4420B *v6;

    v1 = a1;
    a0->mUnk_00 = 0x1e;
    if ((u32) v1 > 0x270f) {
        v1 = 0x270f;
    }
    struct Unkov003_020f4420B *v2 = &a0->mUnk_10;
    v3 = 0;
    for (; v3 < 4; v3++) {
        if (!(v3 != 0 && v1 == 0)) {
            v5 = v2;
            ((UnkVirtuals *) v5)->func_v6();
            v6 = v2;
            ((UnkVirtuals *) v6)->func_v5(1 << (u16) (v1 % 0xa), 1);
            func_02013d90(&v2->mUnk_f0, 0xf000, 0xf, 0);
            v1 = (u16) (v1 / 0xa);
        } else {
            v4 = v2;
            ((UnkVirtuals *) v4)->func_v7();
        }
        v2++;
    }
}

void func_ov003_020f4504(struct Unkov003_020f4504 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_06 = a3;
    func_ov003_020f4540(a0);
    func_ov003_020f457c((struct Unkov003_020f457cX *) a0);
    a0->mUnk_34 = a1;
    a0->mUnk_2514 = 0;
    a0->mUnk_08 = 0;
}

void func_ov003_020f4540(struct Unkov003_020f4504 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_06;
    v2 = v1 << 0xc;
    v3 = v1 - a0->mUnk_04 << 0xc;
    a0->mUnk_10 = (s32) ((((s64) v3 << 0xc) / (s64) v2));
}

struct Unk02010668_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_7 *mUnk_2c;
};

struct Unkov003_020f4288B_4 {
    /* 000 */ struct Unkov003_020f4288C *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x98];
    /* 1c4 */ u8 mUnk_1c4[0x10];
};

struct Unkov003_020f4288_4 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ struct Unkov003_020f4288B_4 mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4504_4 {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u16 mUnk_06;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x7];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x20];
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u8 pad_36[0xe];
    /* 0044 */ struct Unkov003_020f457cB *mUnk_44;
    /* 0048 */ u8 pad_48[0x124];
    /* 016c */ s32 mUnk_16c;
    /* 0170 */ u8 pad_170[0x4];
    /* 0174 */ s32 mUnk_174;
    /* 0178 */ u8 pad_178[0x61c];
    /* 0794 */ struct Unkov003_020f4288_4 mUnk_794;
    /* 0ef4 */ u8 pad_ef4[0x1620];
    /* 2514 */ u8 mUnk_2514;
    /* 2515 */ u8 pad_2515[0x3];
};

struct Unkov003_0211e4dc_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668_7 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020f457cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

extern struct Unkov003_0211e4dc_8 data_ov003_0211e4dc;
struct Unk02010668_7 *func_0200e61c(...);
s32 func_ov003_020f4288(...);

void func_ov003_020f457c(struct Unkov003_020f4504_4 *a0) {
    struct Unkov003_0211e4dc_8 *v1;
    struct Unkov003_020f457cB **v2;
    struct Unkov003_020f457cB **v3;
    struct Unkov003_020f457cB **v4;
    struct Unkov003_020f457cB **v5;
    s32 v7;

    v1 = &data_ov003_0211e4dc;
    if (a0->mUnk_00 < 3) {
        func_02010668(&a0->mUnk_44, func_0200e61c(v1, 0x18f3, 7, 0x45), 0);
        v2 = &a0->mUnk_44;
        ((UnkVirtuals *) v2)->func_v6();
        v3 = &a0->mUnk_44;
        ((UnkVirtuals *) v3)->func_v5(1 << a0->mUnk_00, 1);
    } else {
        func_02010668(&a0->mUnk_44, func_0200e61c(v1, 0x100016d, 3, 0x45), 0);
        v4 = &a0->mUnk_44;
        ((UnkVirtuals *) v4)->func_v6();
        v5 = &a0->mUnk_44;
        ((UnkVirtuals *) v5)->func_v5(1 << a0->mUnk_00 - 3, 1);
    }
    a0->mUnk_16c = 1;
    a0->mUnk_174 = 0x849;
    func_0200e61c(v1, 0x18f9, 0x3ff, 0x65);
    struct Unkov003_020f4288_4 *v6 = &a0->mUnk_794;
    v7 = 0;
    do {
        func_ov003_020f4288(v6);
        v7++;
        v6++;
    } while (v7 < 4);
}

struct Unkov003_020f4300B {
    /* 00 */ struct Unkov003_020f4300C *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_020f4300 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0xe];
    /* 010 */ struct Unkov003_020f4300B mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4698 {
    /* 000 */ u8 pad_00[0x44];
    /* 044 */ struct Unkov003_020f4698C *mUnk_44;
    /* 048 */ u8 pad_48[0x74c];
    /* 794 */ struct Unkov003_020f4300 mUnk_794;
};

struct Unkov003_020f4698C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_ov003_020f4300(...);

void func_ov003_020f4698(struct Unkov003_020f4698 *a0, s32 a1) {
    struct Unkov003_020f4698C **v1;
    s32 v3;

    v1 = &a0->mUnk_44;
    ((UnkVirtuals *) v1)->func_v2(a1);
    struct Unkov003_020f4300 *v2 = &a0->mUnk_794;
    v3 = 0;
    do {
        func_ov003_020f4300(v2, a1);
        v3++;
        v2++;
    } while (v3 < 4);
}

typedef s32 (*FN)(...);
s32 func_ov003_020f4768(...);
s32 func_ov003_020f4354(...);

void func_ov003_020f46e0(s32 a0) {
    s32 v5;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v6;

    if (*(u16 *) ((u8 *) a0 + 4) != 0) {
        v1 = (s32) a0 + 0x44;
        ((UnkVirtuals *) v1)->func_v9(*(s32 *) ((u8 *) a0 + 0x18), *(s32 *) ((u8 *) a0 + 0x1c));
        v2 = (s32) a0 + 0x44;
        ((UnkVirtuals *) v2)->func_v3();
        func_ov003_020f4768(a0);
    }
    v3 = a0;
    v4 = (s32) a0 + 0x794;
    v5 = 0;
    for (; v5 < 4; v5++) {
        v6 = *(s32 *) ((u8 *) a0 + 0x24);
        *(s32 *) ((u8 *) v3 + 0x798) = *(s32 *) ((u8 *) a0 + 0x20);
        *(s32 *) ((u8 *) v3 + 0x79c) = v6 + 0x8000;
        func_ov003_020f4354(v4);
        v3 += 0x760;
        v4 += 0x760;
    }
}

struct Unkov003_020f40f4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020f4768 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x7];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ struct Unkov003_020f40f4 mUnk_28;
};

struct Unk020ab4a0_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

extern u16 data_ov003_0211bcf4[];
s32 func_ov003_020f40f4(...);

void func_ov003_020f4768(struct Unkov003_020f4768 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_10;
    if (v1 <= 0) {
        return;
    }
    if (a0->mUnk_02 == 0) {
        func_ov003_020f40f4(&a0->mUnk_28, a0->mUnk_18, a0->mUnk_1c, v1, 0x3ff);
    } else {
        a0->mUnk_08++;
        v2 = a0->mUnk_08 & 0x3f;
        v3 = v2 >> 2;
        a0->mUnk_08 = v2;
        if (v3 >= 8) {
            v3 = 0xf - v3;
        }
        func_ov003_020f40f4(&a0->mUnk_28, a0->mUnk_18, a0->mUnk_1c, a0->mUnk_10, data_ov003_0211bcf4[v3]);
    }
    func_0200ce9c((struct Unk0200ce64 *) ((struct Unk020ab4a0_5 *) &data_020ab4a0),
                  (struct Unk0200cef8 *) &a0->mUnk_28);
}

struct Unkov003_020f4810 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x16];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

void func_ov003_020f4810(struct Unkov003_020f4810 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a0->mUnk_00 < 3) {
        v1 = a2 + 0x8000;
        a0->mUnk_18 = a1;
    } else {
        a0->mUnk_18 = 0x80000;
        v1 = 0x6000;
    }
    a0->mUnk_1c = v1;
    a0->mUnk_20 = a1;
    a0->mUnk_24 = a2;
}

void func_ov003_020f483c(struct Unkov003_020f4504 *a0, s32 a1) {
    a0->mUnk_04 = a1;
    func_ov003_020f4540(a0);
    a0->mUnk_02 = 0;
}

void func_ov003_020f4858(struct Unkov003_020f4858 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a1 << 0xc;
    v2 = a2 << 0xc;
    a0->mUnk_10 = (s32) ((((s64) v1 << 0xc) / (s64) v2));
    a0->mUnk_02 = 1;
}

void func_ov003_020f4890(u8 *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;

    v1 = *(u8 *) ((u8 *) a0 + 0x2514);
    v2 = 0;
    v3 = a2;
    do {
        func_ov003_020f4404((struct Unkov003_020f4404 *) (((s32) a0 + 0x794) + v1 * 0x760), 0x84f - v2);
        v1++;
        v2++;
        if (v1 == 4) {
            v1 = 0;
        }
    } while (v2 < 4);
    v5 = *(u8 *) ((u8 *) a0 + 0x2514);
    v6 = v3;
    *(u8 *) ((u8 *) a0 + 0x2514) = v5 + 1;
    ((s32(*)(...)) func_ov003_020f4420)(v5 * 0x760 + ((s32) a0 + 0x794), a1, v6);
    if (*(u8 *) ((u8 *) a0 + 0x2514) == 4) {
        *(u8 *) ((u8 *) a0 + 0x2514) = 0;
    }
}

s32 func_ov003_020f492c(struct Unkov003_020f492c *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    return (v1 << 8) - v1 >> 0xc & 0xff;
}

s32 func_ov003_020f4940(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unkov003_020f4954_2 {
    /* 00 */ struct Unk020a1e78_7 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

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
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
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

extern struct Unk020a1e78_7 data_ov003_0211bd50;
extern struct Unk020a1e78_7 data_ov003_0211bd64;

void func_ov003_020f4954(struct Unkov003_020f4954_2 *a0) {
    a0->mUnk_00 = &data_ov003_0211bd50;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov003_0211bd64;
    a0->mUnk_14 = 0;
    a0->mUnk_0c = 0;
}

struct Unkov003_020edb9cO_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020edb9cI_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_020edb9cI_3 {
    /* 000 */ struct Unk020a1e78_7 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_24 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_020edb9cO_3 mUnk_148;
};

struct Unkov003_020edb9cB_3 {
    /* 000 */ u8 pad_00[0x28];
    /* 028 */ struct Unk020a1e78_7 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ u8 pad_34[0x10];
    /* 044 */ struct Unkov003_020edb9cI_3 mUnk_44;
    /* 218 */ u8 mUnk_218[0x57c];
    /* 794 */ u8 mUnk_794[0x4];
};

struct Unkov003_020edb9cJ_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020edb9cC_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_020edb9cC_3 {
    /* 000 */ struct Unk020a1e78_7 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_24 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_020edb9cJ_3 mUnk_148;
};

struct Unkov003_020edb9cK_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020edb9cD_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_020edb9cD_3 {
    /* 000 */ struct Unk020a1e78_7 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_24 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_020edb9cK_3 mUnk_148;
};

struct Unkov003_020edb9cE_3 {
    /* 000 */ u8 pad_00[0x3a8];
    /* 3a8 */ u8 mUnk_3a8[0x1];
};

struct Unkov003_020edb9cL_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020edb9cF_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_020edb9cF_3 {
    /* 000 */ struct Unk020a1e78_7 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_24 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_020edb9cL_3 mUnk_148;
};

struct Unkov003_020edb9cM_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020edb9cG_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_020edb9cG_3 {
    /* 000 */ struct Unk020a1e78_7 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_24 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_020edb9cM_3 mUnk_148;
};

struct Unkov003_020edb9cN_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020edb9cH_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_020edb9cH_3 {
    /* 000 */ struct Unk020a1e78_7 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_24 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_020edb9cN_3 mUnk_148;
};

struct Unkov003_020f79e8_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020edb9c_2 {
    /* 0000 */ struct Unk020a1e78_7 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x4];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x1c4];
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ u8 pad_1e0[0x3a];
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 pad_21b[0xd];
    /* 0228 */ s32 mUnk_228;
    /* 022c */ u8 pad_22c[0x60];
    /* 028c */ struct Unkov003_020f79e8_2 mUnk_28c;
    /* 0294 */ u8 pad_294[0x4];
    /* 0298 */ u8 mUnk_298[0x44c];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ u8 pad_6e8[0x18];
    /* 0700 */ u16 mUnk_700;
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 mUnk_704;
    /* 0705 */ u8 pad_705[0x17];
    /* 071c */ s32 mUnk_71c;
    /* 0720 */ struct Unkov003_020edb9cB_3 mUnk_720;
    /* 0eb8 */ u8 pad_eb8[0x1d84];
    /* 2c3c */ struct Unkov003_020edb9cC_3 mUnk_2c3c;
    /* 2e10 */ struct Unkov003_020edb9cD_3 mUnk_2e10;
    /* 2fe4 */ struct Unkov003_020edb9cE_3 mUnk_2fe4;
    /* 338d */ u8 pad_338d[0x18f];
    /* 351c */ u8 mUnk_351c[0x184];
    /* 36a0 */ u8 mUnk_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020edb9cF_3 mUnk_3a78;
    /* 3c4c */ struct Unkov003_020edb9cG_3 mUnk_3c4c;
    /* 3e20 */ struct Unkov003_020edb9cH_3 mUnk_3e20;
    /* 3ff4 */ u8 pad_3ff4[0x4];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ s32 mUnk_4000;
};

struct Unkov003_020edb9c_2 *func_ov003_020f4980(struct Unkov003_020edb9c_2 *a0) {
    a0->mUnk_00 = &data_ov003_0211bd50;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov003_0211bd64;
    a0->mUnk_14 = 0;
    a0->mUnk_0c = 0;
    return a0;
}

void UnkStruct_020f4954::func_v0() {
    mUnk_14 = 0;
    mUnk_0c = 0;
    mUnk_1c = 0x1000;
    mUnk_10 = 0;
}

void UnkStruct_020f4954::func_v1(s32 a1, struct Unkov003_020f49f0Z **a2) {
    u8 b0[12];

    func_ov003_020f49f0(this, a2, data_ov003_0211e234, b0);
}

s32 func_ov003_020f49f0(void *a0, struct Unkov003_020f49f0Z **a1, struct Unkov003_0211df3c *a2, u8 *a3) {
    (*a1)->mUnk_74(a1, 1);
    return 1;
}

void UnkStruct_0211bd50::func_v2() {}

struct Unkov003_020d1634_6 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01[0x15];
    /* 16 */ u16 mUnk_16;
};

struct Unkov003_0211e230_16 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020f7b88_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7b88B *mUnk_04;
};

struct Unkov003_020f752cB_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unk02052a1c_24 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_24 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_24 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_25 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_25 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_25 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_25 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_25 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_24 mUnk_1f8;
};

struct Unkov003_020f217cB_4 {
    /* 0000 */ u8 pad_00[0xa8];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0xdc];
    /* 0188 */ s32 mUnk_188;
    /* 018c */ s32 mUnk_18c;
    /* 0190 */ s32 mUnk_190;
    /* 0194 */ s32 mUnk_194;
    /* 0198 */ u16 mUnk_198;
    /* 019a */ u16 mUnk_19a;
    /* 019c */ u16 mUnk_19c;
    /* 019e */ u16 mUnk_19e;
    /* 01a0 */ s32 mUnk_1a0[8];
    /* 01c0 */ u16 mUnk_1c0;
    /* 01c2 */ u16 mUnk_1c2;
    /* 01c4 */ u8 mUnk_1c4;
    /* 01c5 */ u8 mUnk_1c5;
    /* 01c6 */ u8 mUnk_1c6;
    /* 01c7 */ u8 mUnk_1c7;
    /* 01c8 */ u16 mUnk_1c8;
    /* 01ca */ u8 pad_1ca[0x4];
    /* 01ce */ u8 mUnk_1ce;
    /* 01cf */ u8 pad_1cf[0x1];
    /* 01d0 */ u8 mUnk_1d0;
    /* 01d1 */ u8 mUnk_1d1;
    /* 01d2 */ u16 mUnk_1d2;
    /* 01d4 */ u16 mUnk_1d4;
    /* 01d6 */ u8 pad_1d6[0x1c];
    /* 01f2 */ u8 mUnk_1f2;
    /* 01f3 */ u8 mUnk_1f3;
    /* 01f4 */ u8 mUnk_1f4;
    /* 01f5 */ u8 mUnk_1f5;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ u8 pad_1f8[0x4];
    /* 01fc */ struct Unkov003_020f752c *mUnk_1fc;
    /* 0200 */ struct Unkov003_020dbd2cE *mUnk_200;
    /* 0204 */ struct Unkov003_020f752cB_5 mUnk_204;
    /* 020e */ u8 pad_20e[0x32];
    /* 0240 */ struct Unkov003_020f7b88_5 mUnk_240;
    /* 0248 */ u8 pad_248[0x4];
    /* 024c */ u8 mUnk_24c[0x448];
    /* 0694 */ s32 mUnk_694;
    /* 0698 */ u8 pad_698[0x1e];
    /* 06b6 */ u16 mUnk_6b6;
    /* 06b8 */ u8 mUnk_6b8;
    /* 06b9 */ u8 pad_6b9[0x3];
    /* 06bc */ u16 mUnk_6bc;
    /* 06be */ u16 mUnk_6be;
    /* 06c0 */ u16 mUnk_6c0;
    /* 06c2 */ u8 mUnk_6c2;
    /* 06c3 */ u8 mUnk_6c3;
    /* 06c4 */ u8 mUnk_6c4;
    /* 06c5 */ u8 mUnk_6c5;
    /* 06c6 */ u8 mUnk_6c6;
    /* 06c7 */ u8 mUnk_6c7;
    /* 06c8 */ u16 mUnk_6c8;
    /* 06ca */ u16 mUnk_6ca;
    /* 06cc */ u16 mUnk_6cc;
    /* 06ce */ u16 mUnk_6ce;
    /* 06d0 */ s32 mUnk_6d0;
    /* 06d4 */ struct Unkov003_020f4504_4 mUnk_6d4;
    /* 2bec */ struct Unkov003_020f7efc *mUnk_2bec;
    /* 2bf0 */ u8 pad_2bf0[0xa63];
    /* 3653 */ u8 mUnk_3653;
    /* 3654 */ struct Unk0204f2c4_25 mUnk_3654;
};

struct Unkov003_020f0fa4_5 {
    /* 0000 */ struct Unkov003_020f37b8 *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x10];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 pad_20[0x2c];
    /* 004c */ struct Unkov003_020f217cB_4 mUnk_4c;
    /* 3ca4 */ u8 pad_3ca4[0x17c];
    /* 3e20 */ struct Unkov003_020f12e0B *mUnk_3e20;
    /* 3e24 */ u8 pad_3e24[0x165];
    /* 3f89 */ u8 mUnk_3f89;
};

struct Unkov003_020f4a14 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov003_0211e224_13 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_16 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

struct Unk020b61b0_17 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

struct Unkov003_020f37b8 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x38];
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
};

struct Unkov003_020f4a14Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x3];
};

s32 func_ov003_020f217c(...);
s32 func_ov003_020f12e0(...);

// non-matching: regs, order: 22 words differ (first +0x8c)
void func_ov003_020f4a14(struct Unkov003_020f0fa4_5 *a0, struct Unkov003_020f4a14 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov003_020f4a14Z sp0;

    if (a1->mUnk_06 != 0) {
        v1 = a1->mUnk_0b & 7;
        if (a0->mUnk_4c.mUnk_1f3 != v1) {
            a0->mUnk_4c.mUnk_1f3 = v1;
            ((UnkVirtuals *) a0)->func_v30(a1->mUnk_06, &a1->mUnk_0c);
            a0->mUnk_4c.mUnk_1c6 = a0->mUnk_4c.mUnk_1c6 | 2;
        }
    } else if (!((struct Unkov003_020d1634_6 * (*) (...)) func_ov003_020d1634)()) {
        ((s32(*)(...)) func_02022664)(((struct Unk020b61b0_17 *) &data_020b61b0), 0);
    }
    v2 = (a1->mUnk_0b >> 3) & 7;
    if (a0->mUnk_4c.mUnk_1f4 != v2) {
        a0->mUnk_4c.mUnk_1f4 = v2;
        v3 = a1->mUnk_07;
        if ((v3 & 0x13) != 0) {
            sp0.mUnk_00 = a1->mUnk_00;
            sp0.mUnk_02 = a1->mUnk_08 & 0x3f;
            sp0.mUnk_03 = 0;
            if ((v3 & 1) != 0) {
                v4 = 1;
            } else {
                v4 = 2;
            }
            if (((struct Unkov003_0211e230_16 * (*) (...))
                     func_ov003_020d40cc)((*(struct Unkov003_0211e224_13 *) &data_ov003_0211e224).mUnk_00)) {
                sp0.mUnk_04 = a1->mUnk_0a;
            } else {
                sp0.mUnk_04 = 0;
            }
            if ((a1->mUnk_07 & 1) != 0) {
                sp0.mUnk_03 = a1->mUnk_09;
            }
            ((s32(*)(...)) func_ov003_020f2690)(a0, v4, 1, &sp0);
        }
    }
    if (!((struct Unkov003_020d1634_6 * (*) (...)) func_ov003_020d1634)()) {
        v5 = a1->mUnk_08 & 0x3f;
        if (v5 != 0) {
            v6 = v5 & 0xff;
            if (v6 != a0->mUnk_4c.mUnk_1c7) {
                func_ov003_020f217c(a0, v6, 0);
            }
        } else {
            func_ov003_020f217c(a0, 0, 0);
        }
        if ((a1->mUnk_08 & 0x80) != 0) {
            if (a0->mUnk_4c.mUnk_19c != 1) {
                func_ov003_020f12e0(a0, 1, 0);
            }
        } else if (a0->mUnk_4c.mUnk_19c == 1) {
            func_ov003_020f12e0(a0, 0, 0);
        }
        if ((a1->mUnk_08 & 0x40) != 0) {
            a0->mUnk_4c.mUnk_1d1 = 1;
            a0->mUnk_4c.mUnk_1d0 = 1;
            v8 = a1->mUnk_0a;
            a0->mUnk_4c.mUnk_1d4 = (0xff - v8) * ((s32(*)(...)) func_ov003_020f1e60)(a0) / 0xff;
        } else {
            a0->mUnk_4c.mUnk_1d1 = 0;
            a0->mUnk_4c.mUnk_1d0 = 0;
            a0->mUnk_4c.mUnk_1d4 = 0;
        }
        a0->mUnk_4c.mUnk_1c0 = a1->mUnk_04;
        a0->mUnk_4c.mUnk_19e = a1->mUnk_02;
        if (a0->mUnk_4c.mUnk_1ce != 1 && a0->mUnk_4c.mUnk_19e == 0) {
            ((s32(*)(...)) func_ov003_020f1a0c)(a0);
        }
    }
    a0->mUnk_4c.mUnk_6bc = a1->mUnk_00;
    a0->mUnk_4c.mUnk_6be = a1->mUnk_02;
    a0->mUnk_4c.mUnk_6c0 = a1->mUnk_04;
    a0->mUnk_4c.mUnk_6c2 = a1->mUnk_06;
    a0->mUnk_4c.mUnk_6c3 = a1->mUnk_07;
    a0->mUnk_4c.mUnk_6c4 = a1->mUnk_08;
    a0->mUnk_4c.mUnk_6c5 = a1->mUnk_09;
    a0->mUnk_4c.mUnk_6c6 = a1->mUnk_0a;
    a0->mUnk_4c.mUnk_6c7 = a1->mUnk_0b;
    v9 = a1->mUnk_0e;
    a0->mUnk_4c.mUnk_6c8 = a1->mUnk_0c;
    a0->mUnk_4c.mUnk_6ca = v9;
    v10 = a1->mUnk_12;
    a0->mUnk_4c.mUnk_6cc = a1->mUnk_10;
    a0->mUnk_4c.mUnk_6ce = v10;
}

void func_ov003_020f4cc0(struct Unk020108b8 *a0) {
    func_ov003_020d114c((struct Unkov003_020d114cY *) data_ov003_0211e234, a0->mUnk_08 & 0xff);
    a0->mUnk_23f = 0;
    a0->mUnk_240 = 0;
}

s32 func_ov003_020f4cf0(struct Unkov003_020f4cf0 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    if (v1 < 0x60000) {
        return a0->mUnk_04 < 0x60000 ? 1 : 3;
    }
    v2 = a0->mUnk_04;
    if (v1 > 0xa0000) {
        return v2 < 0x60000 ? 2 : 4;
    }
    if (v2 < 0x40000) {
        return v1 < 0x80000 ? 1 : 2;
    }
    if (v2 > 0x80000) {
        return v1 < 0x80000 ? 3 : 4;
    }
    return 0;
}

struct Unkov003_020f4d64Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f4d64Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f4d64X {
    /* 00 */ u8 pad_00[0x47];
    /* 47 */ u8 mUnk_47;
    /* 48 */ u8 pad_48[0x2];
    /* 4a */ u8 mUnk_4a;
};

struct Unkov003_020f4d64W {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

struct Unkov003_020f4d64V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: size, frame: 8 bytes smaller (0x320 vs 0x328); 35 words differ (first +0x50)
s32 func_ov003_020f4d64(struct Unkov003_020f4d64Z *a0, struct Unkov003_020f4d64Y *a1, struct Unkov003_020f4d64X *a2,
                        s32 a3, s32 a4, s32 a5) {
    s32 v1;
    struct Unkov003_020f4d64Z *v2;
    struct Unkov003_020f4d64X *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u32 v24;
    u32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;

    v1 = a4 * a3;
    v2 = a0;
    v3 = a2;
    v4 = a2->mUnk_47;
    if (a5 != 0) {
        v4 = (s32) ((((s64) v4 * 0x1800) + 0x800) >> 12);
    }
    v5 = v4 << 1;
    v6 = a1->mUnk_00;
    if (v6 >= 0x40000 && v6 < 0xc0000 && (v7 = a1->mUnk_04) >= 0x40000 && v7 < 0x80000) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        v9 = (0x100 - v5 << 0xc) + (v4 << 0xc);
        v10 = (0xc0 - v5 << 0xc) + (v4 << 0xc);
        for (v11 = 0; v11 < 4; v11++) {
            v12 = (*(struct Unkov003_020f4d64V *) &data_020c20bc).mUnk_04 *
                      (*(struct Unkov003_020f4d64V *) &data_020c20bc).mUnk_00 +
                  (*(struct Unkov003_020f4d64V *) &data_020c20bc).mUnk_08;
            (*(struct Unkov003_020f4d64V *) &data_020c20bc).mUnk_00 = v12;
            v13 = (u16) (v12 >> 0x10) >> 4 << 1;
            v14 = (*(struct Unkov003_020f4d64W *) &data_0209cb44).mUnk_02[v13];
            v15 = (*(struct Unkov003_020f4d64W *) &data_0209cb44).mUnk_00[v13];
            v16 = a1->mUnk_00 + (s32) (((s64) v14 * v1 + 0x800) >> 12);
            v17 = a1->mUnk_04 + (s32) (((s64) v15 * v1 + 0x800) >> 12);
            if (v16 >= v4 << 0xc && v16 < v9 && v17 >= v4 << 0xc && v17 < v10) {
                v18 = 1;
            } else {
                v18 = 0;
            }
            if (v18 != 0) {
                v2->mUnk_00 = v16 >> 0xc;
                v2->mUnk_04 = v3->mUnk_4a + (v17 >> 0xc);
                return 1;
            }
        }
    } else {
        v19 = (0x100 - v5 << 0xc) + (v4 << 0xc);
        v20 = (0xc0 - v5 << 0xc) + (v4 << 0xc);
        for (v21 = 0; v21 < 4; v21++) {
            v22 = (*(struct Unkov003_020f4d64V *) &data_020c20bc).mUnk_04;
            v23 = (*(struct Unkov003_020f4d64V *) &data_020c20bc).mUnk_08;
            v24 = v23 + v22 * (*(struct Unkov003_020f4d64V *) &data_020c20bc).mUnk_00;
            v25 = v23 + v22 * v24;
            (*(struct Unkov003_020f4d64V *) &data_020c20bc).mUnk_00 = v25;
            v26 = ((s32(*)(...)) FX_Atan2Idx)(((u16) (u16) (v25 >> 0x10 >> 0xa) + 0x40 << 0xc) - a1->mUnk_04,
                                              ((u16) (u16) (v24 >> 0x10 >> 9) + 0x40 << 0xc) - a1->mUnk_00) >>
                  4 << 1;
            v27 = (*(struct Unkov003_020f4d64W *) &data_0209cb44).mUnk_02[v26];
            v28 = (*(struct Unkov003_020f4d64W *) &data_0209cb44).mUnk_00[v26];
            v29 = a1->mUnk_00 + (s32) (((s64) v27 * v1 + 0x800) >> 12);
            v30 = a1->mUnk_04 + (s32) (((s64) v28 * v1 + 0x800) >> 12);
            if (v29 >= v4 << 0xc && v29 < v19 && v30 >= v4 << 0xc && v30 < v20) {
                v31 = 1;
            } else {
                v31 = 0;
            }
            if (v31 != 0) {
                v2->mUnk_00 = v29 >> 0xc;
                v2->mUnk_04 = v3->mUnk_4a + (v30 >> 0xc);
                return 1;
            }
        }
    }
    return 0;
}

struct Unkov003_020d114c_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_12 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_12 {
    /* 000 */ struct Unkov003_020deff8_9 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_12 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_12 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020fd768C_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1];
};

struct Unkov003_020f2674_2 {
    /* 0000 */ struct Unkov003_020fd768B *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0xe4];
    /* 00f0 */ struct Unk02013d90_18 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xba];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x4];
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u16 mUnk_1ea;
    /* 01ec */ s32 mUnk_1ec[9];
    /* 0210 */ u8 pad_210[0x3];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x7];
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 pad_21c[0x2c];
    /* 0248 */ struct Unkov003_020f4d64C *mUnk_248;
    /* 024c */ struct Unkov003_020f2674B *mUnk_24c;
    /* 0250 */ struct Unkov003_020fd768C_2 mUnk_250[117];
    /* 06e2 */ u8 pad_6e2[0x2];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ u8 pad_6e8[0x1a];
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x2534];
    /* 2c38 */ struct Unkov003_020f7efc *mUnk_2c38;
};

struct Unkov003_020deff8_9 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020f508cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x8];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f508c(struct Unkov003_020f2674_2 *a0, s32 a1) {
    struct Unkov003_0211df3c_12 *v1;
    s32 v2;
    struct Unkov003_020f508cZ sp0;

    v1 = (Unkov003_0211df3c_12 *) (data_ov003_0211e234);
    v2 = a0->mUnk_08;
    sp0.mUnk_0a = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 4;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}
