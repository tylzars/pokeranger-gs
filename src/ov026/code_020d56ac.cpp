#include "ov026/code_020d56ac.h"
#include "main/code_02000b98.h"
#include "registers.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205c000.h"
#include "main/code_02041f14.h"
#include "main/code_020620e8.h"
#include "code_02076ecc.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d6390.h"

struct Unkov002_0210b5bc_30 {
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

struct Unk0208cfc4_31 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_31 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_31 *mUnk_0c;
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

struct Unk02013730_38 {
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

struct Unk02057ec8C_31 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_31 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_38 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_31 mUnk_148;
};

struct Unk02057ec8F_31 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_31 *mUnk_0c;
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

struct Unk02057ec8D_31 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_38 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_31 mUnk_148;
};

struct Unkov003_020e3874F_30 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_30 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_31 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_31 mUnk_430;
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

struct Unk02057ec8_31 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_38 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_31 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_38 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_35 {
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

struct Unk02056300_31 {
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

struct Unkov002_020ec5d8_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_31 {
    /* 000 */ struct Unkov002_020ec5d8_31 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_30 *mUnk_108;
    /* 10c */ struct Unk020b617c_30 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_30 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_31 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_30 *mUnk_08;
    /* 0c */ struct Unk020b617c_30 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_32 mUnk_58[1];
};

struct Unk02013d90_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_36 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_36 {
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
    /* 088 */ struct Unk02052a1c_36 mUnk_88;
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

struct Unkov003_020f1e6c_37 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_37 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438_7 *mUnk_1c;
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
    /* 07c */ struct Unkov003_020f1e6c_37 mUnk_7c[1];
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

struct Unk0204f2c4_37 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_37 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_36 mUnk_1f8;
};

struct Unk020b617c_30 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_32 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_31 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_35 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_35 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_37 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_31 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_31 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_30 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_31 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_31 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_30 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_31 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_31 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_30 mUnk_2230;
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

struct Unkov002_02117438_7 {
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

struct Unkov026_020d56ac {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c_30 *mUnk_2398;
    /* 239c */ u8 pad_239c[0x44];
    /* 23e0 */ s32 *mUnk_23e0;
    /* 23e4 */ u8 pad_23e4[0x4];
    /* 23e8 */ s32 mUnk_23e8;
};

extern u8 data_ov026_020e652c[];

u8 data_ov026_020e652c[8] = "%s%03d";

// non-matching: size: 8 bytes smaller (0x2b0 vs 0x2b8)
void func_ov026_020d56ac(struct Unkov026_020d56ac *a0, s32 a1, s32 a2) {
    Unk020bd32c *v1;
    s32 v2;
    s32 v3;
    struct Unk020b617c_30 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v16;
    s32 v17;
    u8 sp14[24];

    func_020168ac((struct Unk02016750 *) a0->mUnk_10, 0, 5, 0, 0, a1 << 4, 0x40, 0x10);
    func_020168ac((struct Unk02016750 *) a0->mUnk_10, 0, 6, 0, 0, a1 << 4, 0x40, 0x10);
    if (a2 < a0->mUnk_23e8) {
        v1 = &data_020bd32c;
        v2 = a0->mUnk_23e0[a2];
        v3 = func_02062858(v2);
        v4 = a0->mUnk_2398;
        if (v2 == 0x301) {
            v5 = (s32) func_0200918c((void *) v4, (struct Unk02026704Y *) 0x10000fe, 0x26);
            v6 = 1;
        } else {
            v5 = (s32) func_0200918c((void *) v4, (struct Unk02026704Y *) 0x10000fe, 7);
            v6 = v3 + 1;
        }
        OS_SPrintf((char *) sp14, (const char *) data_ov026_020e652c, v5, v6);
        v7 = (a1 << 4) + 1;
        func_02016750((struct Unk02016750 *) a0->mUnk_10, 0, 5, (void *) sp14, 5, v7, 1, 0, 0);
        if (func_0205dff8((Unk020bd32c *) v1, v3) != 0) {
            func_02016750((struct Unk02016750 *) a0->mUnk_10, 0, 6,
                          (void *) ((s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x100010c,
                                                        ((struct Unkov002_02117438_7 * (*) (...))
                                                             func_0205f25c)(((u8 *) &data_020bd37c), a0->mUnk_23e0[a2])
                                                            ->mUnk_2e)),
                          0, v7, 1, 0, 1);
        } else {
            func_02016750((struct Unk02016750 *) a0->mUnk_10, 0, 6,
                          (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x100010c, 0), 0,
                          v7, 1, 0, 0);
        }
        v8 = func_0205e068((void *) v1, v3);
        v9 = func_0205e0d0((void *) v1, v3);
        v10 = func_0205e138((Unk020bd32c *) v1, v3);
        v12 = a1 << 1;
        for (v11 = 0; v11 < 5; v11++) {
            func_ov026_020d6584((s32) a0, (s32) (u16) (v11 + 0x16), (s32) (u16) v12, (s32) (v8 > 0), (s32) (v9 > 0),
                                (s32) (v10 > 0));
            v8--;
            v9--;
            v10--;
        }
        return;
    }
    v17 = a1 << 1;
    for (v16 = 0; v16 < 5; v16++) {
        func_ov026_020d6584((s32) a0, (s32) (u16) (v16 + 0x16), (s32) (u16) v17, (s32) 0, (s32) 0, (s32) 0);
    }
}

void func_ov026_020d5964(CMultiPlayPartnerSelectScene *a0) {
    func_ov026_020d597c(a0);
    func_ov026_020d5a04(a0);
}

// non-matching: order: 19 words differ (first +0x10)
void func_ov026_020d597c(CMultiPlayPartnerSelectScene *a0) {
    s32 v1 __attribute__((aligned(4)));

    v1 = a0->mUnk_2400 == 0 && a0->mUnk_23e8 > 0;
    if (v1 != 0) {
        v1 = v1 != 0 &&
             func_0205dff8((Unk020bd32c *) (&data_020bd32c), func_02062858(a0->mUnk_23e0[a0->mUnk_23dc])) != 0;
    }
    a0->mUnk_2634 = 1;
    a0->mUnk_2638 = v1;
    func_ov026_020d7b70((struct Unkov026_020d7b70 *) &a0->mUnk_25f4);
}

struct Unkov026_020d5a04 {
    /* 0000 */ u8 pad_0000[0x25f0];
    /* 25f0 */ s32 mUnk_25f0;
};

void func_ov026_020d5a04(CMultiPlayPartnerSelectScene *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0 + 0x23e8) > 0;
    if (*(s32 *) ((u8 *) a0 + 0x2400) == 0 && v1) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v1) {
        v2 = (s32) a0 + 0x2000;
        v4 = func_0205dff8(
            (Unk020bd32c *) (s32) ((u8 *) &data_020bd32c),
            func_02062858(*(s32 *) ((u8 *) *(s32 *) ((u8 *) v2 + 0x3e0) + (*(s32 *) ((u8 *) v2 + 0x3dc) << 2))));
        if (v3 && v4) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    if (((struct Unkov026_020d5a04 *) a0)->mUnk_25f0 == v3) {
        return;
    }
    func_02016878((struct Unk02016750 *) ((s32) a0 + 0x10), 0, 0x10, 0);
    func_02016878((struct Unk02016750 *) ((s32) a0 + 0x10), 0, 0x11, 0);
    v4 = (s32) a0 + 0x10;
    if (v3 != 0) {
        func_02016900((struct Unk02016900 *) v4, 0, 0x4e);
        func_02016900((struct Unk02016900 *) ((s32) a0 + 0x10), 0, 0x51);
        func_02016750((struct Unk02016750 *) ((s32) a0 + 0x10), 0, 0x10,
                      (void *) ((s32) func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x2398),
                                                    (struct Unk02026704Y *) 0x10000fe, 0x17)),
                      0x28, 0, 1, 1, 0);
        func_02016750((struct Unk02016750 *) ((s32) a0 + 0x10), 0, 0x11,
                      (void *) ((s32) func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x2398),
                                                    (struct Unk02026704Y *) 0x10000fe, 0x18)),
                      0x28, 0, 1, 1, 0);
    } else {
        func_02016900((struct Unk02016900 *) v4, 0, 0x50);
        func_02016900((struct Unk02016900 *) ((s32) a0 + 0x10), 0, 0x53);
    }
    ((struct Unkov026_020d5a04 *) a0)->mUnk_25f0 = v3;
}

