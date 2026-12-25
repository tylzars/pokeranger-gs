#include "ov003/code_021030cc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_0210ef20.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02102428.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"

s32 func_ov003_021030cc(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0210a16c *v3;
    struct Vec3 b0;

    v1 = a0->mUnk_10 << 0xc;
    v2 = a0->mUnk_14;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = -(a0->mUnk_0c << 0xc);
        func_ov003_02111480(v3, &b0, v1, v2);
    }
    return 0;
}

s32 func_ov003_02103138(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1d4 = 1;
    }
    return 0;
}

s32 func_ov003_02103158(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        return v1->mUnk_1d4 != 1;
    }
    return -1;
}

s32 func_ov003_02103188(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_76c = v1;
    }
    return 0;
}

struct Unkov003_02110478_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_17 {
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

struct Unk0204f71cB_17 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_17 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_17 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_17 mUnk_04;
};

struct Unk02072638_15 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_10 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_15 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_17 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_10 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_10 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_10 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_10 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_10 {
    /* 000 */ struct Unkov003_0210a16cB_10 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B_13 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8_10 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_9 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_10 mUnk_b3c;
};

struct Unkov003_021031a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_0210a16cB_10 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_021031a8Z {
    /* 00 */ struct Unkov003_0210dfd4B_13 mUnk_00;
};

// non-matching: frame, regs, order: 21 words differ (first +0x48)
s32 func_ov003_021031a8(struct Unkov003_021031a8 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov003_0210a16c_10 *v4;
    struct Unkov003_021031a8Z *v5;
    s32 v6;
    s32 v9;
    s32 v10;
    struct Unkov003_021031a8Z spc;
    struct Unkov003_021031a8Z sp0;

    v1 = a0->mUnk_04 * 0x1000;
    v2 = a0->mUnk_08 * 0x1000;
    v3 = -(a0->mUnk_0c * 0x1000);
    v4 = (Unkov003_0210a16c_10 *) (func_ov003_0210227c(a0->mUnk_00));
    if (v4) {
        ((UnkVirtuals *) v4)->func_v9(v1, v2);
        v5 = &spc;
        v5->mUnk_00 = v4->mUnk_1dc;
        spc.mUnk_00.mUnk_08 = v3;
        spc.mUnk_00.mUnk_00 = v1 - 0x80000;
        spc.mUnk_00.mUnk_04 = 0x60000 - v2;
        sp0.mUnk_00 = v5->mUnk_00;
        v4->mUnk_1dc.mUnk_00 = sp0.mUnk_00.mUnk_00;
        v4->mUnk_1dc.mUnk_08 = sp0.mUnk_00.mUnk_08;
        v4->mUnk_1dc.mUnk_04 = sp0.mUnk_00.mUnk_04;
        v6 = v4->mUnk_1e8 & ~0x40000000;
        v4->mUnk_1e8 = v6;
        if ((v6 & 0x10001) == 0) {
            v9 = (s32) ((0xa646e000 / (s64) ((0xa646e000 >> 0xc) - v3)));
            v10 = (s32) (((s64) v4->mUnk_230 * v9 + 0x800) >> 12);
            v4->mUnk_214 = v10;
            v4->mUnk_160 = v10;
            v4->mUnk_164 = v10;
        }
    }
    return 0;
}

s32 func_ov003_0210329c(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        if ((v1->mUnk_1e8 & 1) != 0) {
            return (v1->mUnk_1dc.x >> 0xc) + 0x80;
        }
        return ((Vec3 *) v1->mUnk_00->mUnk_2c(v1))->x >> 0xc;
    }
    return 0;
}

s32 func_ov003_021032ec(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        if ((v1->mUnk_1e8 & 1) != 0) {
            return 0x60 - (v1->mUnk_1dc.y >> 0xc);
        }
        return ((Vec3 *) v1->mUnk_00->mUnk_2c(v1))->y >> 0xc;
    }
    return 0;
}

struct Unkov003_02102f1cB_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_21 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_20 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_21 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_12 mUnk_5c;
};

struct Unkov003_02101e2c_13 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02113f94B_11 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c_10 *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c_13 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_11 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_20 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_11 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_11 mUnk_274;
};

