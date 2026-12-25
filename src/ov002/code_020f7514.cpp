#include "ov002/code_020f7514.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020e4224.h"
#include "main/code_02003060.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02012314.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02023108.h"
#include "main/code_0201071c.h"
#include "main/code_02000b98.h"
#include "main/code_02022580.h"

struct Unkov023_020d5ca0_2 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_2 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_2 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_2 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_2 mUnk_04;
};

struct Unkov028_020d5238_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020114b8_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x1];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x1c];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x1c];
    /* 80 */ s8 mUnk_80;
    /* 81 */ s8 mUnk_81;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mUnk_83;
};

struct Unk0201071c_2 {
    /* 0000 */ struct Unk0201071cB_2 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x8];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk0200fe58 *mUnk_1c;
    /* 0020 */ u8 pad_20[0x22];
    /* 0042 */ u16 mUnk_42;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0x18];
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x88];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x40];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x4];
    /* 0144 */ s32 mUnk_144;
    /* 0148 */ struct Unk020114b8_2 mUnk_148;
    /* 01cc */ u8 pad_1cc[0x8];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f71c_2 mUnk_1d8;
    /* 03b0 */ u8 pad_3b0[0xec];
    /* 049c */ struct Unkov028_020d5238_2 mUnk_49c;
    /* 04bc */ u8 pad_4bc[0xf4];
    /* 05b0 */ s32 mUnk_5b0[12];
    /* 05e0 */ struct Unkov002_020f7514B *mUnk_5e0;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ u8 pad_5e8[0x158];
    /* 0740 */ s32 mUnk_740;
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x7c];
    /* 07c4 */ s32 mUnk_7c4;
    /* 07c8 */ s32 mUnk_7c8;
    /* 07cc */ u8 pad_7cc[0xe];
    /* 07da */ u16 mUnk_7da;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ u8 pad_7e0[0x58];
    /* 0838 */ struct Unkov002_020fb548 *mUnk_838;
    /* 083c */ u8 pad_83c[0xec];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ u8 pad_930[0x2d4];
    /* 0c04 */ struct Unkov002_020fb548C **mUnk_c04;
    /* 0c08 */ u8 pad_c08[0x640];
    /* 1248 */ u8 mUnk_1248[0x4];
};

struct Unkov002_0211fb68B_5 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

struct Unk0203fdd8_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0_3 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e4dc_11 {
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

struct Unkov002_020f4d20_5 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_11 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_11 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_11 mUnk_ea4;
    /* edc */ u8 pad_edc[0x38];
    /* f14 */ s32 mUnk_f14;
    /* f18 */ s32 mUnk_f18;
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x4];
    /* f24 */ s32 mUnk_f24;
    /* f28 */ s32 mUnk_f28;
    /* f2c */ s32 mUnk_f2c;
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ struct Unk020c15a8 *mUnk_f38;
    /* f3c */ struct Unk020c15a8 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8 *mUnk_f40;
};

struct Unkov002_020f162cC_5 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ u8 mUnk_18c[0x20];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ u8 pad_1b8[0x4];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f6de4_4 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_5 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_6 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_5 mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70_5 mUnk_2000;
};

struct Unkov002_020d3894B_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_6 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020e3c00C_6 mUnk_70;
};

struct Unkov002_020f4670_5 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_5 {
    /* 0000 */ struct Unkov002_0211fb68B_5 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_6 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_4 mUnk_2fc;
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ s16 mUnk_232c;
    /* 232e */ u8 pad_232e[0x2];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x4];
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x2b];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 pad_2388[0x4];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ struct Unkov002_020f51d0B *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x2bc8];
    /* 5000 */ struct Unkov002_020f4670_5 mUnk_5000;
};

struct Unk020400b0_3 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020400b0B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

struct Unk0201071cB_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x24];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ u8 pad_58[0x40];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_020f7514B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_0201071c(...);
s32 func_0204f71c(...);
struct Unk020400b0_3 *func_0203fdd8(...);
s32 func_ov002_020db374(...);

