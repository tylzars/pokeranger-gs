#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"

struct Unkov003_020d9970 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x38];
    /* 0054 */ u8 mUnk_54[0x238c];
    /* 23e0 */ s32 mUnk_23e0;
};

struct Unkov002_0210b5bc_4 {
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

struct Unk0208cfc4_5 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_5 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_5 *mUnk_0c;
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

struct Unk02013730_8 {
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

struct Unk02057ec8C_5 {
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
    /* 064 */ struct Unk0208cfc4_5 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_8 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_5 mUnk_148;
};

struct Unk02057ec8F_5 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_5 *mUnk_0c;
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

struct Unk02057ec8D_5 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_8 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_5 mUnk_148;
};

struct Unkov003_020e3874F_4 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_4 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_5 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_5 mUnk_430;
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

struct Unk02057ec8_5 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_8 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_5 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_8 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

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

struct Unk02056300_5 {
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

struct Unkov002_020ec5d8_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_5 {
    /* 000 */ struct Unkov002_020ec5d8_5 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_4 *mUnk_108;
    /* 10c */ struct Unk020b617c_4 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_4 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_5 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_4 *mUnk_08;
    /* 0c */ struct Unk020b617c_4 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_5 mUnk_58[1];
};

struct Unk02013d90_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_4 {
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
    /* 088 */ struct Unk02052a1c_4 mUnk_88;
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

struct Unkov003_020f1e6c_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_5 {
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
    /* 07c */ struct Unkov003_020f1e6c_5 mUnk_7c[1];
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

struct Unk0204f2c4_5 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_5 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_4 mUnk_1f8;
};

struct Unk020b617c_4 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_5 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_5 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_5 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_5 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_5 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_5 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_5 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_4 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_5 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_5 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_4 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_5 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_5 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_4 mUnk_2230;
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

struct Unkov003_0211e224_6 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230 *mUnk_0c;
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

void func_ov003_020d9970(struct Unkov003_020d9970 *a0) {
    a0->mUnk_08 = (int) (func_0200910c(&data_020aa770, 0x100010c));
    a0->mUnk_0c = (int) (func_0200910c(&data_020aa770, 0x1000106));
    a0->mUnk_10 = (int) (func_0200910c(&data_020aa770, 0x1000108));
    a0->mUnk_14 = (int) (func_0200910c(&data_020aa770, 0x1000109));
    a0->mUnk_18 = (int) (func_0200910c(&data_020aa770, 0x100003d));
    ((s32(*)(...)) func_0201620c)(
        a0->mUnk_54, 1,
        func_ov003_020d4088(
            (struct Unkov003_020d4088Y *) (*(struct Unkov003_0211e224_6 *) &data_ov003_0211e224).mUnk_00));
    a0->mUnk_23e0 = 0;
}

struct Unk020601d4_2 {
    /* 00 */ struct Unk02016900 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0200ac1c *mUnk_08;
    /* 0c */ struct Unk0200ac1c *mUnk_0c;
    /* 10 */ struct Unk0200ac1c *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020d9a10 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk020601d4_2 mUnk_1c;
    /* 0054 */ u8 mUnk_54[0x238c];
    /* 23e0 */ s32 mUnk_23e0;
};

s32 func_ov003_020d9a10(struct Unkov003_020d9a10 *a0) {
    if (a0->mUnk_23e0 == 0) {
        if (((s32(*)(...)) func_0200937c)(a0->mUnk_08) != 0 && ((s32(*)(...)) func_0200937c)(a0->mUnk_0c) != 0 &&
            ((s32(*)(...)) func_0200937c)(a0->mUnk_10) != 0 && ((s32(*)(...)) func_0200937c)(a0->mUnk_14) != 0 &&
            ((s32(*)(...)) func_0200937c)(a0->mUnk_18) != 0) {
            func_020601d4((s32 *) &a0->mUnk_1c, (void *) a0->mUnk_54);
            func_0206038c((struct Unk0206038cZ *) &a0->mUnk_1c);
            a0->mUnk_23e0 = 1;
        }
        return 0;
    }
    return ((s32(*)(...)) func_02060444)(&a0->mUnk_1c);
}

void func_ov003_020d9aac(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    func_020091b0(&data_020aa770, 0x100010c);
    func_020091b0(&data_020aa770, 0x1000106);
    func_020091b0(&data_020aa770, 0x1000108);
    func_020091b0(&data_020aa770, 0x1000109);
    func_020091b0(&data_020aa770, 0x100003d);
    v1 = 0;
    do {
        v2 = a0 + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v2 + 8) = 0;
    } while (v1 < 5);
    ((s32(*)(...)) func_0206063c)(a0 + 0x1c, 0);
    ((s32(*)(...)) func_02017d5c)(a0 + 0x54);
}

s32 UnkStruct_020d98c8::func_v7() {
    func_02017f4c((struct Unk02017f7cY *) mUnk_54, 0x1000);
    return -2;
}

void UnkStruct_020d98c8::func_v8() {
    func_020182e8(mUnk_54);
}

void UnkStruct_020d98c8::func_v9() {
    func_0201831c((s32) mUnk_54);
}

void UnkStruct_020d98c8::func_v10() {
    func_02018320((struct Unk02018320 *) mUnk_54);
}

struct Unkov003_020d9b80Z {
    /* 000 */ s32 mUnk_00[82];
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 pad_149[0x3];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

struct Unkov003_020d9b80Y {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 pad_33[0x9];
    /* 3c */ u16 mUnk_3c;
};

struct Unkov003_020d9b80X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
};

struct Unkov003_020d9b80W {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20[1];
};

extern struct Unkov003_020d9b80X data_020b7988;

// non-matching: size: 8 bytes larger (0x180 vs 0x178); 49 words differ (first +0x4)
void func_ov003_020d9b80(struct Unkov003_020d9b80Z *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020d9b80Y *v5;
    s32 *v6;
    s32 v7;
    struct Unkov003_020d9b80Y *v8;

    v1 = 0;
    a0->mUnk_00[0] = v1;
    do {
        v2 = &a0->mUnk_00[v1];
        v1++;
        *(s32 *) ((u8 *) v2 + 4) = -1;
    } while (v1 < 8);
    v3 = 0;
    if ((*(struct Unkov003_020d9b80W *) &data_020b79e8).mUnk_1e > 0) {
        do {
            v4 = (*(struct Unkov003_020d9b80W *) &data_020b79e8).mUnk_20[v3];
            *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x24) = v4;
            if (v4 < 0) {
                break;
            }
            v5 = ((struct Unkov003_020d9b80Y * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v4);
            v6 = &a0->mUnk_00[v3];
            v3++;
            *(s32 *) ((u8 *) v6 + 4) = v5->mUnk_2e;
            *(s32 *) ((u8 *) v6 + 0x44) = v5->mUnk_3c;
            *(s32 *) ((u8 *) v6 + 0x64) = v5->mUnk_30;
            *(s32 *) ((u8 *) v6 + 0x84) = v5->mUnk_31;
            *(s32 *) ((u8 *) v6 + 0xa4) = v5->mUnk_32;
            a0->mUnk_00[0] = a0->mUnk_00[0] + 1;
        } while (v3 < (*(struct Unkov003_020d9b80W *) &data_020b79e8).mUnk_1e);
    }
    *(s32 *) ((u8 *) a0 + (a0->mUnk_00[0] << 2) + 0x24) = data_020b7988.mUnk_04;
    v7 = *(s32 *) ((u8 *) a0 + (a0->mUnk_00[0] << 2) + 0x24);
    if (v7 >= 0) {
        v8 = ((struct Unkov003_020d9b80Y * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v7);
        *(s32 *) ((u8 *) a0 + (a0->mUnk_00[0] << 2) + 4) = v8->mUnk_2e;
        *(s32 *) ((u8 *) a0 + (a0->mUnk_00[0] << 2) + 0x44) = v8->mUnk_3c;
        *(s32 *) ((u8 *) a0 + (a0->mUnk_00[0] << 2) + 0x64) = v8->mUnk_30;
        *(s32 *) ((u8 *) a0 + (a0->mUnk_00[0] << 2) + 0x84) = v8->mUnk_31;
        *(s32 *) ((u8 *) a0 + (a0->mUnk_00[0] << 2) + 0xa4) = v8->mUnk_32;
        a0->mUnk_00[0] = a0->mUnk_00[0] + 1;
    }
    a0->mUnk_14c = ((s32(*)(...)) func_0200910c)(&data_020aa770, 0x10000e4);
    a0->mUnk_150 = ((s32(*)(...)) func_0200910c)(&data_020aa770, 0x100010c);
    a0->mUnk_148 = 0;
}

struct Unkov003_020d9cf8 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04[16];
    /* 044 */ s32 mUnk_44[8];
    /* 064 */ s32 mUnk_64[8];
    /* 084 */ s32 mUnk_84[8];
    /* 0a4 */ s32 mUnk_a4[16];
    /* 0e4 */ struct Unk02016900 *mUnk_e4;
    /* 0e8 */ s32 mUnk_e8[8];
    /* 108 */ s32 mUnk_108[8];
    /* 128 */ s32 mUnk_128[8];
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 pad_149[0x3];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

struct Unk0200d3f4_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unk0200ac1c_2 {
    /* 00 */ struct Unk02012ae0C **mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200d2f8 *mUnk_18;
    /* 1c */ struct Unk0200d3f4_6 mUnk_1c;
    /* 38 */ u8 mUnk_38[0x10];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u8 mUnk_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

s32 func_02060044(...);

struct Unkov003_020da1bcZ {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08[0x154];
    /* 015c */ u8 mUnk_15c[0x2388];
    /* 24e4 */ s32 mUnk_24e4;
};

extern u8 data_ov003_0211acbc[];
extern u8 data_ov003_0211b00c[];

struct Unkov003_020da1bcZ *func_ov003_020da1bc(struct Unkov003_020da1bcZ *a0) {
    a0->mUnk_00 = data_ov003_0211acbc;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = data_ov003_0211b00c;
    func_0205f6c4(a0->mUnk_08);
    func_02016094((s32) a0->mUnk_15c);
    a0->mUnk_24e4 = 0;
    return a0;
}

s32 func_ov003_020da208(s32 a0) {
    func_020161dc(a0 + 0x15c);
    func_0205f6d0(a0 + 8);
    return a0;
}

struct Unk02009064_13 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_13 *mUnk_28;
    /* 2c */ struct Unk02009064_13 *mUnk_2c;
};

s32 func_ov003_020da228(s32 a0) {
    func_020161dc(a0 + 0x15c);
    func_0205f6d0(a0 + 8);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_020da1bc::func_v2() {}

void UnkStruct_020da1bc::func_v3() {
    func_0205f6dc((s32) mUnk_08);
}

void UnkStruct_020da1bc::func_v4() {
    func_0201620c((struct Unk0201620cY *) mUnk_15c, 1,
                  func_ov003_020d4088((struct Unkov003_020d4088Y *) data_ov003_0211e224.mUnk_00));
    mUnk_24e4 = 0;
}

struct Unk0205f6d4_2 {
    /* 000 */ u8 mUnk_00[0xe4];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x60];
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 pad_149[0x3];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

struct Unkov003_020da29c {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk0205f6d4_2 mUnk_08;
    /* 015c */ u8 mUnk_15c[0x2388];
    /* 24e4 */ s32 mUnk_24e4;
};

s32 func_ov003_020da29c(struct Unkov003_020da29c *a0) {
    struct Unk0205f6d4_2 *v1;

    v1 = &a0->mUnk_08;
    if (a0->mUnk_24e4 == 0) {
        func_0205f6d4((struct Unk0205f6d4 *) v1, (UnkStruct_02016094 *) a0->mUnk_15c);
        ((s32(*)(...)) func_ov003_020d9b80)(&a0->mUnk_08);
        a0->mUnk_24e4 = 1;
        return 0;
    }
    return ((Unk0205f6d4 *) v1)->func_ov003_020d9cf8();
}

void UnkStruct_020da1bc::func_v6() {
    func_02060010(mUnk_08);
    func_02017d5c((struct Unk02017d5cU *) mUnk_15c);
}

s32 UnkStruct_020da1bc::func_v7() {
    func_02017f4c((struct Unk02017f7cY *) mUnk_15c, 0x1000);
    return -2;
}

void UnkStruct_020da1bc::func_v8() {
    func_020182e8(mUnk_15c);
}

void UnkStruct_020da1bc::func_v9() {
    func_0201831c((s32) mUnk_15c);
}

void UnkStruct_020da1bc::func_v10() {
    func_02018320((struct Unk02018320 *) mUnk_15c);
}

// non-matching: regs, order: moveq/movne at +0x228: r2 vs sl; str, stmib at +0x230 vs stm at +0x238; moveq/movne at
// +0x2b8: r2 vs r9; str, stmib at +0x2c0 vs stm at +0x2c8
s32 Unk0205f6d4::func_ov003_020d9cf8() {
    s32 v1;

    switch (mUnk_148) {
        case 0:
            if (func_0200937c((struct Unk02009370 *) mUnk_14c) != 0 &&
                func_0200937c((struct Unk02009370 *) mUnk_150) != 0) {
                mUnk_e4->func_02018354(1, 0x136d, 0x3900, 0x1400, 0, 1, 0);
                mUnk_148 = 1;
            }
            break;
        case 1:
            if (mUnk_e4->func_0201849c()) {
                mUnk_e4->func_02016dfc(1, 0, 3);
                mUnk_e4->func_02016dfc(1, 1, 3);
                mUnk_e4->func_02016dfc(1, 2, 3);
                mUnk_e4->func_02016dfc(1, 3, 3);
                mUnk_e4->func_02016dfc(1, 4, 3);
                mUnk_e4->func_02016dfc(1, 5, 3);
                mUnk_e4->func_02016dfc(1, 6, 3);
                mUnk_e4->func_02016dfc(1, 7, 3);
                for (s32 i = mUnk_00; i < 8; i++) {
                    mUnk_e4->func_02016d6c(1, i, 0);
                    mUnk_e4->func_02016d6c(1, i + 8, 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_44[i] * 4;
                    mUnk_e8[i] = mUnk_e4->func_02018cb0(1, v1 + 0xe7a, v1 + 0xe79, v1 + 0xe7b, v1 + 0xe7c, 1, 1);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_64[i] * 4;
                    mUnk_108[i] =
                        mUnk_e4->func_02018cb0(1, v1 + 0xe4a, v1 + 0xe49, v1 + 0xe4b, v1 + 0xe4c, i == 0 ? 2 : -2, 1);
                    mUnk_e4->func_02016c84(1, i + 8, mUnk_84[i]);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_a4[i] * 4;
                    mUnk_128[i] =
                        mUnk_e4->func_02018cb0(1, v1 + 0xe02, v1 + 0xe01, v1 + 0xe03, v1 + 0xe04, i == 0 ? 2 : -2, 1);
                }
                mUnk_148 = 2;
            }
            break;
        case 2:
            if (mUnk_e4->func_02018fc4()) {
                UnkStruct_020aa770 *v2 = &data_020aa770;
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->func_02016f68(1, i + 0x20, mUnk_e8[i], 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->func_02016f68(1, i + 0x10, mUnk_108[i], 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->func_02016f68(1, i + 0x18, mUnk_128[i], 0);
                }
                mUnk_e4->func_02016704(1, 0x29, 0, 0x1000115, -1, -1);
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->func_02016750(1, 0x29, v2->func_0200918c(0x100010c, mUnk_04[i]), 0x29, i * 0x16 - 1, 1, 1,
                                           1);
                }
                if (mUnk_00 < 8) {
                    func_02060044(7, 0);
                }
                mUnk_148 = 3;
            }
            break;
        case 3:
            return 1;
    }
    return 0;
}

Unkov003_020da348::Unkov003_020da348() {
    mUnk_00 = 1;
}

s32 func_ov003_020da374(s32 a0) {
    func_ov003_020da414((u8 *) a0);
    func_ov003_020dc31c((void **) (a0 + 0x1610));
    func_ov003_020dae68(a0 + 4);
    return a0;
}

void func_ov003_020da39c(struct Unkov003_020da39c *a0) {
    struct Unkov003_0211e538 *v1;
    struct Unk020b7ab8 *v2;

    a0->mUnk_00 = 1;
    v1 = &data_ov003_0211e538;
    v2 = (struct Unk020b7ab8 *) (&data_020b7ab8);
    a0->mUnk_1808 = v1->mUnk_04->mUnk_00;
    a0->mUnk_1800 = v1->mUnk_04->mUnk_02;
    if ((v2->mUnk_06 & 1) != 0) {
        a0->mUnk_1800 = a0->mUnk_1800 - 3;
    }
    a0->mUnk_1804 = a0->mUnk_1800;
    if ((v2->mUnk_06 & 4) != 0) {
        a0->mUnk_1804 = 1;
    }
    a0->mUnk_180c = 0;
    a0->mUnk_17fc = 0;
}

void func_ov003_020da414(u8 *a0) {
    func_ov003_020dafcc((s32) (a0 + 4));
    func_ov003_020dc360(a0 + 5648);
    *a0 = 1;
}

struct Unk02010b3cE_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_4 {
    /* 00 */ struct Unk02010b3cE_3 mUnk_00;
};

struct Unk020139d8_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_4 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_4 {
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

struct Unkov003_020dc34c_4 {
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

struct Unkov003_020f8770_4 {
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

struct Unk020108b8_4 {
    /* 0000 */ struct Unk02010b3cB *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_4 mUnk_20;
    /* 00b0 */ struct Unk020139d8_4 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_5 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_5 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_5 mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_4 mUnk_160c;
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
    /* 2fe4 */ struct Unkov003_020f8770_4 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_5 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c_4 *mUnk_3ff4;
};

struct Unkov003_020da43c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk020108b8_4 mUnk_04;
};

struct Unk02061940B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

struct Unk020b797c_2 {
    /* 000 */ u32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x3];
    /* 00c */ struct Unk02061940B_2 mUnk_0c;
    /* 018 */ u8 pad_18[0x54];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u16 mUnk_70;
    /* 072 */ u16 mUnk_72;
    /* 074 */ u8 mUnk_74;
    /* 075 */ u8 mUnk_75;
    /* 076 */ u8 mUnk_76;
    /* 077 */ u8 mUnk_77;
    /* 078 */ u8 mUnk_78;
    /* 079 */ u8 mUnk_79;
    /* 07a */ u8 pad_7a[0xa];
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 mUnk_86;
    /* 087 */ u8 mUnk_87;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u16 mUnk_8a;
    /* 08c */ u16 mUnk_8c[89];
    /* 13e */ u16 mUnk_13e;
    /* 140 */ u16 mUnk_140;
    /* 142 */ u16 mUnk_142;
    /* 144 */ u8 pad_144[0x8];
    /* 14c */ u8 mUnk_14c;
    /* 14d */ u8 pad_14d[0x3];
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x8];
    /* 15c */ s32 mUnk_15c;
};

s32 func_ov003_020daef8(...);

void func_ov003_020da43c(struct Unkov003_020da43c *a0) {
    if (func_ov003_020d40e0(
            (struct Unkov003_020f93e4Y *) (*(struct Unkov003_0211e224_6 *) &data_ov003_0211e224).mUnk_00) != 0) {
        return;
    }
    if ((*(struct Unk020b797c_2 *) &data_020b797c).mUnk_85 == 0) {
        return;
    }
    ((UnkStruct_020b617c *) ((struct Unk020b617c_4 *) &data_020b617c))->func_02021d6c(0xd2);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_4 *) &data_020b617c))->func_02021d6c(0xbc);
    func_ov003_020daef8(&a0->mUnk_04);
    func_ov003_020daff8((struct Unkov003_020daff8W *) &a0->mUnk_04);
    func_ov003_020dc34c((UnkStruct_020dc1b4 *) &a0->mUnk_04.mUnk_160c);
    func_ov003_020dc364((UnkStruct_020dc1b4 *) &a0->mUnk_04.mUnk_160c);
    a0->mUnk_04.mUnk_17f8 = a0->mUnk_04.mUnk_17f8 | 1;
}