struct Unkov003_02100a38_9 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_11 mUnk_18;
    /* 1f6c */ u8 pad_1f6c[0x2bc];
    /* 2228 */ struct Unkov003_0212653c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x80];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 mUnk_2308;
    /* 230c */ s32 mUnk_230c;
    /* 2310 */ struct Unkov003_02102f1cB_10 mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ u8 pad_2338[0x78];
    /* 23b0 */ struct Unkov003_02116990B *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0xac];
    /* 247c */ s32 mUnk_247c;
};

struct Unkov003_02123148_12 {
    /* 00 */ struct Unkov003_02100a38_9 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

// non-matching: regs: 7 words differ (first +0x18)
s32 func_ov003_0210333c(s32 *a0) {
    struct Unkov003_0210a16c_10 *v1;
    s32 v2;

    v1 = ((struct Unkov003_0210a16c_10 * (*) (...)) func_ov003_0210227c)(*a0);
    if (v1) {
        v2 = v1->mUnk_1dc.mUnk_08;
        if ((*(struct Unkov003_02123148_12 *) &data_ov003_02123148).mUnk_00->mUnk_2250 != 0) {
            v2 = -v2;
        }
        return v2 >> 0xc;
    }
    return 0;
}

struct Unkov003_02103380 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02103380(struct Unkov003_02103380 *a0) {
    s32 v1;
    struct Unkov003_0210a16c_10 *v2;

    v1 = a0->mUnk_04;
    v2 = (Unkov003_0210a16c_10 *) (func_ov003_0210227c(a0->mUnk_00));
    if (v2) {
        ((UnkVirtuals *) v2)->func_v5(v1, 1);
    }
    return 0;
}

void UnkStruct_02109db8::func_v5(s32 a1, s32 a2) {
    mUnk_228 = a1;
    func_020108b8((struct Unk020108b8 *) this, a1, a2);
}

s32 func_ov003_021033c4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        if (v1->mUnk_2c == 1) {
            return v1->mUnk_ac;
        }
        return v1->mUnk_24 == 0;
    }
    return 0;
}

s32 func_ov003_02103404(struct Unkov003_02102e28 *a0) {
    func_ov003_0210f810((struct Unk02012dd0Z *) data_ov003_02123148->mUnk_e58, a0->mUnk_00, a0->mUnk_04,
                        a0->mUnk_08 << 0xc, a0->mUnk_0c << 0xc, a0->mUnk_10 << 0xc, a0->mUnk_14, -1);
    return 0;
}

s32 func_ov003_02103460(struct Unkov003_02103460 *a0) {
    void *v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        func_ov003_021119ec((struct Unkov003_0210a90c *) v2, v1);
    }
    return 0;
}

s32 func_ov003_02103488(void) {
    return *(s32 *) ((u8 *) data_ov003_02123148->mUnk_e58 + 0x14);
}

s32 func_ov003_021034a0(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_18(v1);
    }
    return 0;
}

s32 func_ov003_021034c8(struct Unkov003_02102e28 *a0, s32 a1) {
    UnkStruct_02109db8 *v1;

    v1 = (UnkStruct_02109db8 *) func_ov003_0210227c(a0->mUnk_00);
    if (!v1) {
        return 0;
    }
    struct Vec3 b0 = *(struct Vec3 *) data_ov003_02122cd8[0].mUnk_104;
    struct Vec3 b1 = v1->mUnk_1dc;
    return func_02003108(b0.x - b1.x, b0.z - b1.z) >> 0xc;
}

s32 func_ov003_02103538(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_1c(v1);
    }
    return 0;
}

s32 func_ov003_02103560(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x10000000;
    }
    return 0;
}

s32 func_ov003_02103584(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x10000000;
    }
    return 0;
}

s32 func_ov003_021035a8(struct Unkov003_021035a8Z *a0) {
    u16 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2 != 0) {
        func_02010968(v2, v1);
    }
    return 0;
}

s32 func_ov003_021035d8(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1 && (v1->mUnk_1e8 & 1) != 0) {
        func_ov003_021113a4((struct Unkov003_0210a16c_6 *) v1);
        v1->mUnk_1d4 = 1;
    }
    return 0;
}

struct Unkov003_0210360c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02107494_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[0x8];
};

struct Unkov003_02126550_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov003_02107494_6 mUnk_1c;
    /* 2c */ u8 pad_2c[0x5c];
};

struct Unkov003_0210360cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02116774(...);