// non-matching: size, frame: 4 bytes larger (0x214 vs 0x210); 57 words differ (first +0x0)
void func_ov002_020f7514(struct Unk0201071c_2 *a0) {
    struct Unkov002_021260e0_5 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020400b0_3 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unkov002_020f7514B **v18;
    s32 v19;
    struct Unkov002_020f6de4_4 *v20;
    s32 v21;

    v1 = (*(struct Unkov002_021260e0_5 **) &data_ov002_021260e0);
    v2 = (a0->mUnk_7dc & 0x100) != 0;
    if (v2 == 0) {
        a0->mUnk_148.mUnk_38 = a0->mUnk_7da;
    } else {
        v3 = a0->mUnk_7da;
        v4 = ((v3 & 0x3e0) >> 5) * 0x1a;
        v5 = ((v3 & 0x7c00) >> 0xa) * 0x1a;
        v6 = (s16) (v3 & 0x1f) * 0x1a;
        a0->mUnk_148.mUnk_38 = (v4 / 0x20 << 5) | (v6 / 0x20) | (v5 / 0x20 << 0xa);
    }
    func_0201071c(a0);
    func_0204f71c(&a0->mUnk_1d8);
    if ((u32) (a0->mUnk_5e4 << 0x1f) >> 0x1f != 0) {
        v7 = 1;
        v8 = func_0203fdd8(&v1->mUnk_2fc.mUnk_1c78, 8);
        if (v8) {
            v9 = ((s32(*)(...)) func_02040d1c)(v8, ((s32(*)(...)) func_02040df8)(v8, ((UnkVirtuals *) a0)->func_v11()));
            if (v9 == 0xe || v9 == 0x1f) {
                v7 = 0;
            }
        }
        if (v7 != 0) {
            v10 = a0->mUnk_f4 + a0->mUnk_f8 + a0->mUnk_4c;
            if (v10 <= 0x100000 && v10 >= 0) {
                if (v10 <= 0x20000) {
                    v11 = a0->mUnk_7c4;
                    v12 = a0->mUnk_7c8;
                } else {
                    v13 = 0x100000 - v10;
                    v14 = a0->mUnk_7c4;
                    v15 = (s32) (((s64) v14 * v13 + 0x800) >> 12);
                    v11 = (s32) ((((s64) v15 << 0xc) / 0xe0000));
                    v16 = a0->mUnk_7c8;
                    v17 = (s32) (((s64) v16 * v13 + 0x800) >> 12);
                    v12 = (s32) ((((s64) v17 << 0xc) / 0xe0000));
                }
            } else {
                v11 = 0;
                v12 = 0;
            }
            a0->mUnk_740 = v11;
            a0->mUnk_744 = v12;
            v18 = &a0->mUnk_5e0;
            ((UnkVirtuals *) v18)->func_v3();
        }
    }
    v19 = 0;
    v20 = &v1->mUnk_2fc;
    do {
        v21 = a0->mUnk_5b0[v19];
        if (v21 != 0) {
            func_ov002_020db374(&v20->mUnk_2000, v21, 1);
        }
        v19++;
    } while (v19 < 4);
}

void func_ov002_020f7724(UnkStruct_020f63c8 *a0, s32 a1, s32 a2) {
    a0->mUnk_7dc = a0->mUnk_7dc | 1;
    a0->mUnk_7b6 = a1;
    a0->mUnk_7b8 = a2;
}

void func_ov002_020f7740(struct Unkov002_020f7740 *a0) {
    a0->mUnk_7dc = a0->mUnk_7dc & ~1;
    a0->mUnk_7b6 = 0x1cc;
    a0->mUnk_7b8 = 0x18;
}

void func_ov002_020f7764(struct Unkov002_020f7764Z *a0, s32 a1, s32 a2) {
    a0->mUnk_7d4 = a1;
    func_02011544((struct Unk020114d4 *) a0->mUnk_148, a1);
    a0->mUnk_7d6 = 0;
    a0->mUnk_7d8 = a2;
}

void func_ov002_020f7794(UnkStruct_020f63c8 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a1 << 0xc;
    v2 = a2 << 0xc;
    a0->mUnk_7c4 = v1 / 0x40;
    a0->mUnk_7c8 = v2 / 0x20;
}

struct Unkov002_020f77c0Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 pad_10[7];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f77c0Y {
    /* 000 */ struct Unkov002_020f77c0Z *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[501];
    /* 7dc */ s32 mUnk_7dc;
};

struct Unkov002_020f77c0X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f77c0W {
    /* 000 */ s32 pad_00[72];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
};