struct Unkov026_020d5b9cZ {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x23f0];
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 pad_2404[121];
    /* 25e8 */ s32 mUnk_25e8;
    /* 25ec */ s32 mUnk_25ec;
};

void func_ov026_020d5d28(CMultiPlayPartnerSelectScene *a0, s32 a1);

s32 func_ov026_020d5b9c(struct Unkov026_020d5b9cZ *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_2400 != a1) {
        a0->mUnk_2400 = a1;
        v1 = 1;
        switch (a1) {
            case 0:
                ((s32(*)(...)) func_ov026_020d5f54)(a0, 2);
                if (a0->mUnk_25ec != 0) {
                    func_ov026_020d5f98((struct Unk02062400_2 *) a0, 4);
                    a0->mUnk_25ec = 0;
                } else {
                    func_ov026_020d5f98((struct Unk02062400_2 *) a0, 0);
                    func_ov026_020d61a4((s32) a0, (s32) 0);
                }
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0xd, 0);
                func_ov026_020d5d28((CMultiPlayPartnerSelectScene *) a0, 1);
                break;
            case 1:
                func_ov026_020d5d28((CMultiPlayPartnerSelectScene *) a0, 0);
                func_ov026_020d5f54((CMultiPlayPartnerSelectScene *) a0, 0);
                func_ov026_020d5f98((struct Unk02062400_2 *) a0, v1);
                func_ov026_020d63dc((CMultiPlayPartnerSelectScene *) a0, 2);
                func_ov026_020d61a4((s32) a0, (s32) v1);
                break;
            case 3:
                func_ov026_020d5d28((CMultiPlayPartnerSelectScene *) a0, 0);
                func_ov026_020d5f54((CMultiPlayPartnerSelectScene *) a0, v1);
                func_ov026_020d5f98((struct Unk02062400_2 *) a0, 3);
                func_ov026_020d645c((struct Unkov026_020d645cZ *) a0, 0xc);
                func_ov026_020d61a4((s32) a0, (s32) 3);
                break;
            case 2:
                func_ov026_020d5d28((CMultiPlayPartnerSelectScene *) a0, 0);
                func_ov026_020d5f54((CMultiPlayPartnerSelectScene *) a0, v1);
                func_ov026_020d5f98((struct Unk02062400_2 *) a0, 2);
                func_ov026_020d645c((struct Unkov026_020d645cZ *) a0, 0xc);
                func_ov026_020d61a4((s32) a0, (s32) 2);
                break;
            case 4:
                a0->mUnk_25e8 = 0xa;
                a0->mUnk_25ec = v1;
                break;
        }
    }
    return v1;
}

