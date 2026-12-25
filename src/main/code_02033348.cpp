#include "main/code_02033348.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_0202a70c.h"
#include "main/code_0203068c.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"

const u8 data_0209c0dc[10] = {2, 0, 0, 0, 0, 0x10, 0, 0xff, 0, 0};
const u8 data_0209c0e6[10] = {1, 0, 0, 0, 0, 0, 0, 4, 0, 0x10};
const u8 data_0209c0f0[10] = {2, 0, 0, 0, 0, 0x10, 0xf0, 0xff, 0, 0};
const u16 data_0209c0fa[7] = {3, 4, 5, 6, 7, 8, 0};

// it
void UnkStruct_0203329c::func_v7(struct Unk02033348B *a1) {
    struct Unk020292c4B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02033348E *v7;
    s16 v8;
    struct Unk020292c4C *v9;
    s32 i;
    struct Unk0207638cB b0 __attribute__((aligned(4)));

    mUnk_ec = a1->mUnk_20;
    mUnk_f0 = a1->mUnk_24;
    func_v5(a1->mUnk_28);
    mUnk_144 = a1->mUnk_44;
    mUnk_f4 = a1->mUnk_2c;
    mUnk_f8 = a1->mUnk_30;
    mUnk_114 = DEG_TO_ANGLE(a1->mUnk_38 << 0xc);
    mUnk_116 = a1->mUnk_3a << 1;
    v2 = a1->mUnk_3a;
    mUnk_118 = MUL_FIXED12_ROUNDED(v2, 0x2000);
    mUnk_fc = 0;
    mUnk_100 = 0;
    mUnk_104 = 0x1000000000LL / mUnk_f4;
    mUnk_108 = -0x1000000000LL / mUnk_f4;
    mUnk_10c = 0x1000000000LL / mUnk_f8;
    mUnk_110 = -0x1000000000LL / mUnk_f8;
    mUnk_138 = 0;
    mUnk_13c = 1;
    mUnk_140 = 0;
    mUnk_124.mUnk_00 = a1->mUnk_40;
    mUnk_124.mUnk_04 = a1->mUnk_41;
    mUnk_124.mUnk_08 = a1->mUnk_42;
    mUnk_124.mUnk_06 = 0;
    mUnk_124.mUnk_02 = 0;
    mUnk_11c = a1->mUnk_3c;
    mUnk_120 = a1->mUnk_3e;
    v1 = a1->mUnk_00;
    v9 = a1->mUnk_04;
    mUnk_a0 = v1;
    mUnk_a4 = v9;
    s32 tV33 = v1->mUnk_20;
    mUnk_80 = 8 << v1->mUnk_20;
    mUnk_84 = 8 << v1->mUnk_24;
    v2 = func_02033c38(this, tV33);
    v3 = func_02033c38(this, v1->mUnk_24);
    mUnk_a8.mUnk_00 = mUnk_a0;
    mUnk_a8.mUnk_04 = mUnk_a4;
    mUnk_a8.mUnk_14 = a1->mUnk_18;
    mUnk_a8.mUnk_08 = 3;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = a1->mUnk_1c;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    func_02030cc8(a1->mUnk_1c, &mUnk_148);
    func_02029298(&mUnk_a8);
    v4 = a1->mUnk_0c;
    v5 = mUnk_ec;
    v6 = mUnk_f0;
    v8 = ((v4 * 2 + 3) & ~3) + v4 * 0x20 + 0x20;
    mUnk_28[0] = func_020010ec(v8, 4);
    v7 = &a1->mUnk_08->mUnk_10;
    func_020765e4(&b0, mUnk_28[0], v8);
    func_02074ea8(&b0, 0);
    for (i = 0; i < v4; i++) {
        func_02074cec(&b0, v7->mUnk_0c << v2, v7->mUnk_0e << v3);
        func_02074d30(&b0, (s16) (v7->mUnk_00 + v5 / 2), (s16) (v7->mUnk_02 + v6 / 2), 0);
        func_02074cec(&b0, v7->mUnk_10 << v2, v7->mUnk_12 << v3);
        func_02074d6c(&b0, (s16) (v7->mUnk_04 + v5 / 2), (s16) (v7->mUnk_06 + v6 / 2));
        func_02074cec(&b0, v7->mUnk_14 << v2, v7->mUnk_16 << v3);
        func_02074d6c(&b0, (s16) (v7->mUnk_08 + v5 / 2), (s16) (v7->mUnk_0a + v6 / 2));
        v7++;
    }
    func_02074ecc(&b0);
    mUnk_3c[0] = func_02076604(&b0);
    func_02033c28();
    mUnk_e8 = 0;
}

