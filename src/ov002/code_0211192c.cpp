#include "ov002/code_0211192c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02110c48.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "main/code_0204e55c.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020ffa8c.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "ov002/code_0210b420.h"
#include "main/code_02024b24.h"
#include "main/code_02029ac4.h"
#include "unk_virtuals.h"

void UnkStruct_02125288::func_v4(UnkStruct_020d3fe4 *a1) {
    ((struct Unkov002_0211192cZ *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_0211192cZ *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_0211192cZ *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_0211192cZ *) a1)->mUnk_1f6e = 0;
}

struct Unkov002_0210b5bc_17 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_18 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_21 {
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

struct Unk02057ec8E_18 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_18 *mUnk_0c;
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

struct Unk02057ec8C_18 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_18 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_21 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_18 mUnk_148;
};

struct Unk02057ec8F_18 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_18 *mUnk_0c;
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

struct Unk02057ec8D_18 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_21 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_18 mUnk_148;
};

struct Unkov003_020e3874B_18 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_17 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_18 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_18 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_18 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_21 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_18 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_18 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_21 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_22 {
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

struct Unk02058a20G_17 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_18 {
    /* 000 */ struct Unkov002_020ec5d8_18 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_17 *mUnk_108;
    /* 10c */ struct Unk020b617c_17 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_18 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_17 *mUnk_08;
    /* 0c */ struct Unk020b617c_17 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_21 mUnk_58[1];
};

struct Unk02013d90_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_40 {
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

struct Unk02052a1c_23 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_23 {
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
    /* 088 */ struct Unk02052a1c_23 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_40 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_40 mUnk_1e8;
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

struct Unkov003_020f1e6c_21 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_21 {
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
    /* 07c */ struct Unkov003_020f1e6c_21 mUnk_7c[1];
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

struct Unk0204f2c4_21 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_21 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_23 mUnk_1f8;
};

struct Unk020b617c_17 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_40 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_21 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_19 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_21 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_22 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_21 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_18 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_18 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_17 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_18 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_18 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_18 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_18 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_18 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_17 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov002_02111658 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk020b61b0_8 {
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

void func_ov002_02111950(struct Unkov002_02111658 *a0) {
    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_8 *) &data_020b61b0), 0, 0xf, 1);
    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_8 *) &data_020b61b0), 1, 0xf, 1);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_17 *) &data_020b617c))->func_0202208c(0x1f9);
    a0->mUnk_10 = 1;
}

void UnkStruct_02125288::func_v3() {}

void func_ov002_021119a8(void) {}

struct Unk020474cc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x30];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unkov002_021119ac {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ struct Unk020474cc_2 mUnk_3c;
};

extern u8 data_ov002_021252d4[];

struct Unkov002_021119ac *func_ov002_021119ac(struct Unkov002_021119ac *a0) {
    a0->mUnk_00 = data_ov002_021252d4;
    func_0203f870((struct Unk0203f8f4Z *) a0->mUnk_18);
    func_020474cc((struct Unk020474cc *) &a0->mUnk_3c);
    a0->mUnk_04 = 0;
    return a0;
}

s32 func_ov002_021119e0(s32 a0) {
    func_020474e0(a0 + 0x3c);
    func_0203f898((struct Unk0203f8f4Z *) (a0 + 0x18));
    return a0;
}

void UnkStruct_021119ac::func_v0(UnkStruct_020d3fe4 *a1) {
    mUnk_04 = 0;
    ((struct Unkov002_02111a00Y *) a1)->mUnk_1f64 = 0xcbaff;
}

void UnkStruct_021119ac::func_v4(UnkStruct_020d3fe4 *a1) {}

struct Unk0204b7b4B_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_7 mUnk_0c[1];
};

