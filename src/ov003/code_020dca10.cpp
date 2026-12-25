#include "ov003/code_020dca10.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "main/code_0205787c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_02013b3c.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov002/code_020d6408.h"
#include "unk_virtuals.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020eb170.h"
#include "main/code_020528fc.h"

void UnkStruct_020dc1b4::func_ov003_020dca10() {
    mUnk_1e4 = 0x8000;
    mUnk_1e8 = 0x800;
}

void UnkStruct_020dc1b4::func_ov003_020dca24() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_1e8;
    if (v1 == 0) {
        return;
    }
    v2 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
    v3 = mUnk_1e4 - v1;
    mUnk_1e4 = v3;
    v4 = v2 + v3;
    if (v4 < 0) {
        v4 = 0;
        mUnk_1e8 = v4;
    } else if (v4 > 0x28000) {
        v4 = (v4 - 0x28000 >> 1) + 0x28000;
    }
    mUnk_f0.mUnk_04 = v4;
}

struct Unkov002_0210b5bc_23 {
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

struct Unk0208cfc4_24 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_24 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_24 *mUnk_0c;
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

struct Unk02013730_29 {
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

struct Unk02057ec8C_24 {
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
    /* 064 */ struct Unk0208cfc4_24 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_29 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_24 mUnk_148;
};

struct Unk02057ec8F_24 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_24 *mUnk_0c;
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

struct Unk02057ec8D_24 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_29 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_24 mUnk_148;
};

struct Unkov003_020e3874F_23 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_23 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_24 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_24 mUnk_430;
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

struct Unk02057ec8_24 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_29 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_24 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_29 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_27 {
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

struct Unk02056300_24 {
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

struct Unkov002_020ec5d8_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_24 {
    /* 000 */ struct Unkov002_020ec5d8_24 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_23 *mUnk_108;
    /* 10c */ struct Unk020b617c_23 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_23 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_24 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_23 *mUnk_08;
    /* 0c */ struct Unk020b617c_23 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_25 mUnk_58[1];
};

struct Unk02013d90_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_29 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_29 {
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
    /* 088 */ struct Unk02052a1c_29 mUnk_88;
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

struct Unkov003_020f1e6c_30 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_30 {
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
    /* 07c */ struct Unkov003_020f1e6c_30 mUnk_7c[1];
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

struct Unk0204f2c4_30 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_30 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_29 mUnk_1f8;
};

struct Unk020b617c_23 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_25 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_24 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_28 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_27 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_30 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_24 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_24 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_23 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_24 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_24 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_23 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_24 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_24 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_23 mUnk_2230;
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

struct Unkov003_020dca70Z {
    /* 0000 */ s32 pad_00[94];
    /* 0178 */ s32 mUnk_178;
    /* 017c */ s32 pad_17c[2412];
    /* 272c */ s32 mUnk_272c;
};

// non-matching: size: 8 bytes larger (0x74 vs 0x6c); 4 words differ (first +0x68)
s32 func_ov003_020dca70(void) {
    struct Unkov003_020dca70Z *v1;
    s32 v2;
    s32 v3;

    v1 = *((struct Unkov003_020dca70Z * *(*) (...)) func_ov003_020d0fc4)();
    v2 = v1->mUnk_178 != 0;
    if (v2 == 0) {
        v3 = v1->mUnk_272c == 0;
        if (v3 == 0 || (*(struct Unk020b617c_23 **) &data_020bd31c)->mUnk_1000.mUnk_614 != 1) {
            return 1;
        }
        return 0;
    }
    return 1;
}

struct Unkov003_020dcadc {
    /* 000 */ struct Unkov003_020dcadcB *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ struct Unk02013d90_28 mUnk_f0;
    /* 110 */ u8 pad_110[0x50];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x70];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020dcadcB {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_ov003_020dcadc(struct Unkov003_020dcadc *a0) {
    ((UnkVirtuals *) a0)->func_v8(0xc0000, 0xf0000, 0);
    a0->mUnk_160 = 0x1000;
    a0->mUnk_164 = 0x1000;
    ((s32(*)(...)) func_02013d90)(&a0->mUnk_f0, 0, 0, 0);
    a0->mUnk_1e8 = 0;
    a0->mUnk_1d8 = 0;
    func_0201046c((struct Unk0201046cY *) a0, 1);
}

void func_ov003_020dcb38(struct Unkov003_020dcb38 *a0) {
    a0->mUnk_00 = data_ov003_021195e8;
    a0->mUnk_04 = data_ov003_021195e0;
}

void func_ov003_020dcb54(void) {}

struct Unkov003_020e926c_2 {
    /* 000 */ u8 mUnk_00[0xf4];
    /* 0f4 */ struct Unk020a1e78 *mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 pad_108[0x8];
    /* 110 */ u8 mUnk_110[0xb0c];
    /* c1c */ s32 mUnk_c1c;
    /* c20 */ u8 pad_c20[0x4];
    /* c24 */ s32 mUnk_c24;
    /* c28 */ u8 pad_c28[0x2c];
    /* c54 */ s32 mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ u8 pad_c5c[0xc];
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020e71e0 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x20];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
};

struct Unk020524c8 {
    /* 00 */ struct Unk020a82a8 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk020a1e78 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0xd];
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
};

struct Unk0204effcB {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204effc *mUnk_0c;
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

struct Unk0204effc {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_29 mUnk_b0;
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
    /* 148 */ struct Unk0204effcB mUnk_148;
};

struct Unkov003_020dcc84 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020dce30C_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020dce30B_2 *mUnk_0c;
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

struct Unkov003_020dce30B_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_29 mUnk_b0;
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
    /* 148 */ struct Unkov003_020dce30C_2 mUnk_148;
};

struct Unkov003_020dce30_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unkov003_020dce30B_2 mUnk_10;
    /* 1e4 */ struct Unk020a1e78 *mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ u8 pad_1f0[0x8];
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ u8 pad_1fc[0x4];
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_020dcfc4 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020dcb58 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x155];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x6];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ u8 mUnk_164[0xc];
    /* 0170 */ struct Unk020524c8 mUnk_170;
    /* 01d4 */ struct Unkov003_020e71e0 mUnk_1d4;
    /* 0210 */ struct Unkov003_020dcc84 mUnk_210;
    /* 021c */ u8 pad_21c[0x24];
    /* 0240 */ u8 mUnk_240[0x24fc];
    /* 273c */ struct Unkov003_020e926c_2 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ u8 pad_33b0[0xc];
    /* 33bc */ struct Unk0204effc mUnk_33bc;
    /* 3590 */ struct Unk0204effc mUnk_3590;
    /* 3764 */ struct Unk0204effc mUnk_3764;
    /* 3938 */ struct Unk0204effc mUnk_3938;
    /* 3b0c */ struct Unk0204effc mUnk_3b0c;
    /* 3ce0 */ struct Unk0204effc mUnk_3ce0;
    /* 3eb4 */ struct Unk0204effc mUnk_3eb4;
    /* 4088 */ struct Unkov003_020dce30_2 mUnk_4088;
    /* 428c */ struct Unkov003_020dce30_2 mUnk_428c;
    /* 4490 */ struct Unkov003_020dcfc4 mUnk_4490;
    /* 449c */ u8 pad_449c[0x14];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
};

