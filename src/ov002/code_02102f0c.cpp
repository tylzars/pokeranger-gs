#include "types.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "ov002/code_0210132c.h"
#include "fixed_arctangent.h"

struct Unk02056300_59 {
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

struct Unk020126e4C_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_34 *mUnk_08;
    /* 0c */ struct Unk020b617c_34 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_12 mUnk_58[1];
};

struct Unkov002_020ec5d8_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_35 {
    /* 000 */ struct Unkov002_020ec5d8_35 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_34 *mUnk_108;
    /* 10c */ struct Unk020b617c_34 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov003_020f1e6c_74 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_74 {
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
    /* 06c */ struct Unkov003_020f26f4C *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4D *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_74 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4E *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk02052a1c_3 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_3 {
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
    /* 088 */ struct Unk02052a1c_3 mUnk_88;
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
    /* 1c0 */ struct Unk02058a20Q *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ struct Unkov003_0210de04C *mUnk_200;
    /* 204 */ u8 pad_204[0xc];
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
    /* 350 */ u8 mUnk_350[0x20];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20R *mUnk_394;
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

struct Unk0204f2c4_74 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_74 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_3 mUnk_1f8;
};

struct Unk02013d90_69 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_0210b5bc_34 {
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

struct Unk0208cfc4_35 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_45 {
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

struct Unk02057ec8E_35 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_35 *mUnk_0c;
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

struct Unk02057ec8C_35 {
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
    /* 064 */ struct Unk0208cfc4_35 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_45 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_35 mUnk_148;
};

struct Unk02057ec8F_35 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_35 *mUnk_0c;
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

struct Unk02057ec8D_35 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_45 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_35 mUnk_148;
};

struct Unkov003_020e3874B_2 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_34 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_35 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_35 mUnk_430;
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

struct Unk02057ec8_35 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_45 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_12 {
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

struct Unkov002_020ec880B_59 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_59 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02057ec8B_35 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_45 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02058a20E_2 {
    /* 00 */ struct Unk02058a20P *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_59 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020b617c_34 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20K *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_12 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_59 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_69 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_12 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_74 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_59 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_59 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214 *mUnk_838;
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
    /* 0870 */ struct Unk020b617c_34 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_35 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20L *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_59 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20M *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_2 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_35 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_35 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20D *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20E_2 mUnk_2230;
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

struct Unkov003_020e2d90B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unk020bd32c_34 {
    /* 00 */ struct Unkov026_020df464_7 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_021244c8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_020d4140E_2 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_7 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov027_020db0c4_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_7 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_7 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_7 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_2 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_7 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_7 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_7 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_7 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov027_020db0c4_2 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_7 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_7 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_7 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_7 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

struct Unkov002_02102f0cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[24];
    /* 90 */ s32 (*mUnk_90)(...);
};

struct Unkov002_02102f0cY {
    /* 000 */ struct Unkov002_02102f0cZ *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[1];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[37];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[10];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[20];
    /* 148 */ u8 mUnk_148[0x6ac];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[17];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 pad_844[11];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
};

struct Unkov002_02102f0cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov002_02102f0cY *mUnk_08;
    /* 0c */ s32 pad_0c[16];
    /* 4c */ struct Unkov002_021244c8_2 *mUnk_4c;
    /* 50 */ struct Unkov002_021244c8_2 *mUnk_50;
    /* 54 */ struct Unkov002_021244c8_2 *mUnk_54;
    /* 58 */ struct Unkov002_021244c8_2 *mUnk_58;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 pad_64[1];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 pad_70[1];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

struct Unkov002_02102f0cW {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02102f0cV {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02102f0cU {
    /* 0000 */ struct Unkov002_02102f0cW *mUnk_00;
    /* 0004 */ s32 pad_04[2144];
    /* 2184 */ s32 mUnk_2184;
    /* 2188 */ s32 pad_2188[13];
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ s32 pad_21c0[25];
    /* 2224 */ struct Unkov002_02102f0cV mUnk_2224[1];
};

struct Unkov002_02102f0cT {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02102f0cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02102f0c_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02102f0c_109 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02102f0c_110 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02102f0c_111 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

s32 _Z13func_0205a6a4P13Unk020b617c_3ii(...);
s32 _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii(...);
s32 func_ov002_02104704(...);
s32 _Z13func_020114d4P14Unk020114d4_48iiii(...);
s32 _Z13func_02011524P11Unk02011524(...);
s32 _Z13func_02003108ii(...);
struct Unkov003_020e2d90B *_ZN18UnkStruct_020b617c13func_0202208cEi(...);
s32 func_ov002_02104cdc(...);
s32 _Z13func_02011514P11Unk020114d4i(...);

// non-matching: size, frame: 4 bytes smaller (0x79c vs 0x7a0); 199 words differ (first +0x0)
void func_ov002_02102f0c(struct Unkov002_02102f0cX *a0, s32 a1, struct Unkov002_02102f0cU *a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    struct Unkov002_02102f0cY *v3;
    s32 v4;
    struct Unkov002_02102f0cY *v5;
    struct Unkov002_02102f0cT *v6;
    struct Unkov002_021244c8_2 *v7;
    struct Unkov002_02102f0cY *v8;
    s32 v9;
    struct Unkov002_02102f0cY *v10;
    struct Unkov002_02102f0cY *v11;
    struct Unkov002_021244c8_2 *v12;
    s64 v13;
    struct Unkov002_02102f0cV *v14;
    struct Unkov002_02102f0cY *v15;
    s32 v16;
    s32 v17;
    struct Unkov002_02102f0cS *v18;
    struct Unkov002_021244c8_2 *v19;
    s32 v20;
    struct Unkov026_020df464_7 *v21;
    s32 v22;
    struct Unkov002_02102f0cY *v23;
    struct Unkov002_02102f0c_108 *v24;
    struct Unkov002_02102f0cY *v25;
    struct Unkov002_02102f0cY *v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s64 v31;
    s32 v32;
    s64 v33;
    s32 v34;
    struct Unkov002_02102f0cY *v35;
    struct Unkov002_02102f0cY *v36;
    struct Unkov002_02102f0cY *v37;
    struct Unkov002_02102f0c_109 *v38;
    s32 v39;
    u32 v40;
    struct Unkov002_02102f0cY *v41;
    struct Unkov002_02102f0cY *v42;
    struct Unkov002_02102f0c_110 *v43;
    struct Unkov002_02102f0cY *v44;
    struct Unkov002_021244c8_2 *v45;
    struct Unkov002_02102f0c_111 sp24;

    v1 = a3;
    v2 = a2->mUnk_21bc;
    if (a0->mUnk_68 != 0) {
        v3 = a0->mUnk_08;
        if (v3->mUnk_7f8 >= (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_08 && v3->mUnk_7f4 != 0 &&
            ((v4 = v3->mUnk_870) == 0 || v4 == 4)) {
            v3->mUnk_870 = 1;
            if ((u32) ((*(struct Unk020bd32c_34 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x18) >>
                    0x1f ==
                0) {
                _Z13func_0205a6a4P13Unk020b617c_3ii(a2->mUnk_2184, 1, 0);
            }
        }
    }
    sp24.mUnk_00 = 0;
    sp24.mUnk_04 = 0;
    v5 = a0->mUnk_08;
    switch (v5->mUnk_870) {
        case 4:
            break;
        case 0:
            v6 = (Unkov002_02102f0cT *) (v5->mUnk_00->mUnk_2c(v5));
            sp24.mUnk_00 = v6->mUnk_00;
            sp24.mUnk_04 = v6->mUnk_04;
            _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii(
                a0, a1, a2, v1, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 == 0 && (a0->mUnk_08->mUnk_7f4 == 0 || a0->mUnk_60 > 5)) {
                v7 = 0;
                sp24.mUnk_00 = v7;
                sp24.mUnk_04 = v7;
            } else {
                v8 = a0->mUnk_08;
                v9 = v8->mUnk_c8;
                v7 = (Unkov002_021244c8_2 *) (v8->mUnk_c4 - (s32) sp24.mUnk_00);
                sp24.mUnk_00 = v7;
                sp24.mUnk_04 = (Unkov002_021244c8_2 *) (v9 - (s32) sp24.mUnk_04);
            }
            if (a1 != 0) {
                v7 = ((struct Unkov002_021244c8_2 *) &data_ov002_021244c8);
                v9 = v7->mUnk_10;
            } else {
                v7 = ((struct Unkov002_021244c8_2 *) &data_ov002_021244c8);
            }
            if (a1 == 0) {
                v9 = v7->mUnk_14;
            }
            func_ov002_02104704(a0, a2, &sp24, v9);
            if (*(s32 *) ((u8 *) a2->mUnk_00->mUnk_2c(a2, -1) + 0x7f8) >=
                (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_08) {
                _Z13func_020114d4P14Unk020114d4_48iiii(a0->mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
                return;
            }
            _Z13func_02011524P11Unk02011524(a0->mUnk_08->mUnk_148);
            return;
        case 1:
            v5->mUnk_00->mUnk_90(v5);
            a0->mUnk_08->mUnk_870 = 2;
            v10 = a0->mUnk_08;
            v10->mUnk_00->mUnk_14(v10, 0x2000, 0);
            a0->mUnk_08->mUnk_874 = 0;
            a0->mUnk_08->mUnk_878 = 0x1b;
            a0->mUnk_08->mUnk_840 = 1;
        l162:;
            v11 = a0->mUnk_08;
            if ((v11->mUnk_24 == 0) == 0) {
                if (v11->mUnk_2c != 0) {
                    v11->mUnk_870 = 0;
                }
                v12 = a0->mUnk_54;
                sp24.mUnk_00 = v12;
                v13 = (s64) v12 * (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_18;
                sp24.mUnk_04 = a0->mUnk_58;
                sp24.mUnk_00 =
                    (Unkov002_021244c8_2 *) ((u32) ((s32) v13 + 0x800) >> 0xc | (s32) ((v13 + 0x800) >> 32) << 0x14);
                func_ov002_02104704(a0, a2, &sp24, 0x2ccc);
                return;
            }
            v11->mUnk_870 = 3;
            v14 = &a2->mUnk_2224[(u16) ((u16) (((s32(*)(...)) FX_Atan2Idx)(a0->mUnk_50, a0->mUnk_4c) - 0x3000) >> 0xd)];
            v15 = a0->mUnk_08;
            if ((u32) (v14->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v16 = v14->mUnk_02;
                v17 = v14->mUnk_00;
                v18 = (Unkov002_02102f0cS *) (v15->mUnk_00->mUnk_2c(v15));
                v19 = (Unkov002_021244c8_2 *) ((v16 << 0xc) - v18->mUnk_04);
                a0->mUnk_4c = (Unkov002_021244c8_2 *) ((v17 << 0xc) - v18->mUnk_00);
                a0->mUnk_50 = v19;
                a0->mUnk_54 = a0->mUnk_4c;
                a0->mUnk_58 = a0->mUnk_50;
                v20 = _Z13func_02003108ii(a0->mUnk_4c, a0->mUnk_50);
                a0->mUnk_08->mUnk_878 = ((s32) ((((s64) v20 << 0xc) / 0x4800)) >> 0xc) + 1;
                a0->mUnk_08->mUnk_87c = 1;
                v21 = (*(struct Unk020bd32c_34 *) &data_020bd32c).mUnk_00;
                v22 = data_020bd32c.mUnk_04;
                v21->mUnk_00[v22] = (v21->mUnk_00[v22] & ~0x80) | (u8) ((u32) (v14->mUnk_04 << 0x1e) >> 0x1f << 7);
                a0->mUnk_6c = v20 > 0x100000 ? 0x30000 : 0x18000;
                a0->mUnk_74 = 1;
                a0->mUnk_78 = v17 << 0xc;
                a0->mUnk_7c = v16 << 0xc;
            } else {
                v15->mUnk_878 = 0x1b;
                a0->mUnk_08->mUnk_87c = 0;
                a0->mUnk_6c = 0x18000;
                a0->mUnk_74 = 0;
                v23 = a0->mUnk_08;
                v24 = (Unkov002_02102f0c_108 *) (v23->mUnk_00->mUnk_2c(v23));
                a0->mUnk_78 = v24->mUnk_00;
                a0->mUnk_7c = v24->mUnk_04;
            }
            _ZN18UnkStruct_020b617c13func_0202208cEi(((struct Unk020b617c_34 *) &data_020b617c), 0xf);
            _Z13func_020114d4P14Unk020114d4_48iiii(a0->mUnk_08->mUnk_148, 6, 4, 0x7de1, 0);
            a0->mUnk_08->mUnk_7f8 = 0x4800;
        l301:;
            v25 = a0->mUnk_08;
            v25->mUnk_874 = v25->mUnk_874 + v2;
            v26 = a0->mUnk_08;
            v27 = v26->mUnk_874;
            v28 = v26->mUnk_878;
            v29 = v27 * 0x2ccc;
            v30 = v28 * 0x2ccc;
            v31 = (s64) (a0->mUnk_6c << 2) * v29;
            v32 = v30 >> 0x1f;
            v33 =
                (s64) (s32) ((((s64) ((u32) ((s32) v31 + 0x800) >> 0xc | (s32) ((v31 + 0x800) >> 32) << 0x14) << 0xc) /
                              (s64) v30)) *
                (0x1000 - (s32) ((((s64) v29 << 0xc) / (s64) v30)));
            v34 = (u32) ((s32) v33 + 0x800) >> 0xc | (s32) ((v33 + 0x800) >> 32) << 0x14;
            if (v27 > v28) {
                v26->mUnk_870 = 4;
                a0->mUnk_08->mUnk_874 = 0;
                a0->mUnk_08->mUnk_f4 = 0;
                v35 = a0->mUnk_08;
                v35->mUnk_00->mUnk_14(v35, 0x8000, 0);
                a0->mUnk_08->mUnk_87c = 0;
                if (a0->mUnk_74 != 0) {
                    v36 = a0->mUnk_08;
                    v36->mUnk_00->mUnk_28(v36, &a0->mUnk_78);
                    a0->mUnk_74 = 0;
                }
                _ZN18UnkStruct_020b617c13func_0202208cEi(((struct Unk020b617c_34 *) &data_020b617c), 0x10);
            } else {
                v26->mUnk_f4 = v34;
                v37 = a0->mUnk_08;
                v38 = (Unkov002_02102f0c_109 *) (v37->mUnk_00->mUnk_2c(v37));
                sp24.mUnk_00 = v38->mUnk_00;
                sp24.mUnk_04 = v38->mUnk_04;
                _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii(
                    a0, 0, a2, v1, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                v39 = a0->mUnk_08->mUnk_c4 - (s32) sp24.mUnk_00;
                v40 = 1 - v39;
                sp24.mUnk_04 = 0;
                sp24.mUnk_00 = (Unkov002_021244c8_2 *) ((u32) (v40 << 0xb) >> 0xc |
                                                        ((s32) ((1 - (s64) v39) >> 32) << 0xb | (v40 >> 0x15)) << 0x14);
                func_ov002_02104704(a0, a2, &sp24, (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_04);
                return;
            }
            break;
        case 2:
            goto l162;
        case 3:
            goto l301;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
            func_ov002_02104cdc(a0, a2);
            return;
        default:
            return;
    }
    v41 = a0->mUnk_08;
    if ((v41->mUnk_24 == 0) != 0) {
        v41->mUnk_870 = 0;
        a0->mUnk_08->mUnk_840 = 0;
        _Z13func_02011514P11Unk020114d4i(a0->mUnk_08->mUnk_148, 1);
        if ((u32) ((*(struct Unk020bd32c_34 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x18) >>
                0x1f ==
            0) {
            _Z13func_0205a6a4P13Unk020b617c_3ii(a2->mUnk_2184, 1, 1);
        }
    }
    v42 = a0->mUnk_08;
    v43 = (Unkov002_02102f0c_110 *) (v42->mUnk_00->mUnk_2c(v42));
    sp24.mUnk_00 = v43->mUnk_00;
    sp24.mUnk_04 = v43->mUnk_04;
    _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii(a0, 0, a2, v1, 0x2ccc,
                                                                                                0, -0x2ccc, 0, 0, 1);
    v44 = a0->mUnk_08;
    v45 = (Unkov002_021244c8_2 *) (v44->mUnk_c8 - (s32) sp24.mUnk_04);
    sp24.mUnk_00 = (Unkov002_021244c8_2 *) (v44->mUnk_c4 - (s32) sp24.mUnk_00);
    sp24.mUnk_04 = v45;
    func_ov002_02104704(a0, a2, &sp24, (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_10);
}

struct Unkov002_021036acZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[24];
    /* 90 */ s32 (*mUnk_90)(...);
};

struct Unkov002_021036acY {
    /* 000 */ struct Unkov002_021036acZ *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[39];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[31];
    /* 148 */ u8 mUnk_148[0x6ac];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[17];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 pad_844[11];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
};

struct Unkov002_021036acX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_021036acW {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov002_021036acY *mUnk_08;
    /* 0c */ s32 pad_0c[18];
    /* 54 */ struct Unkov002_021036acX *mUnk_54;
    /* 58 */ struct Unkov002_021036acX *mUnk_58;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 pad_64[1];
    /* 68 */ s32 mUnk_68;
};

struct Unkov002_021036acV {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_021036acU {
    /* 0000 */ struct Unkov002_021036acV *mUnk_00;
    /* 0004 */ s32 pad_04[2144];
    /* 2184 */ s32 mUnk_2184;
    /* 2188 */ s32 pad_2188[13];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unkov002_021036acT {
    /* 00 */ struct Unkov002_021036acX *mUnk_00;
    /* 04 */ struct Unkov002_021036acX *mUnk_04;
};

struct Unkov002_021036acS {
    /* 00 */ struct Unkov002_021036acX *mUnk_00;
    /* 04 */ struct Unkov002_021036acX *mUnk_04;
};

struct Unkov002_021036ac_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021036ac_109 {
    /* 00 */ struct Unkov002_021036acX *mUnk_00;
    /* 04 */ struct Unkov002_021036acX *mUnk_04;
};

// non-matching: size, frame: 4 bytes smaller (0x4e8 vs 0x4ec); 104 words differ (first +0x24)
void func_ov002_021036ac(struct Unkov002_021036acW *a0, s32 a1, struct Unkov002_021036acU *a2, s32 a3, s32 a4) {
    struct Unkov002_021036acU *v1;
    s32 v2;
    struct Unkov002_021036acY *v3;
    struct Unkov002_021036acY *v4;
    struct Unkov002_021036acT *v5;
    struct Unkov002_021036acX *v6;
    struct Unkov002_021036acY *v7;
    s32 v8;
    struct Unkov002_021036acY *v9;
    struct Unkov002_021036acY *v10;
    struct Unkov002_021036acX *v11;
    s64 v12;
    struct Unkov002_021036acY *v13;
    struct Unkov002_021036acY *v14;
    struct Unkov002_021036acY *v15;
    struct Unkov002_021036acX *v16;
    u32 v17;
    struct Unkov002_021036acY *v18;
    struct Unkov002_021036acY *v19;
    struct Unkov002_021036acS *v20;
    struct Unkov002_021036acY *v21;
    struct Unkov002_021036acX *v22;
    struct Unkov002_021036ac_108 sp18;
    struct Unkov002_021036ac_109 sp20;

    v1 = a2;
    v2 = v1->mUnk_21bc;
    if (a0->mUnk_68 != 0) {
        v3 = a0->mUnk_08;
        if (v3->mUnk_7f8 >= (*(struct Unkov002_021036acX *) &data_ov002_021244c8).mUnk_08 && v3->mUnk_7f4 != 0 &&
            v3->mUnk_870 == 0) {
            v3->mUnk_870 = 1;
            ((s32(*)(...)) _Z13func_0205a6a4P13Unk020b617c_3ii)(v1->mUnk_2184, 1, 0);
        }
    }
    sp20.mUnk_00 = 0;
    sp20.mUnk_04 = 0;
    v4 = a0->mUnk_08;
    switch (v4->mUnk_870) {
        case 4:
            break;
        case 0:
            v5 = (Unkov002_021036acT *) (v4->mUnk_00->mUnk_2c(v4));
            sp20.mUnk_00 = v5->mUnk_00;
            sp20.mUnk_04 = v5->mUnk_04;
            ((s32(*)(...)) _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii)(
                a0, a1, a2, a3, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 == 0 && (a0->mUnk_08->mUnk_7f4 == 0 || a0->mUnk_60 > 5)) {
                v6 = 0;
                sp20.mUnk_00 = v6;
                sp20.mUnk_04 = v6;
            } else {
                v7 = a0->mUnk_08;
                v8 = v7->mUnk_c8;
                v6 = (Unkov002_021036acX *) (v7->mUnk_c4 - (s32) sp20.mUnk_00);
                sp20.mUnk_00 = v6;
                sp20.mUnk_04 = (Unkov002_021036acX *) (v8 - (s32) sp20.mUnk_04);
            }
            if (a1 != 0) {
                v6 = ((struct Unkov002_021036acX *) &data_ov002_021244c8);
                v8 = v6->mUnk_10;
            } else {
                v6 = ((struct Unkov002_021036acX *) &data_ov002_021244c8);
            }
            if (a1 == 0) {
                v8 = v6->mUnk_14;
            }
            ((s32(*)(...)) func_ov002_02104704)(a0, a2, &sp20, v8);
            if (*(s32 *) ((u8 *) a2->mUnk_00->mUnk_2c(a2, -1) + 0x7f8) >=
                (*(struct Unkov002_021036acX *) &data_ov002_021244c8).mUnk_08) {
                ((s32(*)(...)) _Z13func_020114d4P14Unk020114d4_48iiii)(a0->mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
                return;
            }
            ((s32(*)(...)) _Z13func_02011524P11Unk02011524)(a0->mUnk_08->mUnk_148);
            return;
        case 1:
            v4->mUnk_00->mUnk_90(v4);
            a0->mUnk_08->mUnk_870 = 2;
            v9 = a0->mUnk_08;
            v9->mUnk_00->mUnk_14(v9, 0x2000, 0);
            a0->mUnk_08->mUnk_874 = 0;
            a0->mUnk_08->mUnk_878 = 0x19;
            a0->mUnk_08->mUnk_840 = 1;
            ((s32(*)(...)) _ZN18UnkStruct_020b617c13func_0202208cEi)(((u8 *) &data_020b617c), 0xa);
        l156:;
            v10 = a0->mUnk_08;
            if ((v10->mUnk_24 == 0) == 0) {
                v11 = a0->mUnk_54;
                sp20.mUnk_00 = v11;
                v12 = (s64) v11 * (*(struct Unkov002_021036acX *) &data_ov002_021244c8).mUnk_18;
                sp20.mUnk_04 = a0->mUnk_58;
                sp20.mUnk_00 =
                    (Unkov002_021036acX *) ((u32) ((s32) v12 + 0x800) >> 0xc | (s32) ((v12 + 0x800) >> 32) << 0x14);
                ((s32(*)(...)) func_ov002_02104704)(a0, a2, &sp20, 0x2ccc);
                return;
            }
            v10->mUnk_870 = 3;
            ((s32(*)(...)) _Z13func_020114d4P14Unk020114d4_48iiii)(a0->mUnk_08->mUnk_148, 6, 4, 0x680f, 0);
            a0->mUnk_08->mUnk_7f8 = 0x4800;
        l197:;
            v13 = a0->mUnk_08;
            v13->mUnk_874 = v13->mUnk_874 + v2;
            v14 = a0->mUnk_08;
            if (v14->mUnk_874 > v14->mUnk_878) {
                v14->mUnk_870 = 4;
                a0->mUnk_08->mUnk_874 = 0;
                v15 = a0->mUnk_08;
                v15->mUnk_00->mUnk_14(v15, 0x8000, 0);
            } else {
                ((s32(*)(
                    ...)) _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii)(
                    a0, 0, a2, a3, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                v16 = a0->mUnk_54;
                v17 = 1 - (s32) v16;
                sp18.mUnk_00 = (u32) (v17 << 0xb) >> 0xc | ((s32) ((1 - (s64) v16) >> 32) << 0xb | (v17 >> 0x15))
                                                               << 0x14;
                sp18.mUnk_04 = 0;
                ((s32(*)(...)) func_ov002_02104704)(a0, a2, &sp18,
                                                    (*(struct Unkov002_021036acX *) &data_ov002_021244c8).mUnk_04);
                return;
            }
            break;
        case 2:
            goto l156;
        case 3:
            goto l197;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
            ((s32(*)(...)) func_ov002_02104cdc)(a0, a2);
            return;
        default:
            return;
    }
    v18 = a0->mUnk_08;
    if ((v18->mUnk_24 == 0) != 0) {
        v18->mUnk_870 = 0;
        a0->mUnk_08->mUnk_840 = 0;
        ((s32(*)(...)) _Z13func_02011514P11Unk020114d4i)(a0->mUnk_08->mUnk_148, 1);
        ((s32(*)(...)) _Z13func_0205a6a4P13Unk020b617c_3ii)(a2->mUnk_2184, 1, 1);
    }
    v19 = a0->mUnk_08;
    v20 = (Unkov002_021036acS *) (v19->mUnk_00->mUnk_2c(v19));
    sp20.mUnk_00 = v20->mUnk_00;
    sp20.mUnk_04 = v20->mUnk_04;
    ((s32(*)(...)) _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii)(
        a0, 0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
    v21 = a0->mUnk_08;
    v22 = (Unkov002_021036acX *) (v21->mUnk_c8 - (s32) sp20.mUnk_04);
    sp20.mUnk_00 = (Unkov002_021036acX *) (v21->mUnk_c4 - (s32) sp20.mUnk_00);
    sp20.mUnk_04 = v22;
    ((s32(*)(...)) func_ov002_02104704)(a0, a2, &sp20, (*(struct Unkov002_021036acX *) &data_ov002_021244c8).mUnk_10);
}

struct Unkov002_02103b98Z {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02103b98Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[24];
    /* 90 */ s32 (*mUnk_90)(...);
};

struct Unkov002_02103b98X {
    /* 000 */ struct Unkov002_02103b98Y *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[1];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[37];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[10];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[17];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[2];
    /* 148 */ u8 mUnk_148[0x6ac];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[17];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 pad_844[11];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
};

struct Unkov002_02103b98W {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov002_02103b98X *mUnk_08;
    /* 0c */ s32 pad_0c[16];
    /* 4c */ struct Unkov002_021244c8_2 *mUnk_4c;
    /* 50 */ struct Unkov002_021244c8_2 *mUnk_50;
    /* 54 */ struct Unkov002_021244c8_2 *mUnk_54;
    /* 58 */ struct Unkov002_021244c8_2 *mUnk_58;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 pad_64[1];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 pad_70[1];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

struct Unkov002_02103b98V {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02103b98U {
    /* 0000 */ struct Unkov002_02103b98V *mUnk_00;
    /* 0004 */ s32 pad_04[2144];
    /* 2184 */ s32 mUnk_2184;
    /* 2188 */ s32 pad_2188[13];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unkov002_02103b98T {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02103b98S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02103b98_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02103b98_109 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02103b98_110 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02103b98_111 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

// non-matching: size, frame: 12 bytes larger (0x7a8 vs 0x79c); 175 words differ (first +0x18)
void func_ov002_02103b98(struct Unkov002_02103b98W *a0, s32 a1, struct Unkov002_02103b98U *a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    struct Unkov002_02103b98X *v3;
    s32 v4;
    struct Unkov002_02103b98X *v5;
    struct Unkov002_02103b98T *v6;
    struct Unkov002_021244c8_2 *v7;
    struct Unkov002_02103b98X *v8;
    s32 v9;
    struct Unkov002_02103b98X *v10;
    struct Unkov002_02103b98X *v11;
    struct Unkov002_021244c8_2 *v12;
    s64 v13;
    u32 v14;
    struct Unkov002_02103b98Z *v15;
    struct Unkov002_02103b98X *v16;
    s32 v17;
    s32 v18;
    struct Unkov002_02103b98S *v19;
    struct Unkov002_021244c8_2 *v20;
    s32 v21;
    struct Unkov026_020df464_7 *v22;
    s32 v23;
    struct Unkov002_02103b98X *v24;
    struct Unkov002_02103b98_108 *v25;
    struct Unkov002_02103b98X *v26;
    struct Unkov002_02103b98X *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s64 v33;
    s64 v34;
    s32 v35;
    struct Unkov002_02103b98X *v36;
    struct Unkov002_02103b98X *v37;
    struct Unkov002_02103b98X *v38;
    struct Unkov002_02103b98_109 *v39;
    s32 v40;
    u32 v41;
    struct Unkov002_02103b98X *v42;
    struct Unkov002_02103b98X *v43;
    struct Unkov002_02103b98_110 *v44;
    struct Unkov002_02103b98X *v45;
    struct Unkov002_021244c8_2 *v46;
    struct Unkov002_02103b98_111 sp20;

    v1 = a3;
    v2 = a2->mUnk_21bc;
    if (a0->mUnk_68 != 0) {
        v3 = a0->mUnk_08;
        if (v3->mUnk_7f8 >= (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_08 && v3->mUnk_7f4 != 0 &&
            ((v4 = v3->mUnk_870) == 0 || v4 == 4)) {
            v3->mUnk_870 = 1;
            if ((u32) ((*(struct Unk020bd32c_34 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x18) >>
                    0x1f ==
                0) {
                ((s32(*)(...)) _Z13func_0205a6a4P13Unk020b617c_3ii)(a2->mUnk_2184, 1, 0);
            }
        }
    }
    sp20.mUnk_00 = 0;
    sp20.mUnk_04 = 0;
    v5 = a0->mUnk_08;
    switch (v5->mUnk_870) {
        case 4:
            break;
        case 0:
            v6 = (Unkov002_02103b98T *) (v5->mUnk_00->mUnk_2c(v5));
            sp20.mUnk_00 = v6->mUnk_00;
            sp20.mUnk_04 = v6->mUnk_04;
            ((s32(*)(...)) _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii)(
                a0, a1, a2, v1, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 == 0 && (a0->mUnk_08->mUnk_7f4 == 0 || a0->mUnk_60 > 5)) {
                v7 = 0;
                sp20.mUnk_00 = v7;
                sp20.mUnk_04 = v7;
            } else {
                v8 = a0->mUnk_08;
                v9 = v8->mUnk_c8;
                v7 = (Unkov002_021244c8_2 *) (v8->mUnk_c4 - (s32) sp20.mUnk_00);
                sp20.mUnk_00 = v7;
                sp20.mUnk_04 = (Unkov002_021244c8_2 *) (v9 - (s32) sp20.mUnk_04);
            }
            if (a1 != 0) {
                v7 = ((struct Unkov002_021244c8_2 *) &data_ov002_021244c8);
                v9 = v7->mUnk_10;
            } else {
                v7 = ((struct Unkov002_021244c8_2 *) &data_ov002_021244c8);
            }
            if (a1 == 0) {
                v9 = v7->mUnk_14;
            }
            ((s32(*)(...)) func_ov002_02104704)(a0, a2, &sp20, v9);
            if (*(s32 *) ((u8 *) a2->mUnk_00->mUnk_2c(a2, -1) + 0x7f8) >=
                (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_08) {
                ((s32(*)(...)) _Z13func_020114d4P14Unk020114d4_48iiii)(a0->mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
                return;
            }
            ((s32(*)(...)) _Z13func_02011524P11Unk02011524)(a0->mUnk_08->mUnk_148);
            return;
        case 1:
            v5->mUnk_00->mUnk_90(v5);
            a0->mUnk_08->mUnk_870 = 2;
            v10 = a0->mUnk_08;
            v10->mUnk_00->mUnk_14(v10, 0x2000, 0);
            a0->mUnk_08->mUnk_874 = 0;
            a0->mUnk_08->mUnk_878 = 0x19;
            a0->mUnk_08->mUnk_840 = 1;
        l161:;
            v11 = a0->mUnk_08;
            if ((v11->mUnk_24 == 0) == 0) {
                if (v11->mUnk_2c != 0) {
                    v11->mUnk_870 = 0;
                }
                v12 = a0->mUnk_54;
                sp20.mUnk_00 = v12;
                v13 = (s64) v12 * (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_18;
                sp20.mUnk_04 = a0->mUnk_58;
                sp20.mUnk_00 =
                    (Unkov002_021244c8_2 *) ((u32) ((s32) v13 + 0x800) >> 0xc | (s32) ((v13 + 0x800) >> 32) << 0x14);
                ((s32(*)(...)) func_ov002_02104704)(a0, a2, &sp20, 0x2ccc);
                return;
            }
            v11->mUnk_870 = 3;
            v14 = (u16) (((s32(*)(...)) FX_Atan2Idx)(a0->mUnk_50, a0->mUnk_4c) - 0x3000) >> 0xd << 0x10;
            a0->mUnk_08->mUnk_13c = 0xc;
            v15 = (struct Unkov002_02103b98Z *) ((u8 *) a2 + ((v14 >> 0xd) + 0x2268));
            v16 = a0->mUnk_08;
            if ((u32) (v15->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v17 = v15->mUnk_02;
                v18 = v15->mUnk_00;
                v19 = (Unkov002_02103b98S *) (v16->mUnk_00->mUnk_2c(v16));
                v20 = (Unkov002_021244c8_2 *) ((v17 << 0xc) - v19->mUnk_04);
                a0->mUnk_4c = (Unkov002_021244c8_2 *) ((v18 << 0xc) - v19->mUnk_00);
                a0->mUnk_50 = v20;
                a0->mUnk_54 = a0->mUnk_4c;
                a0->mUnk_58 = a0->mUnk_50;
                v21 = ((s32(*)(...)) _Z13func_02003108ii)(a0->mUnk_4c, a0->mUnk_50);
                a0->mUnk_08->mUnk_878 = ((s32) ((((s64) v21 << 0xc) / 0x4000)) >> 0xc) + 1;
                a0->mUnk_08->mUnk_87c = 1;
                v22 = (*(struct Unk020bd32c_34 *) &data_020bd32c).mUnk_00;
                v23 = data_020bd32c.mUnk_04;
                v22->mUnk_00[v23] = (v22->mUnk_00[v23] & ~0x80) | (u8) ((u32) (v15->mUnk_04 << 0x1e) >> 0x1f << 7);
                a0->mUnk_6c = 0x1c000;
                a0->mUnk_74 = 1;
                a0->mUnk_78 = v18 << 0xc;
                a0->mUnk_7c = v17 << 0xc;
            } else {
                v16->mUnk_878 = 0x19;
                a0->mUnk_08->mUnk_87c = 0;
                a0->mUnk_6c = 0x1c000;
                a0->mUnk_74 = 0;
                v24 = a0->mUnk_08;
                v25 = (Unkov002_02103b98_108 *) (v24->mUnk_00->mUnk_2c(v24));
                a0->mUnk_78 = v25->mUnk_00;
                a0->mUnk_7c = v25->mUnk_04;
            }
            ((struct Unkov003_020e2d90B * (*) (...))
                 _ZN18UnkStruct_020b617c13func_0202208cEi)(((struct Unk020b617c_34 *) &data_020b617c), 0x14);
            ((s32(*)(...)) _Z13func_020114d4P14Unk020114d4_48iiii)(a0->mUnk_08->mUnk_148, 6, 4, 0x31e0, 0);
            a0->mUnk_08->mUnk_7f8 = 0x4000;
        l296:;
            v26 = a0->mUnk_08;
            v26->mUnk_874 = v26->mUnk_874 + v2;
            v27 = a0->mUnk_08;
            v28 = v27->mUnk_874;
            v29 = v27->mUnk_878;
            v30 = v28 * 0x2ccc;
            v31 = v29 * 0x2ccc;
            v32 = v31 >> 0x1f;
            v33 = (s64) (a0->mUnk_6c << 2) * v30;
            v34 =
                (s64) (s32) ((((s64) ((u32) ((s32) v33 + 0x800) >> 0xc | (s32) ((v33 + 0x800) >> 32) << 0x14) << 0xc) /
                              (s64) v31)) *
                (0x1000 - (s32) ((((s64) v30 << 0xc) / (s64) v31)));
            v35 = (u32) ((s32) v34 + 0x800) >> 0xc | (s32) ((v34 + 0x800) >> 32) << 0x14;
            if (v28 > v29) {
                v27->mUnk_870 = 4;
                a0->mUnk_08->mUnk_874 = 0;
                a0->mUnk_08->mUnk_f4 = 0;
                v36 = a0->mUnk_08;
                v36->mUnk_00->mUnk_14(v36, 0x8000, 0);
                a0->mUnk_08->mUnk_87c = 0;
                if (a0->mUnk_74 != 0) {
                    v37 = a0->mUnk_08;
                    v37->mUnk_00->mUnk_28(v37, &a0->mUnk_78);
                    a0->mUnk_74 = 0;
                }
                a0->mUnk_08->mUnk_13c = 0x1f;
                ((struct Unkov003_020e2d90B * (*) (...))
                     _ZN18UnkStruct_020b617c13func_0202208cEi)(((struct Unk020b617c_34 *) &data_020b617c), 0x15);
            } else {
                v27->mUnk_f4 = v35;
                v38 = a0->mUnk_08;
                v39 = (Unkov002_02103b98_109 *) (v38->mUnk_00->mUnk_2c(v38));
                sp20.mUnk_00 = v39->mUnk_00;
                sp20.mUnk_04 = v39->mUnk_04;
                ((s32(*)(
                    ...)) _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii)(
                    a0, 0, a2, v1, 0x4000, 0, -0x4000, 0x4000, 0, 1);
                v40 = a0->mUnk_08->mUnk_c4 - (s32) sp20.mUnk_00;
                v41 = 1 - v40;
                sp20.mUnk_04 = 0;
                sp20.mUnk_00 = (Unkov002_021244c8_2 *) ((u32) (v41 << 0xb) >> 0xc |
                                                        ((s32) ((1 - (s64) v40) >> 32) << 0xb | (v41 >> 0x15)) << 0x14);
                ((s32(*)(...)) func_ov002_02104704)(a0, a2, &sp20,
                                                    (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_04);
                return;
            }
            break;
        case 2:
            goto l161;
        case 3:
            goto l296;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
            ((s32(*)(...)) func_ov002_02104cdc)(a0, a2);
            return;
        default:
            return;
    }
    v42 = a0->mUnk_08;
    if ((v42->mUnk_24 == 0) != 0) {
        v42->mUnk_870 = 0;
        a0->mUnk_08->mUnk_840 = 0;
        ((s32(*)(...)) _Z13func_02011514P11Unk020114d4i)(a0->mUnk_08->mUnk_148, 1);
        if ((u32) ((*(struct Unk020bd32c_34 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x18) >>
                0x1f ==
            0) {
            ((s32(*)(...)) _Z13func_0205a6a4P13Unk020b617c_3ii)(a2->mUnk_2184, 1, 1);
        }
    }
    v43 = a0->mUnk_08;
    v44 = (Unkov002_02103b98_110 *) (v43->mUnk_00->mUnk_2c(v43));
    sp20.mUnk_00 = v44->mUnk_00;
    sp20.mUnk_04 = v44->mUnk_04;
    ((s32(*)(...)) _Z19func_ov002_02104334P17Unkov002_02101baciP18Unkov002_02101bacBP17Unkov002_02104334iiiiii)(
        a0, 0, a2, v1, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
    v45 = a0->mUnk_08;
    v46 = (Unkov002_021244c8_2 *) (v45->mUnk_c8 - (s32) sp20.mUnk_04);
    sp20.mUnk_00 = (Unkov002_021244c8_2 *) (v45->mUnk_c4 - (s32) sp20.mUnk_00);
    sp20.mUnk_04 = v46;
    ((s32(*)(...)) func_ov002_02104704)(a0, a2, &sp20, (*(struct Unkov002_021244c8_2 *) &data_ov002_021244c8).mUnk_10);
}