struct Unk020b99f8_7 {
    /* 000 */ struct Unk020a4cdc_9 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_8 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unkov002_02111a20 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02111a20B {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

struct Unk020b7cc0_3 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa90];
    /* a98 */ u8 mUnk_a98;
    /* a99 */ u8 pad_a99[0xb];
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ u8 pad_aa8[0x4];
    /* aac */ s32 mUnk_aac;
    /* ab0 */ u8 pad_ab0[0xa0];
    /* b50 */ s32 mUnk_b50;
    /* b54 */ s32 mUnk_b54;
    /* b58 */ s32 mUnk_b58;
    /* b5c */ s32 mUnk_b5c;
    /* b60 */ u8 pad_b60[0x18];
    /* b78 */ s32 mUnk_b78;
};

struct Unk020a4cdc_9 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

s32 func_02043d20(...);

// non-matching: regs, order: 44 words differ (first +0x10)
void func_ov002_02111a20(struct Unkov002_02111a20 *a0, struct Unkov002_02111a20B *a1) {
    struct Unk020b99f8_7 *v1;
    s32 v2;
    s32 v3;

    v1 = (*(struct Unk020b99f8_7 **) &data_020b99f8);
    v2 = a0->mUnk_04;
    v3 = v1->mUnk_00->mUnk_74(v1);
    if (v2 <= 7) {
        if (v2 <= 6) {
            if (v2 > 1) {
                return;
            }
            if (v2 < 0) {
                return;
            }
            switch (v2) {
                default:
                    return;
                case 0:
                    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_8 *) &data_020b61b0), 0, 0xf, 1);
                    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_8 *) &data_020b61b0), 1, 0xf, 1);
                    a0->mUnk_04 = 1;
                    return;
                case 1:
                    if (((s32(*)(...)) func_02022664)(((struct Unk020b61b0_8 *) &data_020b61b0), 0) == 0) {
                        a0->mUnk_04 = 7;
                    }
                    return;
            }
        } else {
            if (func_02043d20((*(struct Unk020b99f8_7 **) &data_020b99f8), v3) != 7) {
                ((struct Unk020b7cc0_3 * (*) (...)) func_02043c74)(7, 0);
                ((s32(*)(...)) func_02047798)(1);
                return;
            }
            a0->mUnk_04 = 8;
        }
    } else if (v2 != 8) {
        return;
    }
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 6;
    }
}

void UnkStruct_021119ac::func_v3() {}

s32 UnkStruct_02125338::func_v8() {
    UnkStruct_02111b4c *v1;

    v1 = (UnkStruct_02111b4c *) func_02001164(0x7f8);
    if (v1 == 0) {
        return;
    }
    func_ov002_02111b4c(v1);
}

struct Unkov002_02111b4c {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x128];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0xa4];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x408];
    /* 5e0 */ struct Unkov002_02111b4cC *mUnk_5e0;
};

struct Unkov002_02111b4cC {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern u8 data_ov002_02125364[];
extern u8 data_ov002_021253d4[];
s32 func_ov002_020f63c8(...);

struct Unkov002_02111b4c *func_ov002_02111b4c(struct Unkov002_02111b4c *a0) {
    struct Unkov002_02111b4cC **v1;

