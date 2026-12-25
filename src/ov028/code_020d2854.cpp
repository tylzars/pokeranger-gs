#include "ov028/code_020d2854.h"
#include "background_pointer_getters.h"
#include "code_02071fe8.h"
#include "code_02094ec4.h"
#include "geometry_matrix_commands.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020ff7fc.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020dab74.h"
#include "fx_mtx44.h"
#include "main/code_02006ae4.h"
#include "main/code_0205b768.h"
#include "main/code_02020bd4.h"
#include "code_0206cc18.h"
#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"

struct Unkov002_0210b5bc_42 {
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

struct Unk0208cfc4_43 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_43 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_43 *mUnk_0c;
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

struct Unk02013730_56 {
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

struct Unk02057ec8C_43 {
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
    /* 064 */ struct Unk0208cfc4_43 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_56 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_43 mUnk_148;
};

struct Unk02057ec8F_43 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_43 *mUnk_0c;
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

struct Unk02057ec8D_43 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_56 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_43 mUnk_148;
};

struct Unkov003_020e3874F_42 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_42 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_43 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_43 mUnk_430;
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

struct Unk02057ec8_43 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_56 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_43 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_56 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_50 {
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

struct Unk02056300_43 {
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

struct Unkov002_020ec5d8_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_43 {
    /* 000 */ struct Unkov002_020ec5d8_43 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_42 *mUnk_108;
    /* 10c */ struct Unk020b617c_42 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_42 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_43 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_47 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_47 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_42 *mUnk_08;
    /* 0c */ struct Unk020b617c_42 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_47 mUnk_58[1];
};

struct Unk02013d90_50 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_55 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_55 {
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
    /* 088 */ struct Unk02052a1c_55 mUnk_88;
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

struct Unkov003_020f1e6c_52 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_52 {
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
    /* 07c */ struct Unkov003_020f1e6c_52 mUnk_7c[1];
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

struct Unk0204f2c4_52 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_52 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_55 mUnk_1f8;
};

struct Unk020b617c_42 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_47 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_43 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_50 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_50 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_52 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_43 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_43 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_42 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_43 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_43 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_42 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_43 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_43 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_42 mUnk_2230;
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

struct Unkov028_020d2854 {
    /* 000 */ u8 pad_00[0x638];
    /* 638 */ s32 mUnk_638[8];
    /* 658 */ s32 mUnk_658;
};

s32 func_ov028_020d2854(struct Unkov028_020d2854 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_658;
    if (v1 < 8) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == a0->mUnk_638[v2]) {
                return 0;
            }
        }
        a0->mUnk_658 = a0->mUnk_658 + 1;
        a0->mUnk_638[v1] = a1;
        func_0200910c(&data_020aa770, a1);
        return 1;
    }
    return 0;
}

struct Unk020aa19c_9 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 mUnk_0c;
    /* 00d */ u8 mUnk_0d;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x7a];
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x8c];
    /* 124 */ s32 mUnk_124;
};

extern struct Unk020aa19c_9 data_020aa19c;

s32 func_ov028_020d28c0(s32 a0, s32 a1) {
    __typeof__(data_020aa19c) *gp;

    gp = &data_020aa19c;
    if ((u16) (data_020aa0f4.mUnk_06 & a1) != 0) {
        ((UnkStruct_020b617c *) ((struct Unk020b617c_42 *) &data_020b617c))->func_0202208c(0xe6);
        return 1;
    }
    if (gp->mUnk_0c == 0) {
        return 0;
    }
    ((UnkStruct_020b617c *) ((struct Unk020b617c_42 *) &data_020b617c))->func_0202208c(0xe6);
    return 1;
}

struct Unkov003_0211e4dc_18 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov028_020d2c7c_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x16];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

struct Unkov028_020d2924_4 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_8 mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ struct Unkov003_0211e4dc_18 mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unk020b6208_6 {
    /* 000 */ u8 pad_00[0x248];
    /* 248 */ s32 mUnk_248;
};