struct Unk02029298B_6 {
    /* 00 */ struct Unk020292c4B_2 *mUnk_00;
    /* 04 */ struct Unk020292c4C_2 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk02030ad0B_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02033348 {
    /* 000 */ struct Unk02033348C *mUnk_00;
    /* 004 */ u8 pad_04[0x24];
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x40];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x18];
    /* 0a0 */ struct Unk020292c4B_2 *mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ struct Unk02029298B_6 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ u16 mUnk_114;
    /* 116 */ u16 mUnk_116;
    /* 118 */ s32 mUnk_118;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u8 pad_11e[0x2];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u16 mUnk_12c;
    /* 12e */ u8 pad_12e[0xa];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u16 mUnk_144;
    /* 146 */ u16 mUnk_146;
    /* 148 */ struct Unk02030ad0B_4 mUnk_148;
    /* 154 */ s32 mUnk_154;
};

struct Unk02033348B_2 {
    /* 00 */ struct Unk020292c4B_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02033348D_2 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 pad_43[0x1];
    /* 44 */ u16 mUnk_44;
};

struct Unk020292c4B_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020292c4C_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02033348C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unk02033348E_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 pad_18[0x8];
};

struct Unk02033348D_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02033348E_2 mUnk_10;
};

s32 func_02029298(...);
s32 func_02033c28(...);