    func_ov002_020f63c8(a0);
    a0->mUnk_00 = data_ov002_02125364;
    a0->mUnk_1d4 = data_ov002_021253d4;
    a0->mUnk_12c = -0x200;
    v1 = &a0->mUnk_5e0;
    ((UnkVirtuals *) v1)->func_v7();
    return a0;
}

UnkStruct_02125338::~UnkStruct_02125338() {}

struct Unk020a20ec_9 {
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

struct Unkov003_020f7a00_8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_8 {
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
    /* b0 */ struct Unkov003_020f7a00_8 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_8 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_8 mUnk_04;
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

struct Unk02012ae0_24 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_23 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_24 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_24 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_23 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_23 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_24 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_24 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_23 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_40 mUnk_260;
    /* 298 */ struct Unk02012ae0_24 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_7 {
    /* 0000 */ struct Unk020a20ec_9 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_8 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_9 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_9 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_23 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_9 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_24 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_9 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_9 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_8 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_9 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_9 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_9 *mUnk_3e20;
};

struct Unk02010448_7 *func_ov002_02111bc4(struct Unk02010448_7 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_8 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_7 *func_ov002_02111bec(struct Unk02010448_7 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_8 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unk020a1e78_24 {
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

extern struct Unk020a1e78_24 data_020a29a4;
extern struct Unk020a1e78_24 data_020a47b4;
extern u8 data_ov002_021209c0[];
extern u8 data_ov002_02120d90[];
extern u8 data_ov002_02120e4c[];
extern u8 data_ov002_02120ef0[];
extern u8 data_ov002_02125420[];
extern u8 data_ov002_0212544c[];

// non-matching: regs, order: 30 words differ (first +0x2c)
void func_ov002_02111c1c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    *(void **) ((u8 *) a0) = data_ov002_02120e4c;
    *(void **) ((u8 *) a0 + 4) = data_ov002_02120ef0;
    *(void **) ((u8 *) a0) = data_ov002_02125420;
    *(void **) ((u8 *) a0 + 4) = data_ov002_0212544c;
    *(void **) ((u8 *) a0 + 0x10) = data_ov002_021209c0;
    v1 = a0 + 0x10;
    v2 = 0;
    *(struct Unk020a1e78_24 **) ((u8 *) v1 + 0x70) = &data_020a29a4;
    *(s32 *) ((u8 *) v1 + 0x74) = v2;
    *(struct Unk020a1e78_24 **) ((u8 *) v1 + 0x70) = &data_020a47b4;
    *(u16 *) ((u8 *) v1 + 0x90) = 0x7fff;
    *(s32 *) ((u8 *) v1 + 0x78) = v2;
    *(s32 *) ((u8 *) v1 + 0x74) = v2 - 0x80000001;
    *(s32 *) ((u8 *) v1 + 0x7c) = v2;
    *(void **) ((u8 *) v1 + 0x94) = data_ov002_02120d90;
    *(s32 *) ((u8 *) v1 + 0x98) = v2;
    *(s32 *) ((u8 *) v1 + 0x9c) = v2;
    *(s32 *) ((u8 *) v1 + 0xa0) = v2;
    *(s32 *) ((u8 *) v1 + 0xa4) = v2;
    *(s32 *) ((u8 *) v1 + 0xa0) = 0x80000000;
    *(s32 *) ((u8 *) v1 + 0x98) = v1;
    *(s32 *) ((u8 *) v1 + 0x20) = v2;
    *(s32 *) ((u8 *) v1 + 0x24) = v2;
    *(s32 *) ((u8 *) v1 + 0x28) = v2;
    *(s32 *) ((u8 *) v1 + 0xa8) = v2;
    do {
        v3 = v1 + (v2 << 2);
        v2++;
        *(s32 *) ((u8 *) v3 + 0x2c) = 0;
    } while (v2 < 0x11);
}

void UnkStruct_02111c1c::func_v0(UnkStruct_020d3fe4 *a1) {
    UnkStruct_02111c1c *v1;

    func_ov002_021123ac();
    v1 = this;
    *(s32 *) ((u8 *) this + 8) = *(s32 *) ((u8 *) ((s32) a1) + 0x1f20);
    if (this != 0) {
        v1 = (UnkStruct_02111c1c *) ((s32) this + 4);
    }
    *(s32 *) ((u8 *) ((s32) a1) + 0x1df8) = (s32) v1;
    func_ov002_021123dc();
}

struct Unkov002_02111d28Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02111d28Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_02111d28X {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_02111d28W {
    /* 000 */ s32 pad_00[2];
    /* 008 */ struct Unkov002_02111d28Z **mUnk_08;
    /* 00c */ s32 pad_0c[1];
    /* 010 */ u8 mUnk_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[5];
    /* 038 */ struct Unkov002_02111d28Y **mUnk_38;
    /* 03c */ struct Unkov002_02111d28X **mUnk_3c[20];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 pad_a0[6];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 pad_c0[134];
    /* 2d8 */ s32 mUnk_2d8;
};

struct Unkov002_02111d28V {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02111d28U {
    /* 0000 */ struct Unkov002_02111d28V *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
};

struct Unkov002_02111d28T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02111d28S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02111d28_108 {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_02111d28_109 {
    /* 000 */ struct Unkov002_02111d28_108 *mUnk_00;
    /* 004 */ u8 pad_04[0xfd];
    /* 101 */ u8 mUnk_101;
};

struct Unkov002_02111d28_110 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

s32 func_ov002_020d3d10(...);
s32 func_ov002_021120fc(...);
s32 func_ov002_02111fec(...);
s32 func_ov002_021100d8(...);

void func_ov002_02111d28(struct Unkov002_02111d28W *a0, struct Unkov002_02111d28U *a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unkov002_02111d28Z **v3;
    struct Unkov002_02111d28T *v4;
    struct Unkov002_02111d28Y **v5;
    struct Unkov002_02111d28Y **v6;
    s32 v7;
    struct Unkov002_02111d28X **v8;
    struct Unkov002_02111d28X **v9;
    struct Unkov002_02111d28Z **v10;
    struct Unkov002_02111d28S *v11;
    struct Unkov002_02111d28_109 *v12;
    s32 v13;

    func_ov002_020d3cf0((s32) a0->mUnk_10);
    func_ov002_020d3d10(a0->mUnk_10);
    v1 = a0->mUnk_bc;
    switch (v1) {
        case 0:
            if (a0->mUnk_b8 == 1) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(4);
                func_ov002_020f7764((struct Unkov002_020f7764Z *) a0->mUnk_08, 0x7fca, -1);
                a0->mUnk_bc = 1;
                a0->mUnk_2d8 = 0;
            } else {
                v2 = a0->mUnk_2d8;
                if (v2 >= 4) {
                    a0->mUnk_bc = 0xb;
                } else {
                    a0->mUnk_2d8 = v2 + 1;
                }
            }
            v3 = a0->mUnk_08;
            if (v3) {
                v4 = (Unkov002_02111d28T *) (((UnkVirtuals *) v3)->func_v11());
                a0->mUnk_1c = v4->mUnk_00;
                a0->mUnk_20 = v4->mUnk_04;
                a0->mUnk_14 = v4->mUnk_00;
                a0->mUnk_18 = v4->mUnk_04;
                a0->mUnk_14 = a0->mUnk_14 + 0x1000;
                a0->mUnk_90 = v4->mUnk_00;
                a0->mUnk_94 = v4->mUnk_04;
                a0->mUnk_98 = v4->mUnk_00;
                a0->mUnk_9c = v4->mUnk_04;
                a0->mUnk_8c = 1;
                v5 = a0->mUnk_38;
                if (v5) {
                    ((UnkVirtuals *) v5)->func_v6();
                    v6 = a0->mUnk_38;
                    ((UnkVirtuals *) v6)->func_v9(v4->mUnk_00, v4->mUnk_04);
                }
                for (v7 = 0; v7 < 0x11; v7++) {
                    v8 = a0->mUnk_3c[v7];
                    if (v8) {
                        ((UnkVirtuals *) v8)->func_v6();
                        v9 = a0->mUnk_3c[v7];
                        ((UnkVirtuals *) v9)->func_v9(v4->mUnk_00, v4->mUnk_04);
                    }
                }
            }
            break;
        case 1:
            v10 = a0->mUnk_08;
            if (v10) {
                v11 = (Unkov002_02111d28S *) (((UnkVirtuals *) v10)->func_v11());
                a0->mUnk_14 = v11->mUnk_00;
                a0->mUnk_18 = v11->mUnk_04;
            }
            ((UnkStruct_02111c1c *) a0)->func_ov002_0211234c();
            break;
        case 6:
            if (func_ov002_021120fc(a0, a1) == 1) {
                a0->mUnk_bc = 0xb;
            }
            break;
        case 0xb:
            func_ov002_02111fec(a0, a1);
            func_ov002_021005e0((void *) ((UnkVirtuals *) a1)->func_v11(-1));
            a1->mUnk_1f18 = 1;
            a1->mUnk_1f1c = 0;
            break;
    }
    v12 = (*(struct Unkov002_02111d28_109 **) &data_020b99f8);
    v13 = ((UnkVirtuals *) v12)->func_v29();
    if (v13 != 0) {
        return;
    }
    if (v12->mUnk_101 != (((struct Unkov002_02111d28_110 *) &data_020b8a92)[v13].mUnk_01 & 0xf)) {
        return;
    }
    func_ov002_021100d8(a1, a2);
}

void UnkStruct_02111c1c::func_v3() {
    s32 v1;

    if (*(s32 *) ((u8 *) this + 0xbc) != 1) {
        return;
    }
    v1 = *(s32 *) ((u8 *) this + 8);
    if (v1 == 0) {
        return;
    }
    ((UnkStruct_020dbab8 *) ((s32) this + 0x10))
        ->func_ov002_020d3c7c(((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x2c))(v1));
}

void UnkStruct_02111c1c::func_v2(UnkStruct_020d3fe4 *a1) {
    func_ov002_0210fc08((UnkStruct_0210cd90 *) a1);
}

void UnkStruct_02111c1c::func_v4(UnkStruct_020d3fe4 *a1) {
    func_ov002_02112024();
    ((struct Unkov002_02111fecY *) a1)->mUnk_1df8 = 0;
    (*(s32 *) ((u8 *) this + 0xc)) = 0;
    (*(struct Unkov002_02111fecX *) data_020b6b68).mUnk_94 = 0;
    func_ov002_020d3f64((struct Unkov002_020d3f64Y *) mUnk_10);
}

void UnkStruct_02111c1c::func_ov002_02112024() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (*(s32 *) ((u8 *) this + 0x8));
    if (v1 != 0) {
        *(s32 *) ((u8 *) v1 + 0x860) &= ~1;
        v2 = (*(s32 *) ((u8 *) this + 0x8));
        (*(struct Unk01ff8050B **) ((u8 *) v2))->mUnk_14(v2, 1, 0);
    }
    func_ov002_021120a0();
    v3 = 0;
    (*(s32 *) ((u8 *) this + 0x8)) = v3;
    if (mUnk_c0 > 0) {
        do {
            mUnk_c4[v3] = 0;
            v3++;
        } while (v3 < mUnk_c0);
    }
    mUnk_c0 = 0;
}

void UnkStruct_02111c1c::func_ov002_021120a0() {
    s32 v1;
    s32 v2;

    v1 = (*(s32 *) ((u8 *) this + 0x8));
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) (v1 + 0x148));
        func_0204f508((struct Unk0204f508X *) ((*(s32 *) ((u8 *) this + 0x8)) + 0x1d8));
    }
    v2 = (*(s32 *) ((u8 *) this + 0xc));
    if (v2 == 0) {
        return;
    }
    func_02011558((struct Unk020114d4 *) (v2 + 0x148));
}

void func_ov002_021120e0(struct Unkov002_02112024 *a0) {
    a0->mUnk_2cc = 1;
    a0->mUnk_bc = 6;
    ((UnkStruct_02111c1c *) a0)->func_ov002_021120a0();
}

struct Unkov002_020ee594B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020dd0dc_3 *mUnk_08;
    /* 0c */ struct Unkov002_020dd0dc_3 *mUnk_0c;
};

struct Unkov002_020dd0dc_3 {
    /* 000 */ struct Unkov002_020ee594_3 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x13c];
    /* 148 */ struct Unk020114d4_22 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x8];
    /* 1d8 */ struct Unk0204f2c4_21 mUnk_1d8;
    /* 7dc */ u8 pad_7dc[0x18];
    /* 7f4 */ struct Unkov002_020ee594B_3 mUnk_7f4;
    /* 804 */ s32 mUnk_804;
    /* 808 */ u8 pad_808[0x1c];
    /* 824 */ u8 mUnk_824[0x14];
    /* 838 */ struct Unkov002_020dd0dcC *mUnk_838;
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u8 pad_83e[0x2];
    /* 840 */ u8 mUnk_840[0x4];
    /* 844 */ s32 *mUnk_844;
    /* 848 */ u8 pad_848[0x10];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s16 mUnk_85c;
    /* 85e */ u8 pad_85e[0x2];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xc];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x4];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
    /* 884 */ u8 pad_884[0x9c];
    /* 920 */ struct Unkov002_020dd0dcD *mUnk_920;
};

