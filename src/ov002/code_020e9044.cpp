#include "ov002/code_020e9044.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0205c43c.h"
#include "ov002/code_02106254.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e8ff8.h"

struct Unk0200d140_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0210173cB {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ u8 mUnk_18[0x16c];
    /* 184 */ struct Unk020b617c_13 *mUnk_184;
    /* 188 */ u8 pad_188[0x130];
    /* 2b8 */ u16 mUnk_2b8;
    /* 2ba */ u8 pad_2ba[0x7a];
    /* 334 */ s32 mUnk_334;
};

struct Unkov002_020da430 {
    /* 0000 */ struct Unkov002_020da430B *mUnk_00;
    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ struct Unk0200d140_2 mUnk_b0;
    /* 00b8 */ u8 pad_b8[0x54];
    /* 010c */ s32 mUnk_10c;
    /* 0110 */ u8 pad_110[0x1c];
    /* 012c */ struct Unkov002_020db768 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1de4];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ u8 pad_1f1c[0x8];
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ u8 pad_1f28[0x10];
    /* 1f38 */ struct Unk020c15a8 *mUnk_1f38;
    /* 1f3c */ struct Unk020c15a8 *mUnk_1f3c;
    /* 1f40 */ u8 pad_1f40[0x4];
    /* 1f44 */ struct Unk020c15a8 *mUnk_1f44;
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0xb4];
    /* 2000 */ struct Unkov002_0210173cB mUnk_2000;
};

struct Unk020114d4_17 {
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

struct Unkov002_020ee594B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020dd0dc *mUnk_08;
    /* 0c */ struct Unkov002_020dd0dc *mUnk_0c;
};

struct Unkov003_0211e4dc_34 {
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

struct Unk02052a1c_18 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_18 {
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
    /* 088 */ struct Unk02052a1c_18 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_34 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_34 mUnk_1e8;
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

struct Unkov003_020f1e6c_16 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_16 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438_5 *mUnk_1c;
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
    /* 07c */ struct Unkov003_020f1e6c_16 mUnk_7c[1];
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

struct Unk0204f2c4_16 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_16 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_18 mUnk_1f8;
};

struct Unkov002_020dd0dc {
    /* 000 */ struct Unkov002_020ee594_2 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x13c];
    /* 148 */ struct Unk020114d4_17 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x8];
    /* 1d8 */ struct Unk0204f2c4_16 mUnk_1d8;
    /* 7dc */ u8 pad_7dc[0x18];
    /* 7f4 */ struct Unkov002_020ee594B mUnk_7f4;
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

struct Unkov002_0210b5bc_13 {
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

struct Unk0208cfc4_14 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_17 {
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

struct Unk02057ec8E_14 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_14 *mUnk_0c;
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

struct Unk02057ec8C_14 {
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
    /* 064 */ struct Unk0208cfc4_14 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_17 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_14 mUnk_148;
};

struct Unk02057ec8F_14 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_14 *mUnk_0c;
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

struct Unk02057ec8D_14 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_17 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_14 mUnk_148;
};

struct Unkov003_020e3874B_14 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_13 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_14 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_14 mUnk_430;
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

struct Unk02057ec8_14 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_17 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_14 {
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

struct Unk02057ec8B_14 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_17 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02058a20G_13 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_14 {
    /* 000 */ struct Unkov002_020ec5d8_14 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_13 *mUnk_108;
    /* 10c */ struct Unk020b617c_13 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_14 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_13 *mUnk_08;
    /* 0c */ struct Unk020b617c_13 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_17 mUnk_58[1];
};

struct Unk02013d90_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020b617c_13 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_34 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_17 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_15 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_16 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_17 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_16 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_14 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_14 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_13 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_14 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_14 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_14 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_14 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_14 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_13 mUnk_2230;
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

struct Unkov002_021298b0_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unk0202208c_4 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov002_02117438_5 {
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

struct Unkov002_02129980 {
    /* 00 */ struct Unkov002_020d4140D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02000ff0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020ee594_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x68];
    /* 98 */ s32 (*mUnk_98)(...);
};

void CFieldEnemyPokemonState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {
    struct Unkov002_020da430 *p1 = (struct Unkov002_020da430 *) a1;
    struct Unkov002_020dd0dc *p2 = (struct Unkov002_020dd0dc *) a2;
    s32 v1;
    s32 v2;

    v1 = p1->mUnk_1f14;
    if (v1 != 1 || (v2 = p1->mUnk_1f18) != 0) {
        return;
    }
    if ((u32) (p2->mUnk_04 << 0x1f) >> 0x1f == 0) {
        return;
    }
    if (((UnkVirtuals *) p2)->func_v38() == 0) {
        return;
    }
    func_ov002_020da430((struct Unkov002_020da430V *) p1);
    func_0205c4b0((&data_020bd32c), 0, p2->mUnk_85c);
    func_0205c4b0((&data_020bd32c), 1, 0);
    p1->mUnk_1f48->mUnk_18 = 1;
    func_ov002_021068a8((CFieldUpper *) p1->mUnk_1f48, 3, 1, 1, 0);
    func_0205daf4((&data_020bd32c),
                  ((struct Unkov002_02117438_5 *) func_0205f25c(&data_020bd37c, (u16) p2->mUnk_85c))->mUnk_2e, 1, 0);
    func_ov002_020f7764((struct Unkov002_020f7764Z *) p2, 0x21f, 0xb4);
    data_020b617c.func_0202208c(4);
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) ((struct Unkov002_021298b0_2 *) &data_ov002_021298b0),
                        (s32) p2->mUnk_824);
}