void func_02033348(struct Unk02033348 *a0, struct Unk02033348B_2 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s64 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020292c4B_2 *v8;
    struct Unk020292c4C_2 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s16 v15;
    u32 v16;
    struct Unk02033348E_2 *v17;
    s32 v19;
    s32 v20;
    void *v21;
    u8 sp4[20];

    a0->mUnk_ec = a1->mUnk_20;
    a0->mUnk_f0 = a1->mUnk_24;
    ((UnkVirtuals *) a0)->func_v5(a1->mUnk_28);
    a0->mUnk_144 = a1->mUnk_44;
    a0->mUnk_f4 = a1->mUnk_2c;
    a0->mUnk_f8 = a1->mUnk_30;
    v1 = a1->mUnk_38;
    v2 = ((s64) (v1 << 0xc) * 0xb60b60b60bLL + 0x80000000000);
    a0->mUnk_114 = (s32) (v2 >> 44);
    a0->mUnk_116 = a1->mUnk_3a << 1;
    v3 = a1->mUnk_3a;
    a0->mUnk_118 = (s32) ((((s64) v3 * 0x2000) + 0x800) >> 12);
    a0->mUnk_fc = 0;
    a0->mUnk_100 = 0;
    v4 = a0->mUnk_f4;
    a0->mUnk_104 = (s32) ((0x1000000000LL / (s64) v4));
    v5 = a0->mUnk_f4;
    a0->mUnk_108 = (s32) ((-0x1000000000LL / (s64) v5));
    v6 = a0->mUnk_f8;
    a0->mUnk_10c = (s32) ((0x1000000000LL / (s64) v6));
    v7 = a0->mUnk_f8;
    a0->mUnk_110 = (s32) ((-0x1000000000LL / (s64) v7));
    a0->mUnk_138 = 0;
    a0->mUnk_13c = 1;
    a0->mUnk_140 = 0;
    a0->mUnk_124 = a1->mUnk_40;
    a0->mUnk_128 = a1->mUnk_41;
    a0->mUnk_12c = a1->mUnk_42;
    a0->mUnk_12a = 0;
    a0->mUnk_126 = 0;
    a0->mUnk_11c = a1->mUnk_3c;
    a0->mUnk_120 = a1->mUnk_3e;
    v8 = a1->mUnk_00;
    v9 = (Unk020292c4C_2 *) (a1->mUnk_04);
    a0->mUnk_a0 = v8;
    a0->mUnk_a4 = (int) (v9);
    a0->mUnk_80 = 8 << v8->mUnk_20;
    a0->mUnk_84 = 8 << v8->mUnk_24;
    v10 = ((s32(*)(...)) func_02033c38)(a0, v8->mUnk_20);
    v11 = ((s32(*)(...)) func_02033c38)(a0, v8->mUnk_24);
    a0->mUnk_a8.mUnk_00 = a0->mUnk_a0;
    a0->mUnk_a8.mUnk_04 = (Unk020292c4C_2 *) (a0->mUnk_a4);
    a0->mUnk_a8.mUnk_14 = a1->mUnk_18;
    a0->mUnk_a8.mUnk_08 = 3;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = a1->mUnk_1c;
    a0->mUnk_a8.mUnk_1c = 0;
    a0->mUnk_a8.mUnk_20 = 0x7fff;
    ((s32(*)(...)) func_02030cc8)(a1->mUnk_1c, &a0->mUnk_148);
    func_02029298(a0, &a0->mUnk_a8);
    v12 = a1->mUnk_0c;
    v13 = a0->mUnk_ec;
    v14 = v12;
    v15 = ((v12 << 1) + 3 & ~3) + (v14 << 5) + 0x20;
    v16 = a0->mUnk_f0;
    a0->mUnk_28 = ((s32(*)(...)) func_020010ec)(v15, 4);
    v17 = &a1->mUnk_08->mUnk_10;
    ((s32(*)(...)) func_020765e4)(sp4, a0->mUnk_28, v15);
    ((s32(*)(...)) func_02074ea8)(sp4, 0);
    s32 v18 = 0;
    v19 = v13 + (v13 >> 0x1f);
    v20 = v16 + (v16 >> 0x1f);
    v21 = sp4;
    while (v18 < v14) {
        ((s32(*)(...)) func_02074cec)(v21, v17->mUnk_0c << v10, v17->mUnk_0e << v11);
        ((s32(*)(...)) func_02074d30)(v21, (s16) (v17->mUnk_00 + (v19 >> 1)), (s16) (v17->mUnk_02 + (v20 >> 1)), 0);
        ((s32(*)(...)) func_02074cec)(v21, v17->mUnk_10 << v10, v17->mUnk_12 << v11);
        ((s32(*)(...)) func_02074d6c)(v21, (s16) (v17->mUnk_04 + (v19 >> 1)), (s16) (v17->mUnk_06 + (v20 >> 1)));
        ((s32(*)(...)) func_02074cec)(v21, v17->mUnk_14 << v10, v17->mUnk_16 << v11);
        ((s32(*)(...)) func_02074d6c)(v21, (s16) (v17->mUnk_08 + (v19 >> 1)), (s16) (v17->mUnk_0a + (v20 >> 1)));
        v17++;
        v18++;
    }
    ((s32(*)(...)) func_02074ecc)(sp4);
    a0->mUnk_3c = ((s32(*)(...)) func_02076604)(sp4);
    func_02033c28(a0);
    a0->mUnk_e8 = 0;
}