struct Unkov002_021100d8 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x1f4];
    /* 37c */ s32 mUnk_37c;
};

struct Unkov002_0210bdc4B {
    /* 0000 */ struct Unkov002_0210bdc4D *mUnk_00;
    /* 0004 */ u8 pad_04[0xc0];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ u8 pad_c8[0x1c];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ u8 pad_e8[0x1d10];
    /* 1df8 */ s32 mUnk_1df8;
    /* 1dfc */ u8 pad_1dfc[0x11c];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ u8 pad_1f20[0x44];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0x98];
    /* 2000 */ struct Unkov002_021100d8 mUnk_2000;
    /* 2380 */ u8 pad_2380[0x20];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x4];
    /* 23a8 */ s32 mUnk_23a8;
};

struct Unkov002_02111d28 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct Unkov002_020dd0dc_3 *mUnk_08;
    /* 00c */ struct Unkov002_021120fc *mUnk_0c;
    /* 010 */ u8 mUnk_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x14];
    /* 038 */ struct Unkov002_02111d28D **mUnk_38;
    /* 03c */ struct Unkov002_02111d28E **mUnk_3c[20];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ u8 pad_a0[0x18];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ u8 pad_c0[0x20c];
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ u8 pad_2d4[0x4];
    /* 2d8 */ s32 mUnk_2d8;
};