// non-matching: size: 12 bytes smaller (0xf0 vs 0xfc); 24 words differ (first +0x4)
s32 func_ov002_020f77c0(struct Unkov002_020f77c0X *a0) {
    struct Unkov002_020f77c0W *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    u32 v8;
    struct Unkov002_020f77c0Y *v9;
    s32 v10;
    struct Unkov002_020f77c0Y *v11;
    u32 v12;

    v1 = (Unkov002_020f77c0W *) (data_ov002_021260e0);
    v2 = a0->mUnk_08;
    v4 = v1->mUnk_124;
    v3 = v1->mUnk_120;
    v5 = v3;
    v6 = v4;
    if (v2 == 0) {
        return v2;
    }
    v7 = a0->mUnk_04;
    v8 = 0;
    if (v7 <= 0) {
        return v7;
    }
    do {
        v9 = *(struct Unkov002_020f77c0Y **) ((u8 *) a0->mUnk_08 + (v8 << 2));
        if (v9 && (u32) (v9->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v10 = (v9->mUnk_7dc & 0x20) != 0;
            if (v10 == 0) {
                if (func_02003228(v3 - *(s32 *) ((u8 *) ((UnkVirtuals *) v9)->func_v11())) < 0xc0000 &&
                    func_02003228(v4 - *(s32 *) ((u8 *) ((UnkVirtuals *) v9)->func_v11() + 4)) < 0xa0000) {
                    v11 = v9;
                    ((UnkVirtuals *) v11)->func_v3();
                }
            } else {
                v11 = v9;
                ((UnkVirtuals *) v11)->func_v3();
            }
        }
        v12 = a0->mUnk_04;
        v8++;
    } while (v8 < v12);
    return v12;
}

struct Unk020114d4_5 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unkov002_020f78bc {
    /* 000 */ struct Unkov002_020f78bcB *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x8];
    /* 148 */ struct Unk020114d4_5 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x610];
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ s32 mUnk_7e4;
    /* 7e8 */ s32 mUnk_7e8;
    /* 7ec */ u8 pad_7ec[0x58];
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
};

struct Unkov002_020f78bcB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov002_020f78bcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f78bcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f78bc(struct Unkov002_020f78bc *a0, struct Unkov002_020f78bcY a1) {
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    struct Unkov002_020f78bcZ spc;
    struct Unkov002_020f78bcZ sp4;

    a0->mUnk_7e4 = a1.mUnk_00;
    a0->mUnk_7e8 = a1.mUnk_04;
    v2 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) - a1.mUnk_00;
    v3 = func_02003228(v2) < 0x1000 ? func_02003234(2) : v2 <= 0;
    a0->mUnk_7e0 = 1;
    if (v3 == 0) {
        v5 = a1.mUnk_00;
        spc.mUnk_04 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4);
        spc.mUnk_00 = v5 - 0xc0000;
        ((UnkVirtuals *) a0)->func_v12(&spc, 0x3000);
    } else {
        v6 = a1.mUnk_00;
        sp4.mUnk_04 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4);
        sp4.mUnk_00 = v6 + 0xc0000;
        ((UnkVirtuals *) a0)->func_v12(&sp4, 0x3000);
    }
    func_020114d4((struct Unk020114d4_48 *) &a0->mUnk_148, 3, 8, 0x7fff, 0);
    a0->mUnk_128 = 1;
    a0->mUnk_130 = 0x802;
    return 1;
}

void func_ov002_020f79e4(struct Unkov002_020f79e4Z *a0, s32 a1, s32 a2) {
    if (a2 > 1) {
        a0->mUnk_7be = a0->mUnk_13c;
        a0->mUnk_7bf = a1;
        a0->mUnk_7ec = 0;
        a0->mUnk_7ee = a2;
        return;
    }
    a0->mUnk_7be = 0;
    a0->mUnk_7bf = 0;
    a0->mUnk_7ec = 0;
    a0->mUnk_7ee = 0;
    a0->mUnk_13c = a1;
}

s32 UnkStruct_020f63c8::func_v24() {
    return mUnk_0c == 2;
}