struct Unk020336f0 {
    /* 000 */ struct Unk020336f0B *mUnk_00;
    /* 004 */ u8 pad_04[0x70];
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x30];
    /* 0a8 */ struct Unk02029298B_6 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x4c];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2];
    /* 146 */ u16 mUnk_146;
    /* 148 */ struct Unk02030ad0B_4 mUnk_148;
};

struct Unk020336f0B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x58];
    /* 6c */ s32 (*mUnk_6c)(...);
};

extern const u8 data_0209c0dc[];
extern const u8 data_0209c0f0[];
s32 func_02029288(...);

void UnkStruct_0203329c::func_v9() {
    func_02029150(this);
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void UnkStruct_0203329c::func_v8(u32 a1) {
    struct Unk020336f0 *a0 = (struct Unk020336f0 *) this;
    s32 b1 = (s32) a1;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u16 *v4;

    v1 = a0->mUnk_e8;
    switch (v1) {
        case 0:
            if (((UnkVirtuals *) a0)->func_v4() >= 0xa7) {
                if (((UnkVirtuals *) a0)->func_v4() <= 0xad) {
                    func_02029288(a0, 0, -1);
                    a0->mUnk_e8 = 2;
                } else {
                    func_02029288(a0, 1, -1);
                    a0->mUnk_e8 = 1;
                }
            } else {
                func_02029288(a0, 1, -1);
                a0->mUnk_e8 = 1;
            }
            break;
        case 2:
            func_02029288(a0, 0, -1);
            a0->mUnk_e8 = 2;
            break;
        case 3:
            ((s32(*)(...)) func_02030d34)(data_0209c0f0, &a0->mUnk_148, a0->mUnk_a8.mUnk_18);
            a0->mUnk_e8 = 4;
            if (((s32(*)(...)) func_02030e3c)(&a0->mUnk_148, 0) == 1) {
                a0->mUnk_e8 = 2;
            } else {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_148.mUnk_04;
                ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
            }
            v2 = a0->mUnk_138;
            a0->mUnk_13c = v2 / 0x10 + 1;
            a0->mUnk_140 = a0->mUnk_140 + 1;
            a0->mUnk_138 = a0->mUnk_138 + 1;
            break;
        case 4:
            if (((s32(*)(...)) func_02030e3c)(&a0->mUnk_148, 0) == 1) {
                a0->mUnk_e8 = 2;
            } else {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_148.mUnk_04;
                ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
            }
            v2 = a0->mUnk_138;
            a0->mUnk_13c = v2 / 0x10 + 1;
            a0->mUnk_140 = a0->mUnk_140 + 1;
            a0->mUnk_138 = a0->mUnk_138 + 1;
            break;
        case 6:
            if (a0->mUnk_74 != 0) {
                ((s32(*)(...)) func_02030e3c)(&a0->mUnk_148, 0);
                a0->mUnk_a8.mUnk_18 = a0->mUnk_148.mUnk_04;
                ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
                a0->mUnk_74 = a0->mUnk_74 - 1;
            } else {
                ((s32(*)(...)) func_02030dc8)(data_0209c0dc, &a0->mUnk_148);
                a0->mUnk_e8 = 7;
            }
            break;
        case 7:
            if (((s32(*)(...)) func_02030e3c)(&a0->mUnk_148, 0) == 1) {
                a0->mUnk_e8 = 5;
                func_02029288(a0, 0, -1);
            } else {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_148.mUnk_04;
                ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
            }
            break;
    }
    v3 = 0;
    v4 = &a0->mUnk_146;
    while (b1 != v3) {
        if (a0->mUnk_146 != 0) {
            *v4 = *v4 - 1;
        } else {
            ((UnkVirtuals *) a0)->func_v27();
        }
        v3++;
    }
}

void UnkStruct_0203329c::func_v19() {}

struct Unk02033924 {
    /* 00 */ struct Unk02033924B *mUnk_00;
    /* 04 */ u8 pad_04[0xe4];
    /* e8 */ s32 mUnk_e8;
};

struct Unk02033924B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

void UnkStruct_0203329c::func_v20() {
    struct Unk02033924 *a0 = (struct Unk02033924 *) this;
    s32 v1;

    v1 = ((UnkVirtuals *) a0)->func_v4();
    if (v1 == 0xb0 || v1 == 0xb1 || v1 == 0xb2 || v1 == 0xa6) {
        if (a0->mUnk_e8 != 3) {
            a0->mUnk_e8 = 3;
            return;
        }
        func_02029288(a0, 0, -1);
        return;
    }
    a0->mUnk_e8 = 2;
}

struct Unk02033980 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0xb4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
};