void func_ov026_020d5d18(CMultiPlayPartnerSelectScene *a0) {
    a0->mUnk_2400 = 6;
}

void func_ov026_020d5f54(CMultiPlayPartnerSelectScene *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1 == 0;
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xe, v1);
    v2 = a1 == 1;
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xf, v2);
}

struct Unkov026_020d7bb8_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_9 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_10 mUnk_04;
    /* 0c */ struct Unk0200d3f4_11 mUnk_0c;
};

struct Unkov026_020d20cc_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[0x1f];
    /* 21 */ u8 mUnk_21[0x6];
};

struct Unk02062400_2 {
    /* 0000 */ struct Unkov026_020dbbc0 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ u8 mUnk_10[0x24e0];
    /* 24f0 */ struct Unkov026_020e08a0B **mUnk_24f0[4];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 mUnk_2508;
    /* 250c */ u8 pad_250c[0x10];
    /* 251c */ s32 mUnk_251c;
    /* 2520 */ s32 mUnk_2520;
    /* 2524 */ u8 pad_2524[0x18];
    /* 253c */ struct Unkov026_020ded50_9 mUnk_253c;
    /* 2564 */ u8 pad_2564[0x24];
    /* 2588 */ s32 mUnk_2588;
    /* 258c */ s32 mUnk_258c;
    /* 2590 */ s32 mUnk_2590;
    /* 2594 */ u8 pad_2594[0x2c];
    /* 25c0 */ s32 mUnk_25c0;
    /* 25c4 */ s32 mUnk_25c4;
    /* 25c8 */ struct Unkov026_020d065c *mUnk_25c8;
    /* 25cc */ struct Unkov028_020dd188 *mUnk_25cc;
    /* 25d0 */ struct Unkov028_020dd188 *mUnk_25d0;
    /* 25d4 */ s32 mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ u8 mUnk_25e0;
    /* 25e1 */ u8 pad_25e1[0x3];
    /* 25e4 */ s32 mUnk_25e4;
    /* 25e8 */ s32 mUnk_25e8;
    /* 25ec */ s32 mUnk_25ec;
    /* 25f0 */ u8 pad_25f0[0x4];
    /* 25f4 */ u8 mUnk_25f4[0x38];
    /* 262c */ s32 mUnk_262c;
    /* 2630 */ s32 mUnk_2630;
    /* 2634 */ u8 pad_2634[0xe];
    /* 2642 */ struct Unkov026_020d20cc_3 mUnk_2642;
    /* 2669 */ u8 pad_2669[0x3];
    /* 266c */ s32 mUnk_266c;
};