struct Unkov002_020ee594_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x68];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_0210bdc4D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_021120fc {
    /* 00 */ struct Unkov002_021120fcB *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_021120fcB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x64];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_021120fcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021120fcY_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, order: 18 words differ (first +0x8c)
s32 func_ov002_021120fc(struct Unkov002_02111d28 *a0, struct Unkov002_0210bdc4B *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov002_020dd0dc_3 *v3;
    s32 v4;
    struct Unkov002_020dd0dc_3 *v5;
    struct Unkov002_021120fcZ *v6;
    struct Unkov002_021120fc *v7;
    struct Unkov002_021120fcY_2 *v8;
    struct Unkov002_020dd0dc_3 *v9;
    s32 v10;
    struct Unkov002_021120fc *v11;
    struct Unkov002_020dd0dc_3 *v12;
    struct Unkov002_020dd0dc_3 *v13;

    v1 = a0->mUnk_2cc;
    v2 = 0;
    switch (v1) {
        case 1:
            v3 = a0->mUnk_08;
            v4 = (u32) (v3->mUnk_860 << 0x1f) >> 0x1f == 0;
            if (v4 == 1) {
                v3->mUnk_860 = (v3->mUnk_860 & ~1) | 1;
            }
            v5 = a0->mUnk_08;
            v6 = (Unkov002_021120fcZ *) (v5->mUnk_00->mUnk_2c(v5));
            v7 = a0->mUnk_0c;
            v8 = (Unkov002_021120fcY_2 *) (v7->mUnk_00->mUnk_2c(v7));
            v9 = a0->mUnk_08;
            v10 = ((s32(*)(...)) FX_Atan2Idx)(v8->mUnk_04 - v6->mUnk_04, v8->mUnk_00 - v6->mUnk_00);
            v9->mUnk_00->mUnk_14(a0->mUnk_08, 0x10, 0);
            ((s32(*)(...)) func_02010968)(a0->mUnk_08, v10);
            ((s32(*)(...)) func_ov002_0210b774)(a1->mUnk_00->mUnk_2c(a1, -1), a0->mUnk_0c->mUnk_08);
            a0->mUnk_2cc = 2;
            break;
        case 2:
            ((s32(*)(...)) func_ov002_0210b774)(a1->mUnk_00->mUnk_2c(a1, v2 - 1), a0->mUnk_0c->mUnk_08);
            v11 = a0->mUnk_0c;
            if (v11->mUnk_00->mUnk_94(v11) != 0 || (u32) (a0->mUnk_0c->mUnk_04 << 0x1f) >> 0x1f == 0) {
                a0->mUnk_2cc = 5;
                v12 = a0->mUnk_08;
                v12->mUnk_860 = v12->mUnk_860 & ~1;
                v13 = a0->mUnk_08;
                v13->mUnk_00->mUnk_14(v13, 1, 0);
            }
            break;
        case 5:
            v2 = 1;
            break;
        case 0:
            break;
    }
    return v2;
}