typedef s32 (*FN)(...);

void UnkStruct_0203329c::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk02033980 *a0 = (struct Unk02033980 *) this;
    FN **b1 = (FN **) a1;
    s32 v1;
    s32 v2;

    if (a0->mUnk_3c == 0) {
        return;
    }
    if (a0->mUnk_10 != 1) {
        return;
    }
    *(volatile s32 *) 0x4000440 = 1;
    MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    v1 = a0->mUnk_f8;
    *(volatile s32 *) 0x400046c = a0->mUnk_f4;
    *(volatile s32 *) 0x400046c = v1;
    *(volatile s32 *) 0x400046c = 0;
    v2 = a0->mUnk_100;
    *(volatile s32 *) 0x4000470 = a0->mUnk_fc;
    *(volatile s32 *) 0x4000470 = v2;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
    if (!b1) {
        return;
    }
    ((UnkVirtuals *) b1)->func_v0();
}

struct Unk02033a30Z_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
};

struct Unk02033a30Y {
    /* 000 */ s32 pad_00[28];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 pad_74[3];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 pad_84[30];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ u16 mUnk_114;
    /* 116 */ u8 pad_116[0x2];
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 pad_11c[2];
    /* 124 */ struct Unk02033a30Z_2 mUnk_124;
    /* 12e */ u8 pad_12e[0xe];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
};

void UnkStruct_0203329c::func_v27() {
    struct Unk02033a30Y *a0 = (struct Unk02033a30Y *) this;
    struct Unk02033a30Z_2 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02033a30Z_2 *v7;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;

    v1 = &a0->mUnk_124;
    if (v1->mUnk_08 == v1->mUnk_06) {
        v1->mUnk_06 = 0;
        v1->mUnk_02 = v1->mUnk_02 + 1;
        if (v1->mUnk_04 == v1->mUnk_02) {
            v1->mUnk_02 = 0;
        }
    } else {
        v1->mUnk_06++;
    }
    v3 = a0->mUnk_118;
    v4 = a0->mUnk_114 >> 4 << 1;
    v5 = data_0209cb44[v4 + 1];
    v6 = data_0209cb44[v4];
    v7 = &a0->mUnk_124;
    v8 = (s32) (((s64) v3 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
    if (a0->mUnk_140 % a0->mUnk_13c == 0) {
        a0->mUnk_70 = a0->mUnk_70 + 1;
    }
    if (v7->mUnk_00 == 1) {
        v10 = a0->mUnk_80;
        v11 = v10 / v7->mUnk_04;
        v12 = v10 * 0x1000;
        v13 = v11 / 4 * 0x1000;
        v14 = (s32) (((s64) v12 * v13 + 0x800) >> 12);
        v15 = v7->mUnk_02 * 0x1000;
        a0->mUnk_fc = (s32) (((s64) v14 * v15 + 0x800) >> 12);
    } else {
        v16 = a0->mUnk_70 * 0x1000;
        v17 = (s32) (((s64) v16 * v8 + 0x800) >> 12);
        a0->mUnk_fc = v17;
        if (a0->mUnk_104 < v17 || a0->mUnk_108 > v17) {
            a0->mUnk_fc = 0;
            a0->mUnk_70 = 0;
        }
    }
    if (v7->mUnk_00 == 2) {
        v18 = a0->mUnk_80 * v7->mUnk_04 << 0xc;
        v19 = v7->mUnk_02 << 0xc;
        a0->mUnk_100 = (s32) (((s64) v18 * v19 + 0x800) >> 12);
        return;
    }
    v20 = a0->mUnk_70 << 0xc;
    v21 = (s32) (((s64) v20 * v9 + 0x800) >> 12);
    a0->mUnk_100 = v21;
    if (a0->mUnk_10c >= v21 && a0->mUnk_110 <= v21) {
        return;
    }
    a0->mUnk_100 = 0;
    a0->mUnk_70 = 0;
}

void UnkStruct_0203329c::func_02033c28() {
    mUnk_146 = mUnk_144;
}

s32 func_02033c38(UnkStruct_0203329c *a0, s32 a1) {
    return data_0209c0fa[a1];
}

struct Unk02033c4c {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x70];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x5c];
    /* 148 */ struct Unk02030ad0B_4 mUnk_148;
};