extern u8 data_ov003_0211b224[];
s32 func_ov003_020dcc70(...);
s32 func_ov003_020e5298(...);
s32 func_ov003_020e71e0(...);
s32 func_ov003_020dcc84(...);
s32 func_ov003_020dccac(...);
s32 func_ov003_020dce1c(...);
s32 func_ov003_020e926c(...);
s32 func_ov003_020dce30(...);
s32 func_ov003_020dcfc4(...);

struct Unkov003_020dcb58 *func_ov003_020dcb58(struct Unkov003_020dcb58 *a0) {
    func_ov003_020dcc70(a0);
    a0->mUnk_00 = data_ov003_0211b224;
    a0->mUnk_160 = 0;
    func_ov003_020dcc80(a0->mUnk_164);
    func_ov003_020e5298(&a0->mUnk_170);
    func_ov003_020e71e0(&a0->mUnk_1d4);
    func_ov003_020dcc84(&a0->mUnk_210);
    ((s32(*)(...)) func_02094fd8)(a0->mUnk_240, 0x14, 0x1d8, func_ov003_020dccac, func_ov003_020dce1c);
    func_ov003_020e926c(&a0->mUnk_273c);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_33bc);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3590);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3764);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3938);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3b0c);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3ce0);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3eb4);
    func_ov003_020dce30(&a0->mUnk_4088);
    func_ov003_020dce30(&a0->mUnk_428c);
    func_ov003_020dcfc4(&a0->mUnk_4490);
    a0->mUnk_159 = 0;
    a0->mUnk_33ac = 0;
    a0->mUnk_33a8 = 0;
    a0->mUnk_44b4 = 0;
    a0->mUnk_44b0 = 0;
    return a0;
}