struct Unkov002_020f7a40Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f7a40Y {
    /* 000 */ struct Unkov002_020f7a40Z *mUnk_00;
    /* 004 */ s32 pad_04[72];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x68e];
    /* 7b4 */ s8 mUnk_7b4;
    /* 7b5 */ s8 mUnk_7b5;
    /* 7b6 */ s16 mUnk_7b6;
    /* 7b8 */ u8 pad_7b8[0x2];
    /* 7ba */ s16 mUnk_7ba;
    /* 7bc */ s32 pad_7bc[1];
    /* 7c0 */ s32 mUnk_7c0;
    /* 7c4 */ s32 pad_7c4[6];
    /* 7dc */ s32 mUnk_7dc;
};

struct Unkov002_020f7a40X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f7a40W {
    /* 0000 */ struct Unkov002_020f7a40X *mUnk_00;
    /* 0004 */ s32 pad_04[1995];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ s32 pad_1f34[16];
    /* 1f74 */ u8 mUnk_1f74[0x4];
};

struct Unkov002_020f7a40V {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s16 mUnk_30;
    /* 32 */ s16 mUnk_32;
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ s16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s16 mUnk_40;
    /* 42 */ s16 mUnk_42;
    /* 44 */ s16 mUnk_44;
    /* 46 */ s16 mUnk_46;
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
    /* 56 */ s16 mUnk_56;
    /* 58 */ s16 mUnk_58;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ s16 mUnk_5e;
    /* 60 */ s16 mUnk_60;
    /* 62 */ s16 mUnk_62;
    /* 64 */ s16 mUnk_64;
    /* 66 */ s16 mUnk_66;
    /* 68 */ s16 mUnk_68;
    /* 6a */ s16 mUnk_6a;
};