// non-matching: size, frame: 8 bytes larger (0x90 vs 0x88); 8 words differ (first +0x4)
s32 func_ov003_0210360c(struct Unkov003_0210360c *a0) {
    s32 v1;
    u16 v2;
    u16 v3;
    struct Unkov003_0210a16c_10 *v4;
    struct Unkov003_0210360cZ *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = (Unkov003_0210a16c_10 *) (func_ov003_0210227c(v1));
    if (v4) {
        v4->mUnk_1e8 = v4->mUnk_1e8 | 0x8000000;
        v5 = (Unkov003_0210360cZ *) (v4->mUnk_00->mUnk_2c(v4));
        struct Unk020031ac w = *(struct Unk020031ac *) v5;
        func_ov003_02116774(data_ov003_02126550, v2, v1, v3, 0, w.mUnk_00, w.mUnk_04, w.mUnk_00, w.mUnk_04);
    }
    return 0;
}

s32 func_ov003_02103694(struct Unkov003_02103694Z *a0) {
    s32 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2 != 0) {
        func_ov003_02111268(v2, v1);
    }
    return 0;
}

s32 func_ov003_021036bc(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        func_ov003_021112d4((struct Unkov003_0210a16c_5 *) v1);
    }
    return 0;
}

s32 func_ov003_021036dc(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        func_ov003_02111a94(v2, v1, 0);
    }
    return 0;
}

s32 func_ov003_02103708(struct Unkov003_02102e28 *a0) {
    u16 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_20c = v1;
    }
    return 0;
}

s32 func_ov003_02103730(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (!v1) {
        return 0;
    }
    return (u32) (v1->mUnk_04 << 0x1f) >> 0x1f;
}

struct Unkov003_02103758_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_02103758Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02103758Y {
    /* 00 */ struct Unkov003_02103758Z mUnk_00;
};

// non-matching: size: 16 bytes smaller (0x98 vs 0xa8); 27 words differ (first +0x20)
s32 func_ov003_02103758(struct Unkov003_02103758_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov003_0210a16c_10 *v4;
    s32 v5;
    struct Unkov003_02103758Y spc;
    struct Unkov003_02103758Y sp0;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08 * 0x1000;
    v3 = a0->mUnk_0c;
    v4 = (Unkov003_0210a16c_10 *) (func_ov003_0210227c(a0->mUnk_00));
    if (v4) {
        v5 = v1 * 0x2200;
        spc.mUnk_00.mUnk_00 = v5 / 0x100 - 0x1100 << 0xc;
        spc.mUnk_00.mUnk_04 = v2;
        spc.mUnk_00.mUnk_08 = (v3 * 0x1980) / 0xc0 - 0xcc0 << 0xc;
        sp0.mUnk_00 = spc.mUnk_00;
        v4->mUnk_1dc.mUnk_00 = sp0.mUnk_00.mUnk_00;
        v4->mUnk_1dc.mUnk_04 = sp0.mUnk_00.mUnk_04;
        v4->mUnk_1dc.mUnk_08 = sp0.mUnk_00.mUnk_08;
    }
    return 0;
}

s32 func_ov003_02103800(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0210a16c *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        func_ov003_02111a94(v3, v1, v2);
    }
    return 0;
}

s32 func_ov003_02103828(struct Unkov003_02102e28 *a0) {
    s16 v1;
    s16 v2;
    struct Unkov003_0210a16c *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        func_ov003_02111b78(v3, v1, v2);
    }
    return 0;
}

s32 func_ov003_02103860(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x2000000;
    }
    return 0;
}

s32 func_ov003_02103884(struct Unkov003_02102e28 *a0) {
    s32 v3;
    s32 v1;
    struct Unkov003_0210a16c *v4;
    s32 v2;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_04 << 0xc;
    v4 = func_ov003_0210227c(a0->mUnk_00);
    if (v4) {
        func_ov003_02110c40(v4, v3, v1, v2);
    }
    return 0;
}

s32 func_ov003_021038b4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        func_ov003_02110c84(v1);
    }
    return 0;
}

s32 func_ov003_021038d4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x180000;
    }
    return 0;
}

s32 func_ov003_021038f8(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_0210a16c *v7;

    v1 = a0->mUnk_0c;
    v2 = a0->mUnk_10;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_04 << 0xc;
    v5 = (v1 << 0x10) / 0x168;
    v6 = (v2 << 0x10) / 0x168;
    v7 = func_ov003_0210227c(a0->mUnk_00);
    if (v7) {
        func_ov003_02110cb4(v7, v4, v3, v5, v6);
    }
    return 0;
}