void func_ov028_020d2924(struct Unkov028_020d2924_4 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020b6208_6 *v1;
    s32 v2;

    a0->mUnk_1c8 = a0->mUnk_1c8 | 8;
    v1 = (struct Unk020b6208_6 *) func_020227d8();
    if (a3 == 0) {
        func_02022bb8((struct Unk020228b8 *) v1);
    }
    a0->mUnk_66c = a2;
    if (a2 == 1) {
        func_02022a6c((struct Unk020228b8 *) v1, a1);
    } else {
        func_0205bd10((&data_020bd32c));
        func_02021814((struct Unk02021814Z *) ((struct Unk020b617c_42 *) &data_020b617c));
        func_02022a04((struct Unk020228b8 *) v1, a1);
    }
    if (a3 != 0) {
        return;
    }
    do {
        func_ov028_020d29d4((struct Unkov028_020d29d4Z *) a0);
        v2 = (a0->mUnk_1c8 & 8) != 0;
    } while (v2 == 1);
    func_02022bc4((struct Unk020228b8 *) v1);
}

// non-matching: size: 4 bytes larger (0xbc vs 0xb8); 11 words differ (first +0x78)
s32 func_ov028_020d29d4(struct Unkov028_020d29d4Z *a0) {
    s32 v1;
    struct Unk020b6208_6 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (a0->mUnk_1c8 & 8) != 0;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct Unk020b6208_6 * (*) (...)) func_020227d8)();
    v3 = ((s32(*)(...)) func_02022b3c)(v2);
    if (v3 == 0) {
        return v3;
    }
    ((s32(*)(...)) func_02022b84)(v2);
    a0->mUnk_1c8 = a0->mUnk_1c8 & ~8;
    a0->mUnk_670 = 0;
    if ((v3 & 0x80) != 0) {
        a0->mUnk_664 = v3 & ~0x80;
        v4 = a0->mUnk_66c;
        if (v4 != 0) {
            return v4;
        }
        v5 = a0->mUnk_664;
        switch (v5) {
            case 1:
            case 2:
            case 3:
            case 8:
            case 9:
                break;
            default:
                return v5;
            case 0:
                return v5;
            case 4:
                return v5;
            case 5:
                return v5;
            case 6:
                return v5;
            case 7:
                return v5;
        }
        a0->mUnk_670 = 1;
        return 1;
    }
    a0->mUnk_664 = 0;
    return 0;
}

void func_ov028_020d2a8c(struct Unkov028_020d29d4Z *a0) {
    struct Unk020b617c_42 *v1;

    v1 = (Unk020b617c_42 *) (&data_020b617c);
    if (((UnkStruct_020b617c *) v1)->func_020220fc() == 0) {
        if ((a0->mUnk_1c8 & 0x10) != 0) {
            ((UnkStruct_020b617c *) v1)->func_020220dc(0x21c, 0x40);
        }
    } else if ((a0->mUnk_1c8 & 0x50) == 0) {
        ((UnkStruct_020b617c *) v1)->func_020220ec(0xf);
    }
    if (func_0206cc18(0, 0xcb) == 0) {
        if ((a0->mUnk_1c8 & 0x20) == 0) {
            return;
        }
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xcb);
        return;
    }
    if ((a0->mUnk_1c8 & 0x20) != 0) {
        return;
    }
    ((UnkStruct_020b617c *) v1)->func_020220ac(0xcb, 0xf);
}

struct Unkov028_020d2b2c_2 {
    /* 000 */ u8 pad_00[0x16c];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x54];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x48c];
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

s32 func_ov028_020d2b2c(struct Unkov028_020d2b2c_2 *a0) {
    __typeof__(data_020aa19c) *gp;

    gp = &data_020aa19c;
    a0->mUnk_668 = a0->mUnk_668 + 1;
    if ((u16) (data_020aa0f4.mUnk_04 & 0x2fff) != 0) {
        a0->mUnk_668 = 0;
    } else if (gp->mUnk_0d != 0) {
        a0->mUnk_668 = 0;
    }
    if (a0->mUnk_668 >= 0xe10) {
        a0->mUnk_668 = 0xe10;
        return 1;
    }
    return 0;
}

void func_ov028_020d2b9c(void) {}

Unkov028_020d2ba0::~Unkov028_020d2ba0() {
    func_ov028_020d7860((s32) this + 0x1e0);
    func_ov028_020d5724((void **) ((s32) this + 0x1b4));
    func_0200e470((void **) ((s32) this + 0x17c));
    func_ov028_020db378((s32) this + 0x16c);
    func_ov028_020d5a50((s32) this + 0x168);
    func_02095118((void *) ((s32) this + 0x138), 2, 0x18, (s32(*)(...)) func_ov028_020d2b9c);
}