extern u8 data_ov003_0211b1f4[];

void func_ov003_020dcc70(struct Unkov003_020dcb58 *a0) {
    a0->mUnk_00 = data_ov003_0211b1f4;
}

void func_ov003_020dcc80(u8 *a0) {}

struct Unk020a1e78_12 {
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
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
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

extern struct Unk020a1e78_12 data_020a29a4;
extern struct Unk020a1e78_12 data_ov003_0211b5e4;

void func_ov003_020dcc84(struct Unkov003_020dcc84 *a0) {
    a0->mUnk_00 = (Unk020a1e78 *) (&data_020a29a4);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = (Unk020a1e78 *) (&data_ov003_0211b5e4);
}

void func_ov003_020dcca8(void) {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_ov003_0211b270[];

UnkStruct_ov003_020dccac::UnkStruct_ov003_020dccac() : mUnk_1d4(2) {}

struct Unkov003_020f7a00_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_2 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_2 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_2 mUnk_04;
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

struct Unk02010448_2 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ u8 mUnk_1d8[0xe];
    /* 01e6 */ u8 mUnk_1e6;
    /* 01e7 */ u8 pad_1e7[0x5];
    /* 01ec */ u16 mUnk_1ec;
    /* 01ee */ u8 pad_1ee[0x6];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x48];
    /* 0240 */ u16 mUnk_240;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ s32 mUnk_248;
    /* 024c */ u8 mUnk_24c;
    /* 024d */ u8 pad_24d[0xf];
    /* 025c */ u8 mUnk_25c;
    /* 025d */ u8 pad_25d[0x2f];
    /* 028c */ struct Unkov003_020f7a00_2 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_29 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_2 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

struct Unk02010448_2 *func_ov003_020dce1c(struct Unk02010448_2 *a0) {
    func_02010448((void **) a0);
    return a0;
}

extern u8 data_ov003_0211b500[];

UnkStruct_020dce30::UnkStruct_020dce30() : mUnk_200(0) {
    mUnk_00 = 0x1000;
}

void func_ov003_020dcfc0(void) {}

extern struct Unk020a1e78_12 data_ov003_0211b518;

void func_ov003_020dcfc4(struct Unkov003_020dcfc4 *a0) {
    a0->mUnk_00 = (Unk020a1e78 *) (&data_020a29a4);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = (Unk020a1e78 *) (&data_ov003_0211b518);
}

void func_ov003_020dcfe8(void) {}

struct Unkov003_020dcb58 *func_ov003_020dcfec(struct Unkov003_020dcb58 *a0) {
    ((s32(*)(...)) func_ov003_020dcc70)(a0);
    a0->mUnk_00 = ((u8 *) &data_ov003_0211b224);
    a0->mUnk_160 = 0;
    func_ov003_020dcc80(a0->mUnk_164);
    ((s32(*)(...)) func_ov003_020e5298)(&a0->mUnk_170);
    ((s32(*)(...)) func_ov003_020e71e0)(&a0->mUnk_1d4);
    ((s32(*)(...)) func_ov003_020dcc84)(&a0->mUnk_210);
    func_02094fd8(a0->mUnk_240, 0x14, 0x1d8, func_ov003_020dccac, func_ov003_020dce1c);
    ((s32(*)(...)) func_ov003_020e926c)(&a0->mUnk_273c);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_33bc);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3590);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3764);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3938);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3b0c);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3ce0);
    func_0204effc((UnkStruct_020103f4 *) &a0->mUnk_3eb4);
    ((s32(*)(...)) func_ov003_020dce30)(&a0->mUnk_4088);
    ((s32(*)(...)) func_ov003_020dce30)(&a0->mUnk_428c);
    ((s32(*)(...)) func_ov003_020dcfc4)(&a0->mUnk_4490);
    a0->mUnk_159 = 0;
    a0->mUnk_33ac = 0;
    a0->mUnk_33a8 = 0;
    a0->mUnk_44b4 = 0;
    a0->mUnk_44b0 = 0;
    return a0;
}

s32 func_ov003_020dd640(...);
s32 func_ov003_020e7214(...);