void func_ov026_020d5d28(CMultiPlayPartnerSelectScene *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_23ec = a1;
    v1 = a0->mUnk_23e8 > 0;
    v2 = a0->mUnk_23e8 > 7;
    func_02017c64((struct Unk02017c64Y *) ((u8 *) a0 + 0x10), a1 && v1);
    func_02016d6c((struct Unk02016c84Y *) ((u8 *) a0 + 0x10), 0, 2, a1 && v2);
    func_02016d6c((struct Unk02016c84Y *) ((u8 *) a0 + 0x10), 0, 4, a1 && v2);
    func_02016d6c((struct Unk02016c84Y *) ((u8 *) a0 + 0x10), 0, 3, a1 && v2);
    func_02016d6c((struct Unk02016c84Y *) ((u8 *) a0 + 0x10), 0, 1, a1 && v1);
    func_02016d6c((struct Unk02016c84Y *) ((u8 *) a0 + 0x10), 0, 0xd, !a1);
    if (a1) {
        if (v2) {
            func_02016900((struct Unk02016900 *) ((u8 *) a0 + 0x10), 0, 0);
            func_02016900((struct Unk02016900 *) ((u8 *) a0 + 0x10), 0, 1);
        } else {
            func_02016900((struct Unk02016900 *) ((u8 *) a0 + 0x10), 0, 2);
            func_02016900((struct Unk02016900 *) ((u8 *) a0 + 0x10), 0, 3);
        }
        func_02017c1c((struct Unk02017c1cZ *) ((u8 *) a0 + 0x10), a0->mUnk_23e8);
        for (s32 i = a0->mUnk_23f8; i < 7; i++) {
            func_ov026_020d56ac((struct Unkov026_020d56ac *) a0, i, i);
        }
        func_02017d00((struct Unk02017c30Z *) ((u8 *) a0 + 0x10), a0->mUnk_23f8, a0->mUnk_23fc);
        a0->mUnk_23f8 = 0;
        a0->mUnk_23fc = 0;
        a0->mUnk_262c = 1;
    } else {
        func_02016900((struct Unk02016900 *) ((u8 *) a0 + 0x10), 0, 2);
        func_02016900((struct Unk02016900 *) ((u8 *) a0 + 0x10), 0, 3);
        func_02016750(
            (struct Unk02016750 *) ((u8 *) a0 + 0x10), 0, 0x13,
            (void *) (func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x2398), (struct Unk02026704Y *) 0x10000fe, 0xc)),
            0x38, 0, 1, 1, 0);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1a00;
    }
    func_ov026_020d5964(a0);
}