void func_ov028_020d2bf0(UnkStruct_020d2bf0 *a0) {
    *(void **) a0 = data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    *(void **) a0 = data_ov028_020dce88;
}

struct Unkov028_020d2c14 *func_ov028_020d2c14(struct Unkov028_020d2c14 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    func_02094fd8(a0->mUnk_18, 2, 0x18, (s32(*)(...)) func_ov028_020d2bf0, (s32(*)(...)) func_ov028_020d2b9c);
    a0->mUnk_24 = 0;
    a0->mUnk_34 = -0x10000;
    a0->mUnk_3c = 0x1f;
    a0->mUnk_2c = 0;
    a0->mUnk_44 = 0;
    return a0;
}

void func_ov028_020d2c7c(struct Unkov028_020d2c7c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_14 = 0;
    a0->mUnk_10 = a3;
    a0->mUnk_08 = a1 << 0xc;
    a0->mUnk_0c = a2 << 0xc;
    a0->mUnk_1c = a4;
    a0->mUnk_00 = (a0->mUnk_00 | 1) & ~2;
}

void func_ov028_020d2cb4(struct Unkov028_020d2c7c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_10;
    if (v1 != 0) {
        v2 = a0->mUnk_08;
        a0->mUnk_04 = v2 + a0->mUnk_14 * (a0->mUnk_0c - v2) / v1;
    }
    v3 = a0->mUnk_14 + a1;
    a0->mUnk_14 = v3;
    if (v3 >= a0->mUnk_10) {
        a0->mUnk_14 = 0;
        a0->mUnk_10 = 0;
        a0->mUnk_04 = a0->mUnk_0c;
        a0->mUnk_00 = a0->mUnk_00 | 2;
        if (a0->mUnk_04 <= 0) {
            a0->mUnk_00 = a0->mUnk_00 & ~1;
        }
    }
    a0->mUnk_28 = a0->mUnk_04;
    a0->mUnk_40 = a0->mUnk_04;
}

void func_ov028_020d2d58(s32 *a0) {
    if ((*a0 & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) (a0 + 6));
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) (a0 + 12));
}

s32 UnkStruct_020d2bf0::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

struct Unkov028_020d2dc8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
};

typedef s32 (*FN)(...);

