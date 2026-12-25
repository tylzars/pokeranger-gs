#include "ov002/code_0211d97c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "main/code_02023f64.h"
#include "main/code_02013b3c.h"
#include "fixed_vector_math.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"

struct Unkov002_0211d97cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d97cY {
    /* 0000 */ u8 pad_00[0x1dfe];
    /* 1dfe */ struct Unkov002_0211d97cZ mUnk_1dfe[1];
};

struct Unkov002_0211d97cX {
    /* 00 */ struct Unkov002_0211d97cY *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211d97c(s32 *a0) {
    (*(struct Unkov002_0211d97cX *) &data_020bd32c)
        .mUnk_00->mUnk_1dfe[(*(struct Unkov002_0211d97cX *) &data_020bd32c).mUnk_04]
        .mUnk_00 = *a0;
    return 0;
}

s32 func_ov002_0211d9a4(void) {
    return *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1dff);
}

struct Unkov002_0211d9c4Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d9c4Y {
    /* 0000 */ u8 pad_00[0x1dff];
    /* 1dff */ struct Unkov002_0211d9c4Z mUnk_1dff[1];
};

struct Unkov002_0211d9c4X {
    /* 00 */ struct Unkov002_0211d9c4Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211d9c4(s32 *a0) {
    (*(struct Unkov002_0211d9c4X *) &data_020bd32c)
        .mUnk_00->mUnk_1dff[(*(struct Unkov002_0211d9c4X *) &data_020bd32c).mUnk_04]
        .mUnk_00 = *a0;
    return 0;
}

s32 func_ov002_0211d9ec(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x80;
    return 0;
}

struct Unkov002_0211da10Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10Y {
    /* 0000 */ s32 pad_00[1585];
    /* 18c4 */ struct Unkov002_0211da10Z mUnk_18c4[1];
};

struct Unkov002_0211da10X {
    /* 00 */ struct Unkov002_0211da10Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211da10(s32 *a0) {
    (*(struct Unkov002_0211da10X *) &data_020bd32c)
        .mUnk_00->mUnk_18c4[(*(struct Unkov002_0211da10X *) &data_020bd32c).mUnk_04]
        .mUnk_00 = *a0;
    return 0;
}

s32 func_ov002_0211da38(void) {
    return ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_18c4[data_020bd32c.mUnk_04].mUnk_00;
}

s32 func_ov002_0211da58(void) {
    return ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_1def[data_020bd32c.mUnk_04].mUnk_00;
}

s32 func_ov002_0211da78(void) {
    return func_ov002_020da0e0((UnkStruct_020d3fe4 *) data_ov002_021260e0);
}

void *func_ov002_0211da90(s32 a0) {
    return ((UnkStruct_020d3fe4 *) data_ov002_021260e0)->func_v11(a0);
}

struct Unk020c20bc_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211de84 {
    /* 000 */ struct Unkov002_0211de84B *mUnk_00;
    /* 004 */ u8 pad_04[0x7f0];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ u8 pad_7fc[0x3c];
    /* 838 */ struct Unkov002_0211de84C *mUnk_838;
    /* 83c */ u8 pad_83c[0x37a];
    /* bb6 */ u16 mUnk_bb6;
};

struct Unkov002_0211de84C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x30];
    /* 46 */ u16 mUnk_46;
    /* 48 */ u16 mUnk_48;
};

// non-matching: regs, order: 14 words differ (first +0xc)
s32 func_ov002_0211dab4(struct Unkov002_0211de84 **a0) {
    struct Unkov002_0211de84C *v1;
    u16 v2;
    s32 v3;
    u16 v4;
    s32 v6;

    v1 = (*a0)->mUnk_838;
    v2 = v1->mUnk_48;
    v3 = v1->mUnk_46;
    if (v2 != 0) {
        v4 = v2;
        data_020c20bc.mUnk_00 = (data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08);
        v6 = (data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08) >> 0x10;
        if (v4 == 0) {
            v2 = v6;
        } else {
            v2 = (u32) (v4 * v6) >> 0x10;
        }
    }
    return v3 + v2;
}

s32 func_ov002_0211db14(struct Unkov002_0211db14Z *a0) {
    struct Unkov002_020fe6f0Z *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1 != 0) {
        func_ov002_020fe6f0(v1, v2);
    }
    return 0;
}

s32 func_ov002_0211db38(struct Unkov002_0211db38B **a0) {
    struct Unkov002_0211db38B *v1;

    v1 = *a0;
    return v1 ? v1->mUnk_ba8 : 0;
}