void func_ov026_020d5f98(struct Unk02062400_2 *a0, s32 a1) {
    switch (a1) {
        case 1:
            ((s32(*)(...)) func_ov026_020d63c0)(a0);
            func_ov026_020d6390((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d6220((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d6080((CMultiPlayPartnerSelectScene *) a0, a1);
            func_ov026_020d60a4((CMultiPlayPartnerSelectScene *) a0, a1);
            break;
        case 3:
            ((s32(*)(...)) func_ov026_020d62a8)(a0);
            func_ov026_020d62d8((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d63c0((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d630c((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d6080((CMultiPlayPartnerSelectScene *) a0, a1);
            func_ov026_020d60a4((CMultiPlayPartnerSelectScene *) a0, a1);
            break;
        case 2:
            ((s32(*)(...)) func_ov026_020d62a8)(a0);
            func_ov026_020d62d8((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d63c0((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d633c((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d6080((CMultiPlayPartnerSelectScene *) a0, a1);
            func_ov026_020d60a4((CMultiPlayPartnerSelectScene *) a0, a1);
            break;
        case 0:
        case 4:
            ((s32(*)(...)) func_ov026_020d62a8)(a0);
            func_ov026_020d6390((CMultiPlayPartnerSelectScene *) a0);
            func_ov026_020d6080((CMultiPlayPartnerSelectScene *) a0, a1);
            break;
    }
}

void func_ov026_020d6080(CMultiPlayPartnerSelectScene *a0, s32 a1) {
    if (a1 == 4) {
        return;
    }
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xb, a1 + 0xc);
}

void func_ov026_020d60a4(CMultiPlayPartnerSelectScene *a0, s32 a1) {
    if (a1 == 4) {
        return;
    }
    func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, 0xc, 0);
    func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 0xc,
                  (void *) (func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000fe, a1 + 8)), 0x28, 1,
                  3, 1, 0);
}

s32 func_ov026_020d6128(CMultiPlayPartnerSelectScene *a0) {
    if (func_02016cd0((struct Unk02016c84Y *) &a0->mUnk_10, 0, 7) == 0) {
        return 0;
    }
    if (func_02016cd0((struct Unk02016c84Y *) &a0->mUnk_10, 0, 8) == 3) {
        return 1;
    }
    if (func_02016cd0((struct Unk02016c84Y *) &a0->mUnk_10, 0, 9) == 6) {
        return 3;
    }
    return func_02016cd0((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xa) == 9 ? 2 : 4;
}

void func_ov026_020d61a4(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4 __attribute__((aligned(4)));

    v1 = a1 == 0 ? 0 : 1;
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x10), 0, 7, v1);
    v2 = a1 == 1 ? 3 : 4;
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x10), 0, 8, v2);
    v3 = a1 == 3 ? 6 : 7;
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x10), 0, 9, v3);
    v4 = a1 == 2 ? 9 : 0xa;
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x10), 0, 0xa, v4);
}

void func_ov026_020d6220(CMultiPlayPartnerSelectScene *a0) {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 0, v1 + 4);
        func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, v1 + 0x14,
                      (void *) (func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000fe, v1 + 0xd)), 8,
                      0, 1, 1, 0);
    }
}

void func_ov026_020d62a8(CMultiPlayPartnerSelectScene *a0) {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 0, v1 + 0xe);
    }
}

void func_ov026_020d62d8(CMultiPlayPartnerSelectScene *a0) {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, v1 + 0x14, 0);
    }
}

void func_ov026_020d630c(CMultiPlayPartnerSelectScene *a0) {
    s32 v1;

    for (v1 = 0; v1 < 0x11; v1++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 0, v1 + 0x2a);
    }
}

void func_ov026_020d633c(CMultiPlayPartnerSelectScene *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 7; v1++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 0, v1 + 0x18);
    }
    for (v2 = 7; v2 < 0x11; v2++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 0, v2 + 0x3c);
    }
}