void UnkStruct_02111c1c::func_v0(s32 a1, s32 a2) {
    struct Unk01ff8050B **v1;
    s32 v2;
    struct Unk01ff8050B **v3;

    switch (a1) {
        case 2:
            break;
        case 3:
            break;
        case 0:
            mUnk_2d0 = 1;
            break;
        case 1:
            if (func_ov002_021124b0((struct Unkov002_02112280 *) this) != 1) {
                return;
            }
            if (!mUnk_08) {
                return;
            }
            mUnk_0c = (struct Unkov002_021120fcW *) a2;
            mUnk_2d4 = 0x801;
            func_ov002_021120e0((struct Unkov002_02112024 *) this);
            func_ov002_020f7764((struct Unkov002_020f7764Z *) mUnk_08, 0x21f, -1);
            mUnk_8c = 0;
            v1 = mUnk_38;
            if (v1) {
                ((UnkVirtuals *) v1)->func_v7();
            }
            for (v2 = 0; v2 < 0x11; v2++) {
                if (mUnk_3c[v2] != 0) {
                    v3 = mUnk_38;
                    ((UnkVirtuals *) v3)->func_v7();
                }
            }
            break;
    }
}

void UnkStruct_02111c1c::func_ov002_0211234c() {
    s32 v1;

    if (mUnk_bc != 1) {
        return;
    }
    if (data_020aa19c.func_02001d9c()->mUnk_0d == 1) {
        return;
    }
    v1 = (*(s32 *) ((u8 *) this + 0x8));
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) (v1 + 0x148));
        func_0204f508((struct Unk0204f508X *) ((*(s32 *) ((u8 *) this + 0x8)) + 0x1d8));
    }
    func_ov002_021124c8();
    mUnk_bc = 0xb;
}