s32 func_ov002_0211db4c(struct Unkov002_0211db4cB **a0) {
    struct Unkov002_0211db4cB *v1;

    v1 = *a0;
    return v1 ? v1->mUnk_ba4 : 0;
}

s32 func_ov002_0211db60(struct Unkov002_0211db60Z *a0) {
    func_02010968(a0->mUnk_00, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211db80(struct Unkov002_0211db80B **a0) {
    return (*a0)->mUnk_124;
}

s32 func_ov002_0211db90(struct Unkov002_0211de58 *a0) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_00;
    (*v1)->mUnk_c8(v1, a0->mUnk_04);
    return 0;
}

struct Unkov003_020f8770_10 {
    /* 000 */ struct Unkov003_020f8770B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f8770D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xf0];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ u8 pad_2cc[0x34];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0xc];
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x20];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unk020114d4_46 {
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

struct Unk02011884_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 mUnk_50[0x30];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct Unk02010b3cD_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cC_11 {
    /* 00 */ struct Unk02010b3cD_13 mUnk_00;
};

struct Unk020139d8_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cC_11 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_020dc34c_10 {
    /* 000 */ u8 pad_00[0x128];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x8];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk02013d90_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_86 {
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

struct Unk02052a1c_57 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_56 {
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
    /* 088 */ struct Unk02052a1c_57 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_86 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_86 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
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

struct Unkov003_020f1e6c_46 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_46 {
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
    /* 07c */ struct Unkov003_020f1e6c_46 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_10 **mUnk_c0;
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

struct Unk0204f2c4_46 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_46 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_56 mUnk_1f8;
};

struct Unk020108b8_10 {
    /* 0000 */ struct Unkov003_020f6bdc_3 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_10 mUnk_20;
    /* 00b0 */ struct Unk020139d8_11 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_45 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ struct Unk020114d4_46 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_46 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ struct Unkov003_020dc34c_10 mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770_10 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_45 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov002_0211dbb0 {
    /* 00 */ struct Unk020108b8_10 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020f6bdc_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ u8 pad_38[0x20];
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ u8 pad_5c[0x40];
    /* 09c */ s32 (*mUnk_9c)(...);
    /* 0a0 */ u8 pad_a0[0x20];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ u8 pad_d4[0x8];
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ u8 pad_e4[0x4];
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ u8 pad_f8[0x4];
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

struct Unkov002_0211dbb0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020febf0(...);

s32 func_ov002_0211dbb0(struct Unkov002_0211dbb0 *a0) {
    struct Unk020108b8_10 *v1;
    s32 v2;
    struct Unkov002_0211dbb0Z sp0;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    if (v1) {
        func_02010a04((UnkStruct_0211d980 *) v1, 1, 0);
        ((UnkVirtuals *) v1)->func_v5(2, 0);
        func_ov002_020febf0(v1, &sp0, v2);
    }
    return 0;
}

s32 func_ov002_0211dc1c(struct Unkov002_0211dbb0 *a0) {
    struct Unk020108b8_10 *v1;

    v1 = a0->mUnk_00;
    func_ov002_0211dbb0(a0);
    ((UnkVirtuals *) v1)->func_v48(0xb);
    return 0;
}

struct Unkov002_0211dc44 {
    /* 00 */ struct Unkov002_0211dc44B *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211dc44B {
    /* 000 */ struct Unkov002_0211dc44C *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ u8 mUnk_f0[0x4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x73c];
    /* 838 */ struct Unkov002_0211dc44D *mUnk_838;
};

struct Unkov002_0211dc44C {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_0211dc44D {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

s32 func_ov002_0211dc44(struct Unkov002_0211dc44 *a0) {
    struct Unkov002_0211dc44B *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (v2 << 0xc) - (v1->mUnk_f4 + v1->mUnk_f8);
    v4 = v1->mUnk_838->mUnk_38;
    func_02013e58((struct Unk02013d90 *) v1->mUnk_f0, v2 << 0xc,
                  FX_Sqrt((s32) ((((s64) v3 << 0xc) / (s64) v4))) >> 0xc);
    ((UnkVirtuals *) v1)->func_v48(0xc);
    return 0;
}

struct Unkov002_0211dcb4 {
    /* 00 */ struct Unk020108b8_10 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211dcb4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020fecac(...);

s32 func_ov002_0211dcb4(struct Unkov002_0211dcb4 *a0) {
    struct Unk020108b8_10 *v1;
    s32 v2;
    struct Unkov002_0211dcb4Z sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = v2;
    if (v1) {
        func_02010a04((UnkStruct_0211d980 *) v1, 1, 0);
        ((UnkVirtuals *) v1)->func_v5(2, 0);
        func_ov002_020fecac(v1, &sp0);
    }
    return 0;
}

struct Unkov002_0211dd18 {
    /* 00 */ struct Unk020108b8_10 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0211dd18Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211dd18(struct Unkov002_0211dd18 *a0) {
    struct Unk020108b8_10 *v1;
    s32 v2;
    struct Unkov002_0211dd18Z sp0;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    if (v1) {
        func_02010a04((UnkStruct_0211d980 *) v1, 1, 0);
        ((UnkVirtuals *) v1)->func_v49(&sp0, v2);
    }
    return 0;
}

s32 func_ov002_0211dd74(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    if (v1) {
        (*v1)->mUnk_c8(v1, 0);
    }
    return 0;
}

s32 func_ov002_0211dd9c(struct Unkov002_0211de58 *a0) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_00;
    if (v1) {
        (*v1)->mUnk_cc(v1, (u16) a0->mUnk_04);
    }
    return 0;
}

struct Unkov002_0211da90_2 {
    /* 00 */ struct Unkov002_0211ddd0B *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211ddd0 {
    /* 00 */ struct Unkov002_0211ddd0D **mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211ddd0B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211ddd0D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x9c];
    /* cc */ s32 (*mUnk_cc)(...);
};

struct Unkov002_0211ddd0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211ddd0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211ddd0(struct Unkov002_0211ddd0 *a0) {
    struct Unkov002_0211ddd0D **v1;
    s32 v2;
    struct Unkov002_0211da90_2 *v3;
    struct Unkov002_0211ddd0Z *v4;
    struct Unkov002_0211ddd0Y *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v2 < 0) {
        return 0;
    }
    v3 = (Unkov002_0211da90_2 *) (func_ov002_0211da90(v2));
    if (v3 && (u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0) {
        v4 = (Unkov002_0211ddd0Z *) (((UnkVirtuals *) v1)->func_v11());
        v5 = (Unkov002_0211ddd0Y *) (((UnkVirtuals *) v3)->func_v11());
        ((UnkVirtuals *) v1)->func_v51(FX_Atan2Idx(v5->mUnk_04 - v4->mUnk_04, v5->mUnk_00 - v4->mUnk_00));
    }
    return 0;
}

s32 func_ov002_0211de58(struct Unkov002_0211de58 *a0) {
    func_ov002_020fa070((s32) a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

void func_ov002_0211de74(s32 *a0) {
    func_ov002_020feb38((struct Unkov002_020feb38Y *) (*a0));
}

struct Unkov002_0211de84B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x94];
    /* c4 */ s32 (*mUnk_c4)(...);
    /* c8 */ s32 (*mUnk_c8)(...);
};

struct Unkov002_0211de84Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211de84Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211de84(struct Unkov002_0211de84 **a0) {
    s32 v15;
    struct Unkov002_0211de84Z *v14;
    s32 v13;
    u16 v12;
    u32 v11;
    s32 v10;
    u16 v9;
    s32 v8;
    u32 v7;
    s32 v6;
    s32 v5;
    u32 v4;
    s32 v3;
    s32 v2;
    struct Unkov002_0211de84 *v1;
    struct Unkov002_0211de84Y sp0;

    v1 = *a0;
    v2 = data_020c20bc.mUnk_04;
    v3 = data_020c20bc.mUnk_08;
    v4 = v3 + v2 * data_020c20bc.mUnk_00;
    data_020c20bc.mUnk_00 = v4;
    if ((u16) (u16) (v4 >> 0x10 >> 0xf) == 1) {
        ((UnkVirtuals *) v1)->func_v50(func_ov002_0211dab4(a0));
        return 0;
    }
    v5 = v1->mUnk_838->mUnk_14;
    v6 = v1->mUnk_7f8;
    sp0.mUnk_00 = v1->mUnk_7f4;
    sp0.mUnk_04 = v6;
    if (v5 != 0) {
        v7 = v3 + v2 * v4;
        v8 = v5 << 1;
        data_020c20bc.mUnk_00 = v7;
        v9 = v8;
        v10 = v7 >> 0x10;
        if (v9 != 0) {
            v10 = (u32) (v10 * v9) >> 0x10;
        }
        sp0.mUnk_00 = sp0.mUnk_00 + ((u16) v10 - v5 << 0xc);
        v11 = data_020c20bc.mUnk_04 * v7 + data_020c20bc.mUnk_08;
        data_020c20bc.mUnk_00 = v11;
        v12 = v8;
        v13 = v11 >> 0x10;
        if (v12 != 0) {
            v13 = (u32) (v13 * v12) >> 0x10;
        }
        sp0.mUnk_04 = sp0.mUnk_04 + ((u16) v13 - v5 << 0xc);
    }
    v14 = (Unkov002_0211de84Z *) (((UnkVirtuals *) v1)->func_v11());
    v15 = FX_Atan2Idx(sp0.mUnk_04 - v14->mUnk_04, sp0.mUnk_00 - v14->mUnk_00);
    v1->mUnk_bb6 = v15;
    func_02010968(v1, v15);
    ((UnkVirtuals *) v1)->func_v49(&sp0, v1->mUnk_838->mUnk_04);
    return 0;
}

s32 func_ov002_0211dfe0(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    (*v1)->mUnk_c0(v1, 5);
    return 0;
}

s32 func_ov002_0211e000(struct Unkov002_0211e000B **a0) {
    struct Unkov002_0211e000B *v1;

    v1 = *a0;
    v1->mUnk_00->mUnk_e0(v1, v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e024(struct Unkov002_0211e024B **a0) {
    struct Unkov002_0211e024B *v1;

    v1 = *a0;
    v1->mUnk_00->mUnk_e4(v1, v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e048(struct Unkov002_0211e048B **a0) {
    struct Unkov002_0211e048B *v1;

    v1 = *a0;
    v1->mUnk_00->mUnk_d0(v1, v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e06c(struct Unkov002_0211e06cB **a0) {
    struct Unkov002_0211e06cB *v1;

    v1 = *a0;
    v1->mUnk_00->mUnk_d8(v1, v1->mUnk_bc4);
    return 0;
}

struct Unkov002_0211e090 {
    /* 00 */ struct Unkov002_0211e090B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211e090B {
    /* 000 */ struct Unkov002_0211e090C *mUnk_00;
    /* 004 */ u8 pad_04[0xbc0];
    /* bc4 */ s8 mUnk_bc4;
};

struct Unkov002_0211e090C {
    /* 00 */ u8 pad_00[0xd4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_0211e090Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e090(struct Unkov002_0211e090 *a0) {
    struct Unkov002_0211e090B *v1;
    struct Unkov002_0211e090Z sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_bc4 = -1;
    s32 tV4 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    ((UnkVirtuals *) v1)->func_v53(&sp0);
    return 0;
}

struct Unkov002_0211e0d0 {
    /* 00 */ struct Unkov002_0211e0d0B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211e0d0B {
    /* 000 */ struct Unkov002_0211e0d0C *mUnk_00;
    /* 004 */ u8 pad_04[0xba8];
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u8 pad_bb4[0x10];
    /* bc4 */ s8 mUnk_bc4;
};

struct Unkov002_0211e0d0C {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ s32 (*mUnk_c0)(...);
};

s32 func_ov002_0211e0d0(struct Unkov002_0211e0d0 *a0) {
    struct Unkov002_0211e0d0B *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v1->mUnk_bc4 = -1;
    v2 = a0->mUnk_08;
    v1->mUnk_bac = a0->mUnk_04;
    v1->mUnk_bb0 = v2;
    ((UnkVirtuals *) v1)->func_v48(0xa);
    return 0;
}

s32 func_ov002_0211e108(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    (*v1)->mUnk_c0(v1, 7);
    return 0;
}

s32 func_ov002_0211e128(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    (*v1)->mUnk_c0(v1, 8);
    return 0;
}

s32 func_ov002_0211e148(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    (*v1)->mUnk_c0(v1, 0x12);
    return 0;
}

s32 func_ov002_0211e168(struct Unkov002_0211e168B **a0) {
    struct Unkov002_0211e168B *v1;

    v1 = *a0;
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    v1->mUnk_00->mUnk_ec(v1, v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e1a0(struct Unkov002_0211e1a0B **a0) {
    struct Unkov002_0211e1a0B *v1;

    v1 = *a0;
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    v1->mUnk_00->mUnk_f8(v1, v1->mUnk_bc4);
    return 0;
}

struct Unkov002_0211e1d8 {
    /* 00 */ struct Unkov002_0211e1d8B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211e1d8B {
    /* 00 */ struct Unkov002_0211e1d8C *mUnk_00;
    /* 04 */ u8 pad_04[0xac];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ u8 pad_b4[0x34];
    /* e8 */ s32 mUnk_e8;
    /* ec */ s32 mUnk_ec;
};

struct Unkov002_0211e1d8C {
    /* 00 */ u8 pad_00[0xf0];
    /* f0 */ s32 (*mUnk_f0)(...);
};

struct Unkov002_0211e1d8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e1d8(struct Unkov002_0211e1d8 *a0) {
    struct Unkov002_0211e1d8B *v1;
    struct Unkov002_0211e1d8Z sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    s32 tV6 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV6;
    ((UnkVirtuals *) v1)->func_v60(&sp0);
    return 0;
}

struct Unkov002_0211e224 {
    /* 00 */ struct Unkov002_0211e224B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211e224B {
    /* 00 */ struct Unkov002_0211e224C *mUnk_00;
    /* 04 */ u8 pad_04[0xac];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ u8 pad_b4[0x34];
    /* e8 */ s32 mUnk_e8;
    /* ec */ s32 mUnk_ec;
};

struct Unkov002_0211e224C {
    /* 00 */ u8 pad_00[0xfc];
    /* fc */ s32 (*mUnk_fc)(...);
};

struct Unkov002_0211e224Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e224(struct Unkov002_0211e224 *a0) {
    struct Unkov002_0211e224B *v1;
    struct Unkov002_0211e224Z sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    s32 tV6 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV6;
    ((UnkVirtuals *) v1)->func_v63(&sp0);
    return 0;
}

s32 func_ov002_0211e270(struct Unkov002_0211de58 *a0) {
    struct Unkov002_0211e270B *v1;

    v1 = (struct Unkov002_0211e270B *) a0->mUnk_00;
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    v1->mUnk_00->mUnk_f4(v1, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211e2b0(struct Unkov002_0211de58 *a0) {
    struct Unkov002_0211e270B *v1;

    v1 = (struct Unkov002_0211e270B *) a0->mUnk_00;
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    v1->mUnk_00->mUnk_100(v1, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211e2f0(struct Unkov002_0211e2f0B **a0) {
    struct Unkov002_0211e2f0B *v1;

    v1 = *a0;
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    v1->mUnk_00->mUnk_c0(v1, 0xd);
    return 0;
}

struct Unkov002_0211e324 {
    /* 00 */ struct Unkov002_0211e324C **mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211e324C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211e324Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e324(struct Unkov002_0211e324 *a0) {
    struct Unkov002_0211e324Z *v4;
    s32 v2;
    struct Unkov002_0211e324C **v1;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    v4 = (Unkov002_0211e324Z *) (((UnkVirtuals *) v1)->func_v11());
    func_02003108(v4->mUnk_00 - v2, v4->mUnk_04 - v3);
}

void func_ov002_0211e350(struct Unkov002_0211e350Y **a0) {
    struct Unkov002_0211e350Y *v1;
    struct Unkov002_0211e350Z *v2;

    v1 = *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014(v1, v2->mUnk_10 << 0xc, v2->mUnk_12, v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

struct Unkov002_02117438_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

void func_ov002_0211e384(struct Unk020108b8_10 **a0) {
    struct Unk020108b8_10 *v1;
    s32 v3;
    s32 v4;

    v1 = *a0;
    struct Unkov002_02117438_11 *v2 = (Unkov002_02117438_11 *) (v1->mUnk_838);
    v3 = v2->mUnk_12;
    v4 = v2->mUnk_10;
    ((s32(*)(...)) func_ov002_020ff014)(v1, v4 << 0xc, v3, ((UnkVirtuals *) v1)->func_v11(), v2->mUnk_16 << 0xc);
}

struct Unkov002_020ff078_2 {
    /* 000 */ struct Unkov002_020ff078B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x120];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x48a];
    /* 5b0 */ struct Unkov002_020ff078D **mUnk_5b0;
    /* 5b4 */ u8 pad_5b4[0x284];
    /* 838 */ struct Unkov002_0211e3ccB *mUnk_838;
};

struct Unkov002_020ff078B_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211e3ccB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u16 mUnk_16;
};

s32 func_ov002_020ff078(...);

void func_ov002_0211e3cc(struct Unkov002_020ff078_2 **a0) {
    struct Unkov002_020ff078_2 *v1;
    s32 v3;
    s32 v4;

    v1 = *a0;
    v3 = v1->mUnk_838->mUnk_12;
    v4 = v1->mUnk_838->mUnk_10;
    func_ov002_020ff078(v1, v4 << 0xc, v3, ((UnkVirtuals *) v1)->func_v11(), v1->mUnk_838->mUnk_16 << 0xc);
}

void func_ov002_0211e414(struct Unkov002_0211e414Y **a0) {
    struct Unkov002_0211e414Y *v1;
    struct Unkov002_0211e414Z *v2;

    v1 = *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014(v1, v2->mUnk_0c << 0xc, v2->mUnk_0e, v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

void func_ov002_0211e448(struct Unkov002_0211e448Y **a0) {
    struct Unkov002_0211e448Y *v1;
    struct Unkov002_0211e448Z *v2;

    v1 = *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014(v1, v2->mUnk_20 << 0xc, v2->mUnk_0e, v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

void func_ov002_0211e47c(struct Unkov002_0211e47cY **a0) {
    struct Unkov002_0211e47cY *v1;
    struct Unkov002_0211e47cZ *v2;

    v1 = *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014(v1, v2->mUnk_10 << 0xc, 0, v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

void func_ov002_0211e4b0(void) {
    func_0205e3f8(&data_020bd32c);
}

s32 func_ov002_0211e4c4(struct Unkov002_0211de58 *a0) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_00;
    (*v1)->mUnk_14(v1, a0->mUnk_04, 0);
    return 0;
}

struct Unkov002_0211e4e8 {
    /* 00 */ struct Unkov002_0211e4e8C **mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211e4e8C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211e4e8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211e4e8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e4e8(struct Unkov002_0211e4e8 *a0) {
    struct Unkov002_0211e4e8C **v1;
    struct Unkov002_0211da90_2 *v2;
    struct Unkov002_0211e4e8Z *v3;
    struct Unkov002_0211e4e8Y *v4;

    v1 = a0->mUnk_00;
    v2 = (Unkov002_0211da90_2 *) (func_ov002_0211da90(a0->mUnk_04));
    v3 = (Unkov002_0211e4e8Z *) (((UnkVirtuals *) v1)->func_v11());
    v4 = (Unkov002_0211e4e8Y *) (((UnkVirtuals *) v2)->func_v11());
    func_02003108(v4->mUnk_00 - v3->mUnk_00, v4->mUnk_04 - v3->mUnk_04);
}

struct Unkov002_0211e540 {
    /* 00 */ struct Unkov002_0211e540C **mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211e540C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211e540Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211e540Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e540(struct Unkov002_0211e540 *a0) {
    struct Unkov002_0211e540C **v1;
    struct Unkov002_0211da90_2 *v2;
    struct Unkov002_0211e540Z *v3;
    struct Unkov002_0211e540Y *v4;

    v1 = a0->mUnk_00;
    v2 = (Unkov002_0211da90_2 *) (func_ov002_0211da90(a0->mUnk_04));
    v3 = (Unkov002_0211e540Z *) (((UnkVirtuals *) v1)->func_v11());
    v4 = (Unkov002_0211e540Y *) (((UnkVirtuals *) v2)->func_v11());
    FX_Atan2Idx(v4->mUnk_04 - v3->mUnk_04, v4->mUnk_00 - v3->mUnk_00);
}

s32 func_ov002_0211e590(s32 *a0) {
    struct Unkov002_0211da90 *v1;

    v1 = (struct Unkov002_0211da90 *) func_ov002_0211da90(*a0);
    return ((Unk020031ac *) v1->mUnk_00->mUnk_2c(v1))->mUnk_00;
}

s32 func_ov002_0211e5b0(s32 *a0) {
    struct Unkov002_0211da90 *v1;

    v1 = (struct Unkov002_0211da90 *) func_ov002_0211da90(*a0);
    return ((Unk020031ac *) v1->mUnk_00->mUnk_2c(v1))->mUnk_04;
}

s32 func_ov002_0211e5d0(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    return ((Unk020031ac *) (*v1)->mUnk_2c(v1))->mUnk_00;
}

s32 func_ov002_0211e5ec(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    return ((Unk020031ac *) (*v1)->mUnk_2c(v1))->mUnk_04;
}

s32 func_ov002_0211e608(struct Unkov002_0211e608Y *a0) {
    a0->mUnk_00->mUnk_bc4 = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211e618(struct Unkov002_0211e618B **a0) {
    return (*a0)->mUnk_bc4;
}