struct Unkov002_020f7a40U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f7a40T {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[6];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[3];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

extern u8 data_020b7954[];
struct Unkov002_020f7a40V *func_0203f478(...);
s32 func_02023088(...);

void func_ov002_020f7a40(struct Unkov002_020f7a40Y *a0, s32 a1, s32 a2) {
    struct Unkov002_020f7a40W *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020f7a40V *v7;
    s32 v8;
    s32 v9;
    struct Unkov002_020f7a40U *v10;
    s32 v11;
    s32 v12;
    struct Unkov002_020f7a40T sp4;

    v1 = (*(struct Unkov002_020f7a40W **) &data_ov002_021260e0);
    v2 = 0;
    v3 = ((s32(*)(...)) func_0203fdd8)(v1->mUnk_1f74, 8);
    v4 = (a0->mUnk_7dc & 0x200) != 0;
    v5 = a0->mUnk_7b6;
    v6 = -1;
    if (v4 == 0) {
        v7 = func_0203f478(data_020b7954, (*(struct Unkov002_020f7a40W **) &data_ov002_021260e0)->mUnk_1f30);
        if (v3 != 0) {
            v2 = func_02040d1c(
                (UnkStruct_02040e30 *) v3,
                func_02040df8((UnkStruct_02040e30 *) v3, (struct Unk02040860 *) ((UnkVirtuals *) a0)->func_v11()));
        }
        switch (v2) {
            case 0:
            default:
                v5 = v7->mUnk_28;
                v6 = v7->mUnk_4a;
                break;
            case 1:
                v5 = v7->mUnk_2a;
                v6 = v7->mUnk_4c;
                break;
            case 2:
                v5 = v7->mUnk_2c;
                v6 = v7->mUnk_4e;
                break;
            case 3:
                v5 = v7->mUnk_2e;
                v6 = v7->mUnk_50;
                break;
            case 4:
                v5 = v7->mUnk_30;
                v6 = v7->mUnk_52;
                break;
            case 5:
                v5 = v7->mUnk_32;
                v6 = v7->mUnk_54;
                break;
            case 6:
                v5 = v7->mUnk_34;
                v6 = v7->mUnk_56;
                break;
            case 7:
                v5 = v7->mUnk_36;
                v6 = v7->mUnk_58;
                break;
            case 8:
                v5 = v7->mUnk_38;
                v6 = v7->mUnk_5a;
                break;
            case 9:
                v5 = v7->mUnk_3a;
                v6 = v7->mUnk_5c;
                break;
            case 0xa:
                v5 = v7->mUnk_3c;
                v6 = v7->mUnk_5e;
                break;
            case 0xb:
                v5 = v7->mUnk_3e;
                v6 = v7->mUnk_60;
                break;
            case 0xc:
                v5 = v7->mUnk_40;
                v6 = v7->mUnk_62;
                break;
            case 0xd:
                v5 = v7->mUnk_42;
                v6 = v7->mUnk_64;
                break;
            case 0xe:
            case 0x1f:
                v5 = v7->mUnk_44;
                v6 = v7->mUnk_66;
                break;
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
                v5 = v7->mUnk_46;
                v6 = v7->mUnk_68;
                break;
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
                v5 = v7->mUnk_48;
                v6 = v7->mUnk_6a;
                break;
        }
    }
    v8 = a0->mUnk_7b6;
    if (v8 == 0xd && v5 != 0x1d0) {
        v5 = v8;
    }
    if (v5 >= 0 && a1 != 0) {
        if (a0->mUnk_7c0 == 0) {
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(v5);
        } else {
            v9 = func_ov002_020d8a9c((struct Unkov002_020d8a9cZ *) v1,
                                     (struct Unkov002_020d8a9cY *) ((UnkVirtuals *) a0)->func_v11(), 0, 0x60, 0x15e);
            if (v9 > 0) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202209c(v5, v9);
            }
        }
    }
    if (v6 < 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    func_02023088(&sp4);
    sp4.mUnk_02 = v6 + 0x190 + a0->mUnk_7ba;
    v10 = (Unkov002_020f7a40U *) (((UnkVirtuals *) a0)->func_v11());
    v11 = v10->mUnk_00;
    sp4.mUnk_34 = v11;
    v12 = v10->mUnk_04;
    sp4.mUnk_38 = v12;
    sp4.mUnk_34 = v11 + (a0->mUnk_7b4 << 0xc);
    sp4.mUnk_38 = v12 + (a0->mUnk_7b5 << 0xc);
    sp4.mUnk_0a = a0->mUnk_124;
    sp4.mUnk_24 = *(s32 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11(-1) + 0x7f8);
    func_020237f0((UnkStruct_020287f4 *) &data_020b6468, (UnkStruct_02023088 *) &sp4);
}

struct Unk0205646c {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x17c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk0205646cB *mUnk_198;
};

struct Unkov002_020fe91cC_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fe91cD_2 {
    /* 00 */ u8 pad_00[0x28];
};

struct Unkov002_020f7d84_2 {
    /* 000 */ struct Unkov002_020fe91c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x38];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x594];
    /* 5e0 */ struct Unkov002_020fab50C *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x34];
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ u8 pad_810[0x28];
    /* 838 */ struct Unkov002_020fe91cB *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ u8 pad_860[0x16];
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0x228];
    /* aa0 */ struct Unkov002_020fe91cC_2 mUnk_aa0;
    /* aa2 */ u8 pad_aa2[0x102];
    /* ba4 */ s32 mUnk_ba4;
    /* ba8 */ s32 mUnk_ba8;
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u16 mUnk_bb4;
    /* bb6 */ u16 mUnk_bb6;
    /* bb8 */ u16 mUnk_bb8;
    /* bba */ u8 pad_bba[0x2];
    /* bbc */ s32 mUnk_bbc;
    /* bc0 */ s32 mUnk_bc0;
    /* bc4 */ u8 mUnk_bc4;
    /* bc5 */ u8 mUnk_bc5;
    /* bc6 */ u8 pad_bc6[0x2];
    /* bc8 */ s32 mUnk_bc8;
    /* bcc */ s32 mUnk_bcc;
    /* bd0 */ u8 mUnk_bd0;
    /* bd1 */ u8 mUnk_bd1;
    /* bd2 */ u8 mUnk_bd2;
    /* bd3 */ u8 mUnk_bd3;
    /* bd4 */ u16 mUnk_bd4;
    /* bd6 */ u8 pad_bd6[0x2];
    /* bd8 */ struct Unkov002_020fe91cD_2 mUnk_bd8;
    /* c00 */ u8 mUnk_c00;
    /* c01 */ u8 pad_c01[0x3];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ struct Unk0205646c mUnk_c08;
};

struct Unk02010b3cD_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cB_2 {
    /* 00 */ struct Unk02010b3cD_4 mUnk_00;
};

struct Unk02056d9c_2 {
    /* 00 */ u8 pad_00[0x1c];
};

struct Unk02056d9cD_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02056d9cB_2 {
    /* 00 */ struct Unk02056d9cD_2 mUnk_00;
};