extern const u8 data_0209c0e6[];

void UnkStruct_0203329c::func_v23(s32 a1) {
    struct Unk02033c4c *a0 = (struct Unk02033c4c *) this;
    s32 b1 = (s32) a1;
    if (a0->mUnk_e8 != 5) {
        return;
    }
    func_02030dc8((struct Unk0209bdb8 *) data_0209c0e6, (struct Unk02030ad0B *) &a0->mUnk_148);
    ((s32(*)(...)) func_02029288)(a0, 1, -1);
    a0->mUnk_74 = b1;
    a0->mUnk_e8 = 6;
}

s32 UnkStruct_0203329c::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

UnkStruct_02033cd0::UnkStruct_02033cd0() {
    UnkStruct_0202902c::func_v6();
    func_02034048(this);
}

struct Unk02033d00 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x10];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x48];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

void UnkStruct_02033cd0::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk02033d00 *a0 = (struct Unk02033d00 *) this;
    FN **b1 = (FN **) a1;
    s32 v1;

    MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    v1 = a0->mUnk_8c;
    *(volatile s32 *) 0x4000470 = a0->mUnk_88;
    *(volatile s32 *) 0x4000470 = v1;
    *(volatile s32 *) 0x4000470 = 0;
    MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    if (!b1) {
        return;
    }
    ((UnkVirtuals *) b1)->func_v0();
}

struct Unk02033d94 {
    /* 000 */ struct Unk02033d94B *mUnk_00;
    /* 004 */ u8 pad_04[0x9a];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x9c];
    /* 13c */ struct Unk02030ad0B_4 mUnk_13c;
};

struct Unk02033d94B {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 (*mUnk_6c)(...);
};

void UnkStruct_02033cd0::func_v8(u32 a1) {
    struct Unk02033d94 *a0 = (struct Unk02033d94 *) this;
    s32 b1 = (s32) a1;
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    for (;;) {
        if (v1 == b1)
            break;
        ((UnkVirtuals *) a0)->func_v27();
        a0->mUnk_9e = ((s32 (*)(...)) func_02033ff8)(a0);
        v1++;
    }
}

void UnkStruct_02033cd0::func_v27() {}

struct Unk020293ecB_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02030620_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
};

struct Unk02030a88_2 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk02033dd8 {
    /* 000 */ u8 pad_00[0x7c];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 pad_94[0x8];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ struct Unk02029298B_6 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_4 mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct Unk02030ad0B_4 mUnk_130;
    /* 13c */ struct Unk02030a88_2 mUnk_13c;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk02030ad0B_4 mUnk_174;
    /* 180 */ u8 pad_180[0xc];
    /* 18c */ struct Unk02030620_2 mUnk_18c[1];
};

struct Unk02033dd8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

s32 func_02029678(...);
s32 func_02029624(...);