void UnkStruct_02111c1c::func_ov002_021123ac() {
    mUnk_2c8 = 0;
    (*(s32 *) ((u8 *) this + 0xc4)) = 0;
    (*(s32 *) ((u8 *) this + 0xc)) = 0;
    mUnk_2d0 = 0;
    mUnk_2d4 = 0;
    mUnk_2c4 = 0;
    mUnk_c0 = 0;
    mUnk_bc = 0;
    mUnk_2cc = 0;
    mUnk_2d8 = 0;
}

struct Unk0202815c_13 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_24 mUnk_400;
};

struct Unk020b6468_13 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_13 mUnk_e8;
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

struct Unk0202a30c {
    /* 000 */ struct Unkov002_020de528B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x11c];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_021123dc {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk0202a30c *mUnk_38[1];
};

struct Unkov002_020de528B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 (*mUnk_1c)(...);
};

// non-matching: size: 4 bytes smaller (0xd0 vs 0xd4); 24 words differ (first +0x14)
void func_ov002_021123dc(struct Unkov002_021123dc *a0) {
    struct Unk020b6468_13 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0202815c_13 *v5;
    struct Unk0202a30c *v6;
    struct Unkov002_020de528B *v7;
    s32 v8;

    v1 = ((struct Unk020b6468_13 *) &data_020b6468);
    v2 = 0;
    v3 = ((s32(*)(...)) func_02024c78)(v1, 0x10d);
    v4 = 0xf00;
    v5 = &v1->mUnk_e8;
    do {
        v6 = ((struct Unk0202a30c * (*) (...)) func_0202a30c)(&v5->mUnk_400);
        ((s32(*)(...)) func_02010668)(v6, v3, 0);
        v6->mUnk_08 = v2 | 0x40000000;
        v7 = v6->mUnk_00;
        if (v2 == 0) {
            v7->mUnk_14(v6, 1, 0);
            v4 += 0x60;
        } else {
            v7->mUnk_14(v6, 2, 0);
        }
        v6->mUnk_128 = 1;
        v6->mUnk_130 = v4;
        ((UnkVirtuals *) v6)->func_v7();
        v8 = a0->mUnk_34;
        v2++;
        if (v8 == 0) {
            a0->mUnk_38[0] = v6;
        } else {
            a0->mUnk_38[v8] = v6;
        }
        a0->mUnk_34 = a0->mUnk_34 + 1;
    } while (v2 < 0x11);
}