struct Unk02010b3c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cB_2 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s16 mUnk_80;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 mUnk_98;
    /* 99 */ u8 mUnk_99;
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 pad_9b[0x1];
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u16 mUnk_9e;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u8 pad_a2[0x2];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ struct Unk02056d9c_2 mUnk_bc;
    /* d8 */ u16 mUnk_d8;
    /* da */ u16 mUnk_da;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ u8 mUnk_e4;
    /* e5 */ u8 pad_e5[0x3];
    /* e8 */ struct Unk02056d9cB_2 mUnk_e8;
    /* f4 */ u8 mUnk_f4;
    /* f5 */ u8 pad_f5[0x3];
    /* f8 */ u8 mUnk_f8;
    /* f9 */ u8 mUnk_f9;
};

struct Unkov002_020fe91c {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x68];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_020fab50C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020f7d84Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f7d84Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_ov002_020f7d84(struct Unkov002_020f7d84_2 *a0, struct Unk02010b3c_2 *a1) {
    struct Unkov002_020f7d84Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020fab50C **v5;

    s32 (*v6)(...);
    struct Unkov002_020f7d84Y sp0;

    ((s32(*)(...)) func_02010b3c)(a0, a1);
    if ((u32) (a0->mUnk_5e4 << 0x1f) >> 0x1f == 0) {
        return;
    }
    v1 = (Unkov002_020f7d84Z *) (((UnkVirtuals *) a0)->func_v11());
    v2 = v1->mUnk_00 + a0->mUnk_44;
    v3 = v1->mUnk_04;
    sp0.mUnk_00 = v2 + a0->mUnk_7cc;
    v4 = v3 + a0->mUnk_48;
    v5 = &a0->mUnk_5e0;
    sp0.mUnk_0c = v4;
    sp0.mUnk_04 = v4 + a0->mUnk_7d0;
    v6 = (*v5)->mUnk_28;
    sp0.mUnk_08 = v2;
    v6(v5, &sp0);
}

struct Unkov002_020eeb10B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eeb10 {
    /* 000 */ struct Unkov002_020f7e0c *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x4e8];
    /* 5e0 */ struct Unkov002_020f7e0cC *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eeb10B mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020fae70 *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eeb10C *mUnk_920;
};

struct Unkov002_020f7e0c {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f7e0cC {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020f7e0cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f7e0cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: frame, order: 11 words differ (first +0x5c)
void func_ov002_020f7e0c(struct Unkov002_020eeb10 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov002_020f7e0cZ *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020f7e0cC **v5;

    s32 (*v6)(...);
    struct Unkov002_020f7e0cY sp0;

    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = a1;
    a0->mUnk_b8 = a2;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
    a0->mUnk_f4 = a3;
    if ((u32) (a0->mUnk_5e4 << 0x1f) >> 0x1f == 0) {
        return;
    }
    v1 = (Unkov002_020f7e0cZ *) (((UnkVirtuals *) a0)->func_v11());
    v2 = v1->mUnk_00 + a0->mUnk_44;
    v3 = v1->mUnk_04;
    sp0.mUnk_00 = v2 + a0->mUnk_7cc;
    v4 = v3 + a0->mUnk_48;
    v5 = &a0->mUnk_5e0;
    sp0.mUnk_0c = v4;
    sp0.mUnk_04 = v4 + a0->mUnk_7d0;
    v6 = (*v5)->mUnk_28;
    sp0.mUnk_08 = v2;
    v6(v5, &sp0);
}

struct Unkov002_020eec50B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eec50 {
    /* 000 */ struct Unkov002_020f7ea8 *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4f0];
    /* 5e0 */ struct Unkov002_020f7ea8C *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eec50B mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020faf1c *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eec50C *mUnk_920;
};

struct Unkov002_020f7ea8 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f7ea8C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020f7ea8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f7ea8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: frame, order: 11 words differ (first +0x58)
void func_ov002_020f7ea8(struct Unkov002_020eec50 *a0, s32 a1, s32 a2) {
    struct Unkov002_020f7ea8Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020f7ea8C **v5;

    s32 (*v6)(...);
    struct Unkov002_020f7ea8Y sp0;

    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = a1;
    a0->mUnk_b8 = a2;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
    if ((u32) (a0->mUnk_5e4 << 0x1f) >> 0x1f == 0) {
        return;
    }
    v1 = (Unkov002_020f7ea8Z *) (((UnkVirtuals *) a0)->func_v11());
    v2 = v1->mUnk_00 + a0->mUnk_44;
    v3 = v1->mUnk_04;
    sp0.mUnk_00 = v2 + a0->mUnk_7cc;
    v4 = v3 + a0->mUnk_48;
    v5 = &a0->mUnk_5e0;
    sp0.mUnk_0c = v4;
    sp0.mUnk_04 = v4 + a0->mUnk_7d0;
    v6 = (*v5)->mUnk_28;
    sp0.mUnk_08 = v2;
    v6(v5, &sp0);
}

struct Unkov002_020eed90B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eed90 {
    /* 000 */ struct Unkov002_020f7f40B *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4f0];
    /* 5e0 */ struct Unkov002_020f7f40D *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eed90B mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020fafc8 *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eed90C *mUnk_920;
};