s32 func_ov003_02103974(struct Unkov003_02102e28 *a0) {
    struct Unkov003_0210a16c *v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_04 << 0xc;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        func_ov003_02110ce8(v3, v2, v1);
    }
    return 0;
}

s32 func_ov003_021039a0(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        return (v1->mUnk_1e8 & 0x20000) == 0;
    }
    return 0;
}

s32 func_ov003_021039d0(struct Unkov003_02102e28 *a0) {
    struct Unkov003_0210a16c *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (v1 << 0x10) / 0x168;
    v4 = func_ov003_0210227c(a0->mUnk_00);
    if (v4) {
        func_ov003_02110dac(v4, v3, v2);
    }
    return 0;
}

s32 func_ov003_02103a1c(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (!v1) {
        return 0;
    }
    return v1->mUnk_20c * 0x168 >> 0x10;
}

s32 func_ov003_02103a48(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_14 = v1;
    }
    return 0;
}

s32 func_ov003_02103a68(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x4000000;
    }
    return 0;
}

s32 func_ov003_02103a8c(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x4000000;
        func_ov003_02110dac(v1, 0, 0x3c);
    }
    return 0;
}

s32 func_ov003_02103ac0(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x40000000;
    }
    return 0;
}

s32 func_ov003_02103ae4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x40000000;
    }
    return 0;
}

s32 func_ov003_02103b08(struct Unkov003_02102e28 *a0) {
    u16 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_00->mUnk_3c(v2, v1);
    }
    return 0;
}

s32 func_ov003_02103b40(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_40(v1);
    }
    return 0;
}

s32 func_ov003_02103b68(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~8;
    }
    return 0;
}

s32 func_ov003_02103b8c(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        func_ov003_021113a4((struct Unkov003_0210a16c_6 *) v1);
        v1->mUnk_1d4 = 1;
        v1->mUnk_1e8 = (v1->mUnk_1e8 & ~8) | 0x10000;
    }
    return 0;
}

s32 func_ov003_02103bc4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x80;
    }
    return 0;
}

s32 func_ov003_02103be8(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x80;
    }
    return 0;
}

s32 func_ov003_02103c0c(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        func_ov003_0210b4e0((struct Unkov003_0210a90c *) (&v2->mUnk_a30), v1);
    }
    return 0;
}

struct Unkov003_02103c38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_02103c38Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02103c38Y {
    /* 00 */ struct Unkov003_02103c38Z mUnk_00;
};

struct Unkov003_02103c38X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 4 bytes smaller (0x78 vs 0x7c); 11 words differ (first +0x48)
s32 func_ov003_02103c38(struct Unkov003_02103c38 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov003_0210a16c_10 *v4;
    struct Unkov003_02103c38Y sp14;
    struct Unkov003_02103c38Y sp8;
    struct Unkov003_02103c38X sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = ((struct Unkov003_0210a16c_10 * (*) (...)) func_ov003_0210227c)(v1);
    if (v4) {
        ((s32(*)(...)) func_ov003_021008d8)(v4->mUnk_1d8, &sp0, v3, &sp14);
        sp8.mUnk_00 = sp14.mUnk_00;
        v4->mUnk_1dc.mUnk_00 = sp8.mUnk_00.mUnk_00;
        v4->mUnk_1dc.mUnk_04 = sp8.mUnk_00.mUnk_04;
        v4->mUnk_1dc.mUnk_08 = sp8.mUnk_00.mUnk_08;
    }
    return 0;
}

s32 func_ov003_02103cb4(struct Unkov003_02102e28 *a0) {
    func_ov003_0210f810((struct Unk02012dd0Z *) data_ov003_02123148->mUnk_e58, a0->mUnk_00, a0->mUnk_04,
                        a0->mUnk_08 << 0xc, a0->mUnk_0c << 0xc, a0->mUnk_10 << 0xc, a0->mUnk_14, a0->mUnk_18);
    return 0;
}

s32 func_ov003_02103d10(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_1e8 = v2->mUnk_1e8 & ~0x2000000;
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov003_02103d40(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x4000;
    }
    return 0;
}