s32 func_ov002_021124b0(struct Unkov002_02112280 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_bc;
    v2 = 1;
    if (v1 == 6 || v1 == 0xb) {
        v2 = 0;
    }
    return v2;
}

void UnkStruct_02111c1c::func_ov002_021124c8() {
    struct Unk01ff8050B **v1;
    s32 v2;
    struct Unk01ff8050B **v3;

    mUnk_08 = 0;
    mUnk_8c = 0;
    v1 = mUnk_38;
    if (v1) {
        (*v1)->mUnk_1c(v1);
    }
    for (v2 = 0; v2 < 0x11; v2++) {
        if (mUnk_3c[v2]) {
            v3 = mUnk_38;
            (*v3)->mUnk_1c(v3);
        }
    }
    mUnk_2d0 = 0;
}

UnkStruct_02111c1c::~UnkStruct_02111c1c() {}

struct Unkov002_02112558 {
    /* 000 */ u8 pad_00[0x148];
    /* 148 */ s32 mUnk_148;
};

struct Unkov002_02112558B {
    /* 0000 */ struct Unkov002_02112558C *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f10];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 mUnk_1f20;
};

struct Unkov002_02112558C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02112558Z {
    /* 000 */ s32 pad_00[509];
    /* 7f4 */ s32 mUnk_7f4;
};

void func_ov002_02112558(struct Unkov002_02112558 *a0, struct Unkov002_02112558B *a1, s32 a2) {
    struct Unkov002_02112558Z *v1;

    if (a0->mUnk_148 == 0) {
        return;
    }
    v1 = (Unkov002_02112558Z *) (((UnkVirtuals *) a1)->func_v11(-1));
    if (v1 && v1->mUnk_7f4 == 3) {
        return;
    }
    if (a1->mUnk_1f14 != 1) {
        return;
    }
    a1->mUnk_1f20 = a2;
    a1->mUnk_1f18 = 0x18;
    a1->mUnk_1f1c = 0;
}

void UnkStruct_0210b44c::func_v4(s32 a1, s32 a2) {}

void UnkStruct_0210b44c::func_v5(s32 a1, s32 a2) {}