struct Unkov002_020f7f40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f7f40B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f7f40D {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020f7f40Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f7f40Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: frame, order: 11 words differ (first +0x5c)
void func_ov002_020f7f40(struct Unkov002_020eed90 *a0, struct Unkov002_020f7f40 *a1) {
    s32 v1;
    s32 v2;
    struct Unkov002_020f7f40Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020f7f40D **v7;

    s32 (*v8)(...);
    struct Unkov002_020f7f40Y sp0;

    v2 = a1->mUnk_04;
    v1 = a1->mUnk_00;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = v1;
    a0->mUnk_b8 = v2;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
    if ((u32) (a0->mUnk_5e4 << 0x1f) >> 0x1f == 0) {
        return;
    }
    v3 = (Unkov002_020f7f40Z *) (((UnkVirtuals *) a0)->func_v11());
    v4 = v3->mUnk_00 + a0->mUnk_44;
    v5 = v3->mUnk_04;
    sp0.mUnk_00 = v4 + a0->mUnk_7cc;
    v6 = v5 + a0->mUnk_48;
    v7 = &a0->mUnk_5e0;
    sp0.mUnk_0c = v6;
    sp0.mUnk_04 = v6 + a0->mUnk_7d0;
    v8 = (*v7)->mUnk_28;
    sp0.mUnk_08 = v4;
    v8(v7, &sp0);
}

void func_ov002_020f7fdc(struct Unkov002_020f7fdc *a0) {
    struct Unkov002_020f7fdcB *v1;

    v1 = (struct Unkov002_020f7fdcB *) func_020126e4((struct Unk02012214 *) a0->mUnk_20, 0);
    if (v1) {
        func_0204f2c4(&a0->mUnk_1d8, v1->mUnk_00 << 4, 0, (v1->mUnk_04 - v1->mUnk_02) << 4);
    } else {
        func_0204f2c4(&a0->mUnk_1d8, 0, 0, 0x20000);
    }
    ((UnkVirtuals *) &a0->mUnk_1d8)->func_v0(1);
}

struct Unk020a20ec_3 {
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
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02052a1c_9 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_9 {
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
    /* 088 */ struct Unk02052a1c_9 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_11 *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_11 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_3 *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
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

struct Unkov003_020f7a00_3 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_3 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x5];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x48];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 pad_71[0xf];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2f];
    /* b0 */ struct Unkov003_020f7a00_3 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_3 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_3 mUnk_04;
    /* 1d8 */ u8 pad_1d8[0x1d4];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk02012ae0_12 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_11 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_12 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_12 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_11 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_11 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_12 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_12 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_11 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_11 mUnk_260;
    /* 298 */ struct Unk02012ae0_12 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_2 {
    /* 0000 */ struct Unk020a20ec_3 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_3 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_3 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_3 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_9 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_3 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_12 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_3 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_3 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_3 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_3 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_3 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_3 *mUnk_3e20;
};

struct Unk02010448_2 *func_ov002_020f804c(struct Unk02010448_2 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_3 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_2 *func_ov002_020f8074(struct Unk02010448_2 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_3 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

void func_ov002_020f80a4(s32 *a0) {
    *a0 = 0;
}

void func_ov002_020f80b0(s32 *a0) {
    *a0 = 0;
}

void func_ov002_020f80bc(struct Unkov002_020f80bc *a0, struct Unkov002_020f80bcB *a1) {
    if (a1) {
        a1->mUnk_00 = a0->mUnk_00;
        a0->mUnk_00 = a1;
    }
}