void UnkStruct_02033cd0::func_v28(struct Unk02033348B *a1) {
    struct Unk02033dd8 *a0 = (struct Unk02033dd8 *) this;
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    s32 v1 __attribute__((aligned(4)));

    v1 = b1->mUnk_14;
    func_02029678(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10, v1, 0);
    func_02029624((struct Unk020292c4B *) b1->mUnk_00, (struct Unk020292c4C *) b1->mUnk_04);
    a0->mUnk_a8.mUnk_00 = (Unk020292c4B_2 *) (a0->mUnk_a0);
    a0->mUnk_a8.mUnk_04 = (Unk020292c4C_2 *) (a0->mUnk_a4);
    a0->mUnk_a8.mUnk_14 = 0x3f;
    a0->mUnk_a8.mUnk_08 = 0;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = a0->mUnk_a8.mUnk_18;
    a0->mUnk_a8.mUnk_1c = 0;
    ((UnkStruct_0202902c *) a0)->func_02029298((struct Unk02029298B *) &a0->mUnk_a8);
    a0->mUnk_cc.mUnk_00 = 0;
    a0->mUnk_cc.mUnk_02 = 2;
    a0->mUnk_cc.mUnk_04 = 0x70;
    a0->mUnk_cc.mUnk_0a = 0;
    a0->mUnk_cc.mUnk_08 = 0;
    a0->mUnk_cc.mUnk_14 = 0;
    a0->mUnk_cc.mUnk_18 = 0;
    a0->mUnk_cc.mUnk_0c = a0->mUnk_90;
    a0->mUnk_cc.mUnk_0e = a0->mUnk_90;
    a0->mUnk_cc.mUnk_10 = a0->mUnk_80;
    a0->mUnk_cc.mUnk_12 = a0->mUnk_84;
    func_020293ec((struct Unk02029290 *) a0, (struct Unk020293ecB *) &a0->mUnk_cc, 0);
}

struct Unk02033eb0Z {
    /* 000 */ s32 pad_00[39];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ s32 pad_a0[39];
    /* 13c */ u8 mUnk_13c[0x4];
};

struct Unk02033eb0Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

void func_02033eb0(struct Unk02033eb0Z *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    struct Unk02033eb0Y sp0;

    if (a2 > 1) {
        v1 = a2 << 0xc;
        a0->mUnk_9e = a0->mUnk_9c;
        sp0.mUnk_06 = (s32) ((0x1000000 / (s64) v1));
        if (a1 == 1) {
            sp0.mUnk_00 = 1;
            v2 = 0;
            v3 = a0->mUnk_9c << 0xc;
            v4 = (s32) ((((s64) v3 << 0xc) / ((s64) v2 << 32 | (u32) 0x1f000)));
        } else {
            sp0.mUnk_00 = 2;
            sp0.mUnk_06 = -sp0.mUnk_06;
            v6 = a0->mUnk_9c << 0xc;
            v2 = (s32) ((((s64) v6 << 0xc) / 0x1f000));
            v4 = 0;
        }
        sp0.mUnk_08 = v4;
        sp0.mUnk_04 = v2;
        func_02030dc8((struct Unk0209bdb8 *) &sp0, (struct Unk02030ad0B *) a0->mUnk_13c);
        return;
    }
    if (a1 == 1) {
        a0->mUnk_9e = a0->mUnk_9c;
        ((s32(*)(...)) func_02029288)(a0, 1, -1);
        return;
    }
    a0->mUnk_9e = 1;
    ((s32(*)(...)) func_02029288)(a0, 0, -1);
}

void UnkStruct_02033cd0::func_v23(s32 a1) {
    mUnk_9e = mUnk_9c;
    UnkStruct_0202902c::func_v18(1, -1);
}

void UnkStruct_02033cd0::func_v24(s32 a1) {
    mUnk_9e = 1;
    UnkStruct_0202902c::func_v18(0, -1);
}