void **func_ov003_020dd104(void **a0) {
    *a0 = data_ov003_0211b224;
    func_ov003_020dd640(a0);
    func_020103f4(a0 + 4263);
    func_020103f4(a0 + 4134);
    func_020103f4(a0 + 4013);
    func_020103f4(a0 + 3896);
    func_020103f4(a0 + 3779);
    func_020103f4(a0 + 3662);
    func_020103f4(a0 + 3545);
    func_020103f4(a0 + 3428);
    func_020103f4(a0 + 3311);
    func_ov003_020e92ac((struct Unkov003_020e92f4W *) (a0 + 2511));
    func_02095118(a0 + 144, 0x14, 0x1d8, func_ov003_020dce1c);
    func_ov003_020e7214(a0 + 117);
    ((UnkStruct_020e5298 *) (a0 + 92))->UnkStruct_020e5298::~UnkStruct_020e5298();
    return a0;
}

void **func_ov003_020dd1c4(void **a0) {
    *a0 = data_ov003_0211b224;
    func_ov003_020dd640(a0);
    func_020103f4(a0 + 4263);
    func_020103f4(a0 + 4134);
    func_020103f4(a0 + 4013);
    func_020103f4(a0 + 3896);
    func_020103f4(a0 + 3779);
    func_020103f4(a0 + 3662);
    func_020103f4(a0 + 3545);
    func_020103f4(a0 + 3428);
    func_020103f4(a0 + 3311);
    func_ov003_020e92ac((struct Unkov003_020e92f4W *) (a0 + 2511));
    func_02095118(a0 + 144, 0x14, 0x1d8, func_ov003_020dce1c);
    func_ov003_020e7214(a0 + 117);
    ((UnkStruct_020e5298 *) (a0 + 92))->UnkStruct_020e5298::~UnkStruct_020e5298();
    func_0200119c(a0);
    return a0;
}

struct Unkov003_020dd34cZ {
    /* 00 */ s32 pad_00[2];
};

struct Unkov003_020dd34cY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020dd34cX {
    /* 0000 */ struct Unkov003_020dd34cZ mUnk_00[1];
    /* 0008 */ u8 pad_08[0x1];
    /* 0009 */ u8 mUnk_09;
    /* 000a */ u8 mUnk_0a;
    /* 000b */ u8 mUnk_0b;
    /* 000c */ u8 mUnk_0c;
    /* 000d */ u8 pad_0d[0x1];
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u8 pad_12[0x8];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 mUnk_1e;
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6e];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x2];
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u8 pad_96[0x42];
    /* 00d8 */ s32 mUnk_d8;
    /* 00dc */ s32 mUnk_dc;
    /* 00e0 */ s32 mUnk_e0;
    /* 00e4 */ u16 mUnk_e4;
    /* 00e6 */ u8 mUnk_e6;
    /* 00e7 */ u8 mUnk_e7;
    /* 00e8 */ u8 mUnk_e8;
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 mUnk_ea;
    /* 00eb */ u8 pad_eb[0x1];
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ u8 pad_f8[0x16];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 pad_110[1];
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 pad_11c[7];
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 pad_13c[1];
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x16];
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 pad_15b[0x15];
    /* 0170 */ struct Unkov003_020dd34cY *mUnk_170;
    /* 0174 */ s32 pad_174[24];
    /* 01d4 */ u8 mUnk_1d4[0x3c];
    /* 0210 */ u8 mUnk_210[0x2c];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ s32 pad_240[2360];
    /* 2720 */ u8 mUnk_2720;
    /* 2721 */ u8 pad_2721[0xb];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 pad_2734[2];
    /* 273c */ u8 mUnk_273c[0xc6c];
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ s32 pad_33b4[1087];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ s32 pad_44b4[2];
    /* 44bc */ s32 mUnk_44bc;
    /* 44c0 */ s32 mUnk_44c0;
    /* 44c4 */ s32 mUnk_44c4;
    /* 44c8 */ s32 mUnk_44c8;
};

extern s32 data_ov003_0211e224;
s32 func_ov003_020e725c(...);
s32 func_ov003_020e78a0(...);
s32 _Znwm(...);
s32 func_ov003_020eb850(...);
s32 func_ov003_020d4774(...);