s32 CFieldPokemon::func_v38() {
    struct Unkov002_020e914c *a0 = (struct Unkov002_020e914c *) this;
    return (s8) ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f);
}

void CFieldEnemyPokemonState::func_v4(s32 a1, s32 a2) {
    if (data_ov002_021298b0.mUnk_14 != a2 + 0x824) {
        return;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
}

void CFieldEnemyPokemonState::func_v5(s32 a1, s32 a2) {
    if (data_ov002_021298b0.mUnk_14 != a2 + 0x824) {
        return;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
}

void CFieldEnemyPokemonState::func_v7(s32 a1, struct Unkov002_020f9ff8 *a2) {
    func_ov002_020f9ff8((struct Unkov002_020f9ff8_2 *) a2);
}

void CFieldEnemyPokemonState::func_v8() {
    mUnk_14 = 0;
    mUnk_08 = 0;
    mUnk_10 = 0;
    mUnk_28 = -1;
}

void CFieldPokemonState::func_v6() {}

void CFieldPokemonState::func_v8() {}

void CFieldPokemonState::func_v7(s32 a1, struct Unkov002_020f9ff8 *a2) {}

void CFieldPokemonState::func_v5(s32 a1, s32 a2) {}

void CFieldPokemonState::func_v4(s32 a1, s32 a2) {}

void CFieldPokemonState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {}

void CFieldPokemonState::func_v0() {}

void CFieldCompanionState::func_v0() {
    mUnk_04 = mUnk_04 | 1;
}

struct Unkov002_020e946cZ {
    /* 000 */ s32 pad_00[77];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
};

struct Unkov002_020e946cY {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ u8 mUnk_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 pad_118[2];
    /* 120 */ struct Unkov002_020e946cZ *mUnk_120;
};

struct Unkov002_020e946cX {
    /* 00 */ s32 pad_00[44];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[2];
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;

struct Unkov002_020e9214 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ struct Unkov002_020ec2b4_14 mUnk_14;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;
void func_ov002_020e946c(struct Unkov002_020e946cY *a0, struct Unkov002_020e946cX *a1, s32 a2);
void func_ov002_020e96cc(struct Unkov002_020e96ccZ *a0, struct Unkov002_020e96ccY *a1, s32 a2);

void CFieldCompanionState::func_v1(s32 a1, void *a2) {
    struct Unkov002_020e9214 *v0 = (struct Unkov002_020e9214 *) this;
    struct Unk020bd31c *v1 = (struct Unk020bd31c *) a2;

    if (!(v0->mUnk_04 & 1)) {
        return;
    }
    v0->mUnk_130 &= ~3;
    if (v0->mUnk_12c == 1) {
        Unk020031ac *v2 = ((CActor *) v1)->func_v11();
        Unk020031ac *v3 = (Unk020031ac *) (struct Unkov002_020e946cW *) func_ov002_020ec5a4(
            (s32) &v0->mUnk_14, (struct Unkov002_020ec5a4X *) v0->mUnk_14.mUnk_108);
        s32 v4 = a1 * 3;
        s32 v5 = v2->mUnk_00 - v3->mUnk_00;
        s32 v6 = v2->mUnk_04 - v3->mUnk_04;

        if ((u32) func_02003228(v5) < v4 << 0xc && (u32) func_02003228(v6) < v4 << 0xc) {
            ((CActor *) v1)->func_v7();
            v0->mUnk_130 |= 2;
        } else {
            ((CActor *) v1)->func_v12(v3, 0x3000);
        }
        v0->mUnk_130 &= ~8;
        return;
    }
    if (v0->mUnk_130 & 8) {
        if (((CActor *) v1)->func_v13()) {
            return;
        }
        func_ov002_020e986c((s32) v0, (struct Unk020b617c_13 *) v1, 1);
        v0->mUnk_130 &= ~8;
        return;
    }
    if (!func_ov002_020ec788((struct Unkov002_020ec788Y *) &v0->mUnk_14)) {
        if (func_ov002_020ec5d8((struct Unkov002_020ec5d8Z *) &v0->mUnk_14, (struct Unkov002_020ec5a4X *) v1, 0x1ccc) ==
            1) {
            struct Unkov002_020e9214B *v8;
            s32 v7;

            v7 = v1->mUnk_0c;
            v8 = v1->mUnk_838;

            if (v7 != 0x80000 && (v8->mUnk_23 < 0 || 8 << v8->mUnk_23 != v7) &&
                (v8->mUnk_24 < 0 || 8 << v8->mUnk_24 != v7) && (v8->mUnk_25 < 0 || 8 << v8->mUnk_25 != v7)) {
                func_ov002_020e986c((s32) v0, (struct Unk020b617c_13 *) v1, 1);
            }
            Unk020031ac *v9 = ((CActor *) v1)->func_v11();
            Unk020031ac *v10 = (Unk020031ac *) (struct Unkov002_020e946cW *) func_ov002_020ec5a4(
                (s32) &v0->mUnk_14, (struct Unkov002_020ec5a4X *) v0->mUnk_14.mUnk_108);
            s32 v11 = FX_Atan2Idx(v10->mUnk_04 - v9->mUnk_04, v10->mUnk_00 - v9->mUnk_00);

            if (!((u32) (v1->mUnk_860 << 0x1c) >> 0x1f)) {
                func_02010968(v1, v11);
            }
            v0->mUnk_130 |= 1;
            return;
        }
        func_ov002_020e986c((s32) v0, (struct Unk020b617c_13 *) v1, 2);
        return;
    }
    if (v0->mUnk_14.mUnk_108 == v0->mUnk_14.mUnk_10c) {
        ::func_ov002_020e946c((struct Unkov002_020e946cY *) v0, (struct Unkov002_020e946cX *) v1, a1);
    } else {
        func_ov002_020e96cc((struct Unkov002_020e96ccZ *) v0, (struct Unkov002_020e96ccY *) v1, a1);
    }
}

struct Unkov002_020e946cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e946cV {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e946cU {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: frame, pool, regs, order
void func_ov002_020e946c(struct Unkov002_020e946cY *a0, struct Unkov002_020e946cX *a1, s32 a2) {
    struct Unkov002_020e946cZ *v1;
    s32 v2;
    struct Unkov002_020e946cW *v3;
    s32 v4;
    struct Unkov002_020e946cZ *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s64 v11;
    s64 v12;
    s32 v13;
    struct Unkov002_020e946cV **v14;
    s32 v15;
    struct Unkov002_020e946cU *v16;
    s32 v17;
    s32 v18;
    struct Unkov002_020e946cU sp10;

    v1 = a0->mUnk_120;
    v2 = a2;
    v3 = (struct Unkov002_020e946cW *) func_ov002_020ec5a4((s32) a0->mUnk_14, (struct Unkov002_020ec5a4X *) v1);
    func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0->mUnk_14, (struct Unkov002_020ec2b4X *) v3);
    v4 = func_02003108(a0->mUnk_08, a0->mUnk_0c);
    if (func_02003108(v3->mUnk_00 - a1->mUnk_b4, v3->mUnk_04 - a1->mUnk_b8) > v4) {
        v5 = a0->mUnk_120;
        v6 = a0->mUnk_0c;
        v7 = v5->mUnk_138;
        v8 = v5->mUnk_134;
        v9 = a0->mUnk_08;
        v10 = ((s64) v9 * v8 + 0x800);
        sp10.mUnk_08 = v8;
        v11 = (s64) v6 * v8;
        sp10.mUnk_0c = v7;
        v12 = (s64) v9 * v7;
        sp10.mUnk_00 = v3->mUnk_00 + ((s32) (v10 >> 12) - (s32) (((s64) v6 * v7 + 0x800) >> 12));
        sp10.mUnk_04 = v3->mUnk_04 + ((s32) ((v11 + 0x800) >> 12) + (s32) ((v12 + 0x800) >> 12));
        v13 = 1;
        if (((s32(*)(...)) func_ov002_020eaec8)(((u8 *) &data_ov002_0212981c), &a1->mUnk_b4, &sp10, 0x7000, 0, v13) ==
                0 &&
            ((s32(*)(...)) func_ov002_020eaec8)(((u8 *) &data_ov002_0212981c), v3, &sp10, 0x7000, 0, v13) == 0) {
            a0->mUnk_114 = 0;
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0->mUnk_14, (struct Unkov002_020ec2b4X *) &sp10);
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0->mUnk_14, (struct Unkov002_020ec2b4X *) v3);
            v13 = 0;
        }
        v14 = (*(struct Unkov002_020e946cV ***) &data_ov002_021260e0);
        v15 = *(s32 *) ((u8 *) (*v14)->mUnk_2c(v14, -1) + 0x7f8);
        v16 = &sp10;
        if (v15 == 0) {
            v15 = 0;
            v15 |= 0x1ccc;
        }
        func_ov002_020ebfe0((void *) a0->mUnk_14, (struct Unkov002_020ebfe0Z *) &a1->mUnk_b4,
                            (struct Unkov002_020ebfe0Y *) v3, (struct Unkov002_020ebfe0X *) v16, v4, (v15 + 0x800) * v2,
                            v13);
        if ((sp10.mUnk_00 >> 0xc) - (a1->mUnk_b4 >> 0xc) != 0 || (sp10.mUnk_04 >> 0xc) - (a1->mUnk_b8 >> 0xc) != 0) {
            v17 = sp10.mUnk_04;
            v18 = sp10.mUnk_00;
            a1->mUnk_b0 = 1;
            a1->mUnk_c4 = v18;
            a1->mUnk_c8 = v17;
            func_ov002_020e986c((s32) a0, (struct Unk020b617c_13 *) a1, (s32) 2);
            func_ov002_020e98a4((struct Unkov002_020e9214 *) a0, (struct Unk020b617c_13 *) a1,
                                (struct Unkov002_020e98a4_15 *) &a1->mUnk_b4, (struct Unkov002_020e98a4_15 *) &sp10);
            return;
        }
        func_ov002_020e986c((s32) a0, (struct Unk020b617c_13 *) a1, (s32) 1);
        return;
    }
    func_ov002_020e986c((s32) a0, (struct Unk020b617c_13 *) a1, (s32) 1);
}

struct Unkov002_020e96ccZ {
    /* 000 */ s32 pad_00[5];
    /* 014 */ u8 mUnk_14[0x108];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
};

struct Unkov002_020e96ccY {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[40];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[2];
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

struct Unkov002_020e96ccX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e96ccW {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e96ccV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020e96cc(struct Unkov002_020e96ccZ *a0, struct Unkov002_020e96ccY *a1, s32 a2) {
    s32 v2;
    struct Unkov002_020e96ccX *v3;
    struct Unkov002_020e96ccW **v4;
    s32 v5;
    struct Unkov002_020e96ccV *v6;
    s32 v7;
    s32 v8;
    struct Unkov002_020e96ccV spc;

    struct Unkov002_020e96ccX *v1 __attribute__((aligned(4))) = (struct Unkov002_020e96ccX *) func_ov002_020ec5a4(
        (s32) a0->mUnk_14, (struct Unkov002_020ec5a4X *) a0->mUnk_120);
    func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0->mUnk_14, (struct Unkov002_020ec2b4X *) v1);
    v2 = func_02003108(v1->mUnk_00 - a1->mUnk_b4, v1->mUnk_04 - a1->mUnk_b8);
    if (a1->mUnk_0c == 1) {
        v3 = (struct Unkov002_020e96ccX *) func_ov002_020ec5a4((s32) a0->mUnk_14,
                                                               (struct Unkov002_020ec5a4X *) a0->mUnk_11c);
        if (func_02003108(v3->mUnk_00 - a1->mUnk_b4, v3->mUnk_04 - a1->mUnk_b8) < v2) {
            func_ov002_020e986c((s32) a0, (struct Unk020b617c_13 *) a1, (s32) 1);
            return;
        }
    }
    if (v2 > 0x1c000) {
        v4 = (*(struct Unkov002_020e96ccW ***) &data_ov002_021260e0);
        v5 = *(s32 *) ((u8 *) (*v4)->mUnk_2c(v4, -1) + 0x7f8);
        v6 = &spc;
        if (v5 == 0) {
            v5 = 0x1ccc;
        }
        func_ov002_020ebfe0((void *) a0->mUnk_14, (struct Unkov002_020ebfe0Z *) &a1->mUnk_b4,
                            (struct Unkov002_020ebfe0Y *) v1, (struct Unkov002_020ebfe0X *) v6, 0x1c000,
                            (v5 + 0x800) * a2, 1);
        s32 dy = (spc.mUnk_04 >> 0xc) - (a1->mUnk_b8 >> 0xc);
        s32 dx = (spc.mUnk_00 >> 0xc) - (a1->mUnk_b4 >> 0xc);
        if (dx != 0 || dy != 0) {
            v7 = spc.mUnk_04;
            v8 = spc.mUnk_00;
            a1->mUnk_b0 = 1;
            a1->mUnk_c4 = v8;
            a1->mUnk_c8 = v7;
            func_ov002_020e986c((s32) a0, (struct Unk020b617c_13 *) a1, (s32) 2);
            func_ov002_020e98a4((struct Unkov002_020e9214 *) a0, (struct Unk020b617c_13 *) a1,
                                (struct Unkov002_020e98a4_15 *) &a1->mUnk_b4, (struct Unkov002_020e98a4_15 *) &spc);
            return;
        }
        func_ov002_020e986c((s32) a0, (struct Unk020b617c_13 *) a1, (s32) 1);
        return;
    }
    func_ov002_020e986c((s32) a0, (struct Unk020b617c_13 *) a1, (s32) 1);
}

struct Unk020a1e78_22 {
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

void func_ov002_020e986c(s32 a0, struct Unk020b617c_13 *a1, s32 a2) {
    s32 v1;

    v1 = (a1->mUnk_7dc & 4) != 0;
    if (v1 != 0) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v5(a2, 0);
}

// non-matching: regs, sched
void func_ov002_020e98a4(struct Unkov002_020e9214 *a0, struct Unk020b617c_13 *a1, struct Unkov002_020e98a4_15 *a2,
                         struct Unkov002_020e98a4_15 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7 __attribute__((aligned(4)));

    v3 = a3->mUnk_00;
    v1 = a2->mUnk_00;
    v4 = a3->mUnk_04;
    s32 tV5 = a0->mUnk_130;
    v2 = a2->mUnk_04;
    a0->mUnk_130 = tV5 | 0x10;
    v5 = (a1->mUnk_124 & ~0x3fff) + 0x2000 << 0x10;
    v6 = FX_Atan2Idx(v4 - v2, v3 - v1);
    v7 = func_02003228(v6 - (v5 >> 0x10));
    if (v7 > 0x8000) {
        v7 = 0x10000 - v7;
    }
    if (v7 <= 0x2800) {
        return;
    }
    func_02010968(a1, v6);
}

struct Unkov002_020e9918Z {
    /* 000 */ s32 pad_00[75];
    /* 12c */ s32 mUnk_12c;
};

struct Unkov002_020e9918Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e9918X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u8 mUnk_30;
};

struct Unkov002_020e9918W {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[523];
    /* 838 */ struct Unkov002_020e9918X *mUnk_838;
};

struct Unkov002_020e9918V {
    /* 0000 */ struct Unkov002_020e9918Y *mUnk_00;
    /* 0004 */ s32 pad_04[1917];
    /* 1df8 */ u8 mUnk_1df8[0x11c];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 pad_1f1c[1];
    /* 1f20 */ struct Unkov002_020e9918W *mUnk_1f20;
    /* 1f24 */ s32 pad_1f24[229];
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x7a];
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ struct Unkov002_020e9918W *mUnk_2338;
    /* 233c */ struct Unkov002_020e9918W *mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov002_020e9918W *mUnk_2344;
};

void CFieldCompanionState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {
    struct Unkov002_020e9918V *p1 = (struct Unkov002_020e9918V *) a1;
    struct Unkov002_020e9918W *p2 = (struct Unkov002_020e9918W *) a2;
    struct Unkov002_020e9918V *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020e9918V *v7;
    struct Unkov002_020e9918V *v8;
    struct Unkov002_020e9918V *v9;
    s32 v10;
    struct Unkov002_020e9918V *v11;
    struct Unkov002_020e9918V *v12;

    if (mUnk_12c == 1) {
        return;
    }
    v1 = p1;
    v2 = v1->mUnk_1f14;
    if (v2 == 1) {
        v3 = v1->mUnk_1f18;
        if (v3 == 0) {
            v4 = p1->mUnk_22b8;
            switch (v4) {
                case 1:
                    v5 = 1;
                    break;
                case 7:
                    v5 = 2;
                    break;
                case 0xa:
                    v5 = 3;
                    break;
                default:
                    v5 = 0;
                    break;
            }
            if (v5 != 3) {
                if (*(s32 *) ((u8 *) ((UnkVirtuals *) p1)->func_v11(-1) + 0x7f4) != 0) {
                    if (*(s32 *) ((u8 *) ((UnkVirtuals *) p1)->func_v11(-1) + 0x7f4) == 1) {
                        goto l57;
                    }
                    if (*(s32 *) ((u8 *) ((UnkVirtuals *) p1)->func_v11(-1) + 0x7f4) == 2) {
                        goto l57;
                    }
                } else {
                l57:;
                    if (*(s8 *) ((u8 *) ((UnkVirtuals *) p1)->func_v11(-1) + 0x83c) >= 0) {
                        if (*(s32 *) ((u8 *) ((UnkVirtuals *) p1)->func_v11(-1) + 0x870) == 0) {
                            goto l74;
                        }
                    } else {
                    l74:;
                        v6 = p2->mUnk_838->mUnk_30;
                        switch (v6) {
                            case 9:
                                v7 = p1;
                                v7->mUnk_2334 = v7->mUnk_2334 | 0x10;
                                v7->mUnk_2338 = p2;
                                break;
                            case 0xa:
                                v8 = p1;
                                v8->mUnk_2334 = v8->mUnk_2334 | 0x20;
                                v8->mUnk_233c = p2;
                                break;
                            case 0xb:
                                v9 = p1;
                                v10 = p2->mUnk_08;
                                v9->mUnk_2334 = v9->mUnk_2334 | 0x40;
                                v9->mUnk_2340 = v10;
                                break;
                            default:
                                v11 = p1;
                                v11->mUnk_2334 = v11->mUnk_2334 | 0x80;
                                v11->mUnk_2344 = p2;
                                break;
                        }
                    }
                }
            }
        }
    }
    v12 = p1;
    if (v12->mUnk_1f14 != 2) {
        return;
    }
    v12->mUnk_1f20 = p2;
    ((s32(*)(...)) func_ov002_020dabcc)(p1->mUnk_1df8, 0, ((struct Unkov002_020e9918Z *) this));
}

void CFieldPartnerPokemonState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {
    if (a1->mUnk_1f14 != 1) {
        return;
    }
    if ((mUnk_130 & 1) == 0) {
        return;
    }
    if (((CFieldPokemon *) a2)->mUnk_85c == 0x6b &&
        (u32) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2))
               << 0x1e) >>
                0x1f !=
            0) {
        if (*(s32 *) ((u8 *) this + 0x134) < 0x1fa) {
            *(s32 *) ((u8 *) this + 0x134) = 0x1fa;
            func_ov002_020fa110(((CFieldPokemon *) a2));
        }
    } else if (*(s32 *) ((u8 *) this + 0x144) == 0) {
        *(s32 *) ((u8 *) this + 0x144) = 1;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, (s32) ((CFieldPokemon *) a2) + 0x824);
}

void CFieldPartnerPokemonState::func_v4(s32 a1, s32 a2) {
    if (data_ov002_021298b0.mUnk_14 != a2 + 0x824) {
        return;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
}

void CFieldPartnerPokemonState::func_v5(s32 a1, s32 a2) {
    if (data_ov002_021298b0.mUnk_14 != a2 + 0x824) {
        return;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
}