void func_ov028_020d2dc8(struct Unkov028_020d2dc8 *a0, FN **a1) {
    s32 t5;

    if (a0->mUnk_10 >> 0xc == 0) {
        return;
    }
    *(volatile s32 *) 0x40004a8 = 0;
    t5 = (a0->mUnk_0c << 0x18) | 0xc0;
    *(volatile s32 *) 0x40004a4 = (a0->mUnk_10 >> 0xc << 0x10) | t5;
    *(volatile s32 *) 0x4000480 = a0->mUnk_14;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 = 0xc00000;
    *(volatile s32 *) 0x4000494 = 0xc00100;
    *(volatile s32 *) 0x4000494 = 0x100;
    *(volatile s32 *) 0x4000504 = 0;
    *(volatile s32 *) 0x4000450 = 0;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

s32 func_ov028_020d2e60(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_ov028_020d2e74(struct Unkov028_020d2e74 *a0, s32 a1, struct Unk0207178c *a2) {
    a0->mUnk_00 = a0->mUnk_00 | 1;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, (MtxFx44 *) a0->mUnk_64);
    a0->mUnk_30.mUnk_00.x = 0;
    a0->mUnk_30.mUnk_00.y = 0;
    a0->mUnk_30.mUnk_00.z = 0;
    if (a2) {
        a0->mUnk_104 = a2;
    } else {
        a0->mUnk_104 = &a0->mUnk_30;
    }
    a0->mUnk_58 = a1;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_54 = 0xa646e;
    func_ov028_020d2fd4((struct Unkov028_020d2fd4X *) a0);
}

void func_ov028_020d2f10(struct Unkov028_020d2e74 *a0, s32 a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    if (a0->mUnk_20 != 0) {
        v1 = a0->mUnk_1c + 1;
        a0->mUnk_1c = v1;
        v2 = a0->mUnk_20;
        if (v1 >= v2) {
            a0->mUnk_20 = 0;
            a0->mUnk_58 = a0->mUnk_118;
        } else {
            v3 = a0->mUnk_114 * (v2 - v1) + a0->mUnk_118 * v1;
            v4 = v3 < 0 ? -((u32) -v3 / v2) : (u32) v3 / v2;
            a0->mUnk_58 = v4;
        }
        v5 = a0->mUnk_60;
        if (v5 > 0) {
            v7 = v5 - 0x16c;
            a0->mUnk_60 = v7;
            if (v7 < 0) {
                a0->mUnk_60 = 0;
            }
        } else if (v5 < 0) {
            v6 = v5 + 0x16c;
            a0->mUnk_60 = v6;
            if (v6 > 0) {
                a0->mUnk_60 = 0;
            }
        }
    }
    func_ov028_020d2fd4((struct Unkov028_020d2fd4X *) a0);
}

struct Unkov028_020d2fd4Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020d2fd4Y_2 {
    /* 00 */ struct Unkov028_020d2fd4Z_2 mUnk_00;
};

struct Unkov028_020d2fd4X_2 {
    /* 000 */ s32 pad_00[9];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[3];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 mUnk_48[0xc];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 pad_64[16];
    /* 0a4 */ u8 mUnk_a4[0x30];
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ struct Unkov028_020d2fd4Y_2 *mUnk_104;
    /* 108 */ u8 mUnk_108[0x4];
};

struct Unkov028_020d2fd4W {
    /* 00 */ struct Unkov028_020d2fd4Z_2 mUnk_00;
};

s32 func_0207112c(...);

// non-matching: size, frame: 24 bytes smaller (0x1c4 vs 0x1dc); 85 words differ (first +0x0)
void func_ov028_020d2fd4(struct Unkov028_020d2fd4X_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s64 v14;
    s32 v15;
    struct Unkov028_020d2fd4W sp0;

    sp0.mUnk_00 = a0->mUnk_104->mUnk_00;
    v1 = (u16) a0->mUnk_58 >> 4 << 1;
    v2 = ((s16 *) &data_0209cb44)[v1 + 1];
    v3 = a0->mUnk_54;
    v4 = a0->mUnk_5c;
    v5 = a0->mUnk_60;
    a0->mUnk_24 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    v6 = ((s16 *) &data_0209cb44)[v1];
    v7 = a0->mUnk_54;
    a0->mUnk_28 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v8 = a0->mUnk_54;
    v9 = ((s16 *) &data_0209cb44)[(u16) v4 >> 4 << 1];
    a0->mUnk_2c = (s32) (((s64) v2 * v8 + 0x800) >> 12);
    v10 = a0->mUnk_24;
    a0->mUnk_24 = sp0.mUnk_00.mUnk_00 + (s32) (((s64) v10 * v9 + 0x800) >> 12);
    a0->mUnk_28 = a0->mUnk_28 + sp0.mUnk_00.mUnk_04;
    v11 = ((s16 *) &data_0209cb44)[(u16) v5 >> 4 << 1];
    v12 = ((s16 *) &data_0209cb44)[((u16) v4 >> 4 << 1) + 1];
    v13 = a0->mUnk_2c;
    v14 = ((s64) v11 * v12 + 0x800);
    v15 = ((s16 *) &data_0209cb44)[((u16) v5 >> 4 << 1) + 1];
    a0->mUnk_2c = sp0.mUnk_00.mUnk_08 + (s32) (((s64) v13 * v12 + 0x800) >> 12);
    a0->mUnk_3c = (s32) (v14 >> 12);
    a0->mUnk_40 = v15;
    a0->mUnk_44 = -(s32) (((s64) v11 * v9 + 0x800) >> 12);
    ((s32(*)(...)) func_0207182c)(&a0->mUnk_24, &a0->mUnk_3c, a0->mUnk_104, a0->mUnk_a4);
    func_0207112c(a0->mUnk_a4, a0->mUnk_d4);
    ((s32(*)(...)) VEC_Subtract)(a0->mUnk_104, &a0->mUnk_24, a0->mUnk_48);
    ((s32(*)(...)) VEC_Normalize)(a0->mUnk_48, a0->mUnk_108);
}

void func_ov028_020d31b0(s32 a0) {
    *(volatile s32 *) 0x4000440 = 0;
    G3_LoadMtx44((void *) (a0 + 0x64));
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 2;
    G3_LoadMtx43((void *) (a0 + 0xa4));
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 1;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x400044c = 0;
}

void *func_ov028_020d3228(s32 a0) {
    return func_02012e2c((UnkStruct_020eb9ec *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_020dd700) + 0x1d8)),
                         a0 | 0x10000000);
}