// non-matching: regs, order: 77 words differ (first +0x18)
void func_ov003_020dd34c(struct Unkov003_020dd34cX *a0, s32 a1) {
    struct Unkov003_020dd34cY **v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov003_020dd34cZ *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    a0->mUnk_09 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_0b = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_140 = 0xff;
    a0->mUnk_138 = 0xff;
    a0->mUnk_92 = 0;
    a0->mUnk_94 = 0;
    a0->mUnk_0e = 0xf;
    a0->mUnk_1e = 0;
    a0->mUnk_1f = -1;
    a0->mUnk_1a = 0;
    a0->mUnk_44c8 = data_ov003_0211e224;
    if (a1 == 0) {
        return;
    }
    v1 = &a0->mUnk_170;
    ((UnkVirtuals *) v1)->func_v2(0x100);
    func_ov003_020e725c(a0->mUnk_1d4, 0x100);
    func_ov003_020e78a0(a0->mUnk_210);
    a0->mUnk_15a = 0;
    a0->mUnk_23f = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_2720 = 0;
    ((s32(*)(...)) func_ov003_020e92c8)(a0->mUnk_273c, a0);
    v2 = 0;
    a0->mUnk_1b = v2;
    a0->mUnk_1c = v2;
    a0->mUnk_1d = v2;
    a0->mUnk_10 = 0x1c0;
    a0->mUnk_e0 = v2;
    a0->mUnk_e6 = v2;
    a0->mUnk_e4 = v2;
    a0->mUnk_d8 = v2;
    a0->mUnk_dc = v2;
    a0->mUnk_e7 = v2;
    a0->mUnk_e8 = v2;
    a0->mUnk_e9 = v2;
    a0->mUnk_ea = v2;
    while (v2 < 8) {
        v3 = &a0->mUnk_00[v2];
        *(s32 *) ((u8 *) v3 + 0x98) = 0;
        v2++;
        *(s32 *) ((u8 *) v3 + 0x9c) = 0;
    }
    a0->mUnk_10e = 0;
    a0->mUnk_114 = 0;
    a0->mUnk_118 = 0;
    a0->mUnk_11a = 0;
    a0->mUnk_f4 = 0;
    a0->mUnk_ec = 0;
    a0->mUnk_f0 = 0;
    a0->mUnk_44bc = (*(s32 *) &data_020bd31c);
    a0->mUnk_272c = 0;
    a0->mUnk_2730 = 0;
    a0->mUnk_44c0 = (*(s32 *) &data_ov003_0211e230);
    a0->mUnk_44c4 = (*(s32 *) &data_ov003_0211e234);
    v4 = _Znwm(0x5d4);
    if (v4 != 0) {
        ((s32(*)(...)) func_02013730)(v4 + 0x10);
        ((s32(*)(...)) func_02094fd8)(v4 + 0x58, 3, 0x1d4, func_0204effc, func_020103f4);
    }
    a0->mUnk_44b0 = v4;
    ((s32(*)(...)) func_0205aea4)(v4, 2);
    if (((s32(*)(...)) func_ov003_020d4088)(a0->mUnk_44c8) == 0) {
        if (((s32(*)(...)) func_ov003_020d40cc)(a0->mUnk_44c8) != 0) {
            ((s32(*)(...)) func_ov003_020ed18c)(((s32(*)(...)) func_ov003_020e0518)(a0));
            v4 = ((s32(*)(...)) func_ov003_020d40e0)() == 0;
            v5 = _Znwm(0xedc);
            if (v5 != 0) {
                v5 = ((s32(*)(...)) func_ov003_020eb7c4)(v5);
            }
            a0->mUnk_33ac = v5;
            func_ov003_020eb850(v5, 7, a0, v4);
            v6 = (s32) new Unkov003_020da348;
            a0->mUnk_33b0 = v6;
            ((s32(*)(...)) func_ov003_020da39c)(v6);
            v7 = (s32) new UnkStruct_020d4908;
            a0->mUnk_33a8 = v7;
        } else {
            v8 = _Znwm(0xedc);
            if (v8 != 0) {
                v8 = ((s32(*)(...)) func_ov003_020eb7c4)(v8);
            }
            a0->mUnk_33ac = v8;
            func_ov003_020eb850(v8, 1, a0, 1);
        }
    } else {
        v9 = (s32) new UnkStruct_020d4908;
        a0->mUnk_33a8 = v9;
        func_ov003_020d4774(v9);
    }
    if (((s32(*)(...)) func_ov003_020d40cc)(a0->mUnk_44c8) == 0) {
        a0->mUnk_23c = 0;
        a0->mUnk_23d = 0;
    }
}