s32 func_ov028_020d3248(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v4 = (u16) (v3 != 0 ? (v1 >> 0x10) * v3 >> 0x10 : v1 >> 0x10);
    return v4;
}

s32 func_ov028_020d3280(struct Unkov028_020d329c *a0) {
    func_020224f0(&data_020b61b0, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov028_020d329c(struct Unkov028_020d329c *a0) {
    func_02022538((s32) (&data_020b61b0), a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov028_020d32b8(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return func_02022664((struct Unk02022610 *) v1, *a0);
}

s32 func_ov028_020d32e0(s32 a0) {
    u16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov028_020d2c7c *v5;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = *(s32 *) ((u8 *) a0 + 4);
    v3 = *(s32 *) ((u8 *) a0 + 8);
    v4 = *(s32 *) ((u8 *) a0 + 0xc);
    v5 = (struct Unkov028_020d2c7c *) (*(s32 *) ((u8 *) &data_ov028_020dd700) + 0x120);
    if (v5 != 0) {
        *(u16 *) ((u8 *) v5 + 0x2c) = v1;
        *(u16 *) ((u8 *) v5 + 0x44) = v1;
        func_ov028_020d2c7c(v5, v2, v3, v4, 0x10000);
    }
    return 0;
}

s32 func_ov028_020d3324(void) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_ov028_020dd700) + 0x120;
    if (v1 != 0) {
        return (*(s32 *) ((u8 *) v1) & 2) == 0;
    }
    return 0;
}

s32 func_ov028_020d3354(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_020dd700) + 0x1d4) = 0x1a;
    *(s32 *) ((u8 *) &data_020bd518) = v1;
    return 0;
}

struct Unkov028_020d233c_6 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_8 mUnk_120;
    /* 168 */ u8 pad_168[0x10];
    /* 178 */ struct Unkov028_020ecde8 *mUnk_178;
    /* 17c */ u8 mUnk_17c[0x38];
    /* 1b4 */ u8 mUnk_1b4[0x14];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unk020c15a8 *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

struct Unkov028_020dd700_6 {
    /* 00 */ struct Unkov028_020d233c_6 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ void *mUnk_10;
};

s32 func_ov028_020d3380(s32 *a0) {
    struct Unkov028_020d233c_6 *v1;

    v1 = (*(struct Unkov028_020dd700_6 *) &data_ov028_020dd700).mUnk_00;
    func_ov028_020d27fc((struct Unkov028_020d27fcZ *) v1, (void *) *a0);
    v1->mUnk_1cc = v1->mUnk_1cc | 1;
    return 0;
}

s32 func_ov028_020d33b0(s32 *a0) {
    func_ov028_020d7910((*(s32 *) &data_ov028_020dd700) + 0x1e0, (s8 *) *a0);
    return 0;
}

s32 func_ov028_020d33d4(s32 *a0) {
    func_ov028_020d7938((*(s32 *) &data_ov028_020dd700) + 0x1e0, (s8 *) *a0);
    return 0;
}

s32 func_ov028_020d33f8(struct Unkov028_020d329c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov028_020d3228 *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v4) {
        if (v3 == 0xc000) {
            v2 = -v2;
        }
        v4->mUnk_1dc = v2 / v1;
        v4->mUnk_1e0 = v1;
        v4->mUnk_1d4 = 6;
    }
    return 0;
}

s32 func_ov028_020d3438(struct Unkov028_020d329c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov028_020d3228 *v4;
    struct Unkov028_020d3438Z b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov028_020d3228 *) func_ov028_020d3228(v1);
    if (v4) {
        func_020139a0((struct Unk020139a0 *) v4->mUnk_b0, (struct Unk020139a0B *) (&b0), v3);
        v4->mUnk_1d4 = 4;
    }
    return 0;
}

struct Unkov028_020d3228_3 {
    /* 000 */ struct Unkov028_020d3490B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0xc];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x78];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov028_020d3490 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov028_020d3490B_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov028_020d3490Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov028_020d3490(struct Unkov028_020d3490 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov028_020d3228_3 *v4;
    struct Unkov028_020d3490Z sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (Unkov028_020d3228_3 *) (func_ov028_020d3228(v1));
    if (v4) {
        ((UnkVirtuals *) v4)->func_v12(&sp0, v3);
    }
    return 0;
}
