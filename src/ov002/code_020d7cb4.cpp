#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c43c.h"
#include "code_02079c48.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov002/code_02106254.h"
#include "ov002/code_020f80d0.h"
#include "main/code_02000b98.h"
#include "main/code_02014748.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_02104334.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02022000.h"
#include "main/code_02020bd4.h"
#include "main/code_020596a0.h"
#include "main/code_02022580.h"

struct Unkov002_020d7cb4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x828];
    /* 830 */ s32 mUnk_830;
    /* 834 */ u8 pad_834[0x1c];
    /* 850 */ s32 mUnk_850;
    /* 854 */ u8 pad_854[0x20];
    /* 874 */ u8 mUnk_874;
};

u8 data_ov002_02126160[128];

void func_ov002_020d7cb4(struct Unkov002_020d7cb4 *a0) {
    s32 v2;
    s32 v4;

    a0->mUnk_04 = (a0->mUnk_04 & ~1) | 1;
    v2 = (u32) (a0->mUnk_874 << 0x1f) >> 0x1f != 0 ? a0->mUnk_830 | 2 : a0->mUnk_830 & ~2;
    a0->mUnk_830 = v2;
    v4 = (u32) (a0->mUnk_874 << 0x1e) >> 0x1f != 0 ? a0->mUnk_850 | 2 : a0->mUnk_850 & ~2;
    a0->mUnk_850 = v4;
}

void UnkStruct_02105db8::func_v6() {
    (*(s32 *) ((u8 *) this + 0x834)) = (*(s32 *) ((u8 *) this + 0x834)) | 2;
    mUnk_04_0 = 1;
}

struct Unkov002_0210b5bc_20 {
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

struct Unk0208cfc4_21 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_24 {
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

struct Unk02057ec8E_21 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_21 *mUnk_0c;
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

struct Unk02057ec8C_21 {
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
    /* 064 */ struct Unk0208cfc4_21 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_24 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_21 mUnk_148;
};

struct Unk02057ec8F_21 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_21 *mUnk_0c;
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

struct Unk02057ec8D_21 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_24 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_21 mUnk_148;
};

struct Unkov003_020e3874B_21 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_20 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_21 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_21 mUnk_430;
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

struct Unk02057ec8_21 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_24 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_22 {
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

struct Unk02057ec8B_21 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_24 mUnk_10;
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

struct Unk02058a20G_20 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_21 {
    /* 000 */ struct Unkov002_020ec5d8_21 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_20 *mUnk_108;
    /* 10c */ struct Unk020b617c_20 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_23 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_20 *mUnk_08;
    /* 0c */ struct Unk020b617c_20 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_25 mUnk_58[1];
};

struct Unk02013d90_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_53 {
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

struct Unk02052a1c_32 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_32 {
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
    /* 088 */ struct Unk02052a1c_32 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_53 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_53 mUnk_1e8;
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

struct Unkov003_020f1e6c_26 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_26 {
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
    /* 07c */ struct Unkov003_020f1e6c_26 mUnk_7c[1];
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

struct Unk0204f2c4_26 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_26 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_32 mUnk_1f8;
};

struct Unk020b617c_20 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_53 *mUnk_04;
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
    /* 00b4 */ struct Unkov002_020e98a4_23 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_26 mUnk_f0;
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
    /* 01d8 */ struct Unk0204f2c4_26 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_23 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_23 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_20 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_21 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_22 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_21 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_21 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_21 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_20 mUnk_2230;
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

struct Unk02012ae0_31 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_30 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_31 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_31 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_30 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_30 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_31 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c_20 *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_31 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_30 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_53 mUnk_260;
    /* 298 */ struct Unk02012ae0_31 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_14 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_31 mUnk_400;
};

struct Unk020b6468_14 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_14 mUnk_e8;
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

struct Unk020154ec_7 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0x68];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x44];
    /* b4 */ s32 mUnk_b4;
};

struct Unk02014748_5 {
    /* 00 */ u8 pad_00[0x2c];
};

struct Unk02013fc4_5 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x20];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ u8 pad_48[0x10];
    /* 0058 */ struct Unk020154ec_7 mUnk_58;
    /* 0110 */ u8 pad_110[0x38];
    /* 0148 */ struct Unk02014748_5 mUnk_148;
    /* 0174 */ u8 pad_174[0xf84];
    /* 10f8 */ s32 mUnk_10f8;
    /* 10fc */ u8 pad_10fc[0x4c];
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ u8 pad_1150[0x8];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ u8 pad_1160[0xc];
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ s32 mUnk_1170;
};

struct Unkov002_02105924_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020d3894B_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_18 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_18 mUnk_70;
};

struct Unkov002_020d87d4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0203f898_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0203fa74C ***mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unkov002_020d7d20_2 {
    /* 0000 */ u8 mUnk_00[0xb0];
    /* 00b0 */ struct Unk0200d1d4_18 mUnk_b0;
    /* 0128 */ u8 pad_128[0xb28];
    /* 0c50 */ struct Unk02013fc4_5 mUnk_c50;
    /* 1dc4 */ u8 pad_1dc4[0x30];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ u8 pad_1df8[0x74];
    /* 1e6c */ struct Unkov003_0211e4dc_53 mUnk_1e6c;
    /* 1ea4 */ u8 pad_1ea4[0x38];
    /* 1edc */ struct Unkov003_0211e4dc_53 mUnk_1edc;
    /* 1f14 */ u8 pad_1f14[0x24];
    /* 1f38 */ struct Unk02012ae0_31 *mUnk_1f38;
    /* 1f3c */ struct Unk02012ae0_31 *mUnk_1f3c;
    /* 1f40 */ u8 pad_1f40[0x4];
    /* 1f44 */ s32 mUnk_1f44;
    /* 1f48 */ s32 mUnk_1f48;
    /* 1f4c */ u8 mUnk_1f4c[0x28];
    /* 1f74 */ struct Unk0203f898_4 mUnk_1f74;
    /* 1f84 */ u8 pad_1f84[0x14];
    /* 1f98 */ struct Unkov002_02105924_5 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x30];
    /* 1fe8 */ u8 mUnk_1fe8[0x30];
    /* 2018 */ u8 mUnk_2018[0x18];
    /* 2030 */ u8 mUnk_2030[0x18];
    /* 2048 */ u8 mUnk_2048[0x1e0];
    /* 2228 */ struct Unkov002_020d87d4B mUnk_2228;
    /* 2230 */ u8 pad_2230[0x34];
    /* 2264 */ s32 mUnk_2264;
    /* 2268 */ u8 pad_2268[0x4c];
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u8 pad_22b8[0xc];
    /* 22c4 */ struct Unkov003_0211e4dc_53 mUnk_22c4;
    /* 22fc */ struct Unk02012ae0_31 mUnk_22fc;
    /* 2310 */ u8 pad_2310[0x6c];
    /* 237c */ struct Unk02012ae0_31 *mUnk_237c;
};

extern u8 data_ov002_02126160[];
extern u8 data_ov002_02129248[];
extern s32 data_ov002_02129914;
extern s32 data_ov002_02129918;
extern s32 data_ov002_0212991c;
s32 func_02012ae0(...);
s32 func_ov002_02105978(...);
s32 func_ov002_020e8f30(...);
s32 func_ov002_02105aac(...);
s32 func_02023108(...);
s32 func_ov002_020d87d4(...);
s32 func_02021f7c(...);

void func_ov002_020d7d20(struct Unkov002_020d7d20_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200e978((struct Unk0200e724Z *) &a0->mUnk_1edc);
    func_02012ae0(&a0->mUnk_22fc);
    func_0200e978((struct Unk0200e724Z *) &a0->mUnk_22c4);
    v1 = a0->mUnk_1f48;
    if (v1 != 0) {
        func_ov002_021065e8((UnkStruct_02106564 *) v1);
    }
    func_ov002_02105978(&a0->mUnk_1f98);
    v2 = a0->mUnk_1f44;
    if (v2 != 0) {
        func_02012ae0(v2);
    }
    func_02012ae0(a0->mUnk_1f3c);
    func_02012ae0(a0->mUnk_1f38);
    func_ov002_020e8f30(data_ov002_02129248);
    func_0200e978((struct Unk0200e724Z *) &a0->mUnk_1e6c);
    v3 = a0->mUnk_1df4;
    if (v3 != 0) {
        delete (UnkStruct_020f8854 *) v3;
        a0->mUnk_1df4 = 0;
    }
    func_02002150((struct Unk02002150Z *) a0->mUnk_1f4c);
    func_ov002_02105aac(a0->mUnk_2048);
    v4 = a0->mUnk_22b4;
    if (v4 != 0xffff) {
        func_020091b0(&data_020aa770, v4);
        a0->mUnk_22b4 = 0xffff;
    }
    func_02002150((struct Unk02002150Z *) a0->mUnk_2030);
    func_02002150((struct Unk02002150Z *) a0->mUnk_2018);
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fe8);
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fb8);
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fa0);
    func_02014890((struct UnkStruct_0201461c *) &a0->mUnk_c50);
    func_0203fa74((struct Unk0203f8f4Z *) &a0->mUnk_1f74);
    data_ov002_02129918 = 0;
    data_ov002_02129914 = 0;
    data_ov002_0212991c = 0;
    func_02023108(&data_020b6468);
    func_ov002_020d3bc8((struct UnkStruct_020d3894 *) &a0->mUnk_b0);
    func_ov002_021048f4((UnkStruct_0210132c *) data_ov002_02126160);
    func_ov002_020d87d4(a0);
    func_02021f7c(&data_020b617c);
}

struct Unkov002_020d7ed8Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020d7ed8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02105b6c(...);

void func_ov002_020d7ed8(struct Unkov002_020d7ed8Z **a0, s32 a1) {
    struct Unkov002_020d7ed8Y *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    struct Unkov002_020d7ed8Y *v6;

    ((s32 (*)(...)) func_ov002_020ec858)(((u8 *) &data_ov002_021298b0));
    ((s32 (*)(...)) func_ov002_020eccd4)(((u8 *) &data_ov002_021298dc));
    func_ov002_02105b6c(a0 + 2066);
    ((UnkVirtuals *) a0)->func_v10();
    v1 = ((struct Unkov002_020d7ed8Y *) &data_020bd32c);
    ((s32 (*)(...)) func_0205c668)(v1);
    for (v2 = 0; v2 < 4; v2++) {
        for (v3 = 0; v3 < ((s32 (*)(...)) func_0205cbb4)((((struct Unkov002_020d7ed8Y *) &data_020bd32c)), v2); v3++) {
            v4 = ((s32 (*)(...)) func_0205ccf0)(v1, v3, v2);
            if (a1 == (0xfff & (v4 >> 0x10))) {
                v5 = v1->mUnk_00 + (v1->mUnk_04 << 2);
                *(s32 *)((u8 *)v5 + 0x1ce8) |= 1 << (u16)v4;
            }
        }
    }
    v6 = ((struct Unkov002_020d7ed8Y *) &data_020bd32c);
    *(u16 *)((u8 *)v6->mUnk_00 + (v6->mUnk_04 << 2) + 0x2c) = a1;
}

struct Unkov002_020ea670_8 {
    /* 00 */ struct Unkov002_020ea670B *mUnk_00;
    /* 04 */ u8 pad_04[0x130];
};

struct Unkov002_020ea29c_7 {
    /* 000 */ struct Unkov002_020ea29cB *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x108];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020ea270_7 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ struct Unkov002_020ea670_8 mUnk_34;
    /* 168 */ u8 pad_168[0x86c];
    /* 9d4 */ struct Unkov002_020ea29c_7 *mUnk_9d4;
    /* 9d8 */ struct Unkov002_020ea29c_7 mUnk_9d8;
};

struct Unkov002_020ffae4_6 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_020ffbe0 *mUnk_04;
};

struct Unkov002_020d4140_4 {
    /* 0000 */ struct Unkov002_020d8200_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0x124];
    /* 0128 */ struct Unk020b617c *mUnk_128;
    /* 012c */ struct Unk020b617c *mUnk_12c;
    /* 0130 */ struct Unkov002_020ea270_7 mUnk_130;
    /* 0c3c */ u8 pad_c3c[0x11c0];
    /* 1dfc */ struct Unkov003_0211e4dc_53 mUnk_1dfc;
    /* 1e34 */ struct Unkov003_0211e4dc_53 mUnk_1e34;
    /* 1e6c */ struct Unkov003_0211e4dc_53 mUnk_1e6c;
    /* 1ea4 */ struct Unkov003_0211e4dc_53 mUnk_1ea4;
    /* 1edc */ struct Unkov003_0211e4dc_53 mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ u8 pad_1f18[0x18];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x4];
    /* 1f38 */ struct Unk020c15a8 *mUnk_1f38;
    /* 1f3c */ struct Unk020c15a8 *mUnk_1f3c;
    /* 1f40 */ s32 mUnk_1f40;
    /* 1f44 */ struct Unkov002_02129960B **mUnk_1f44;
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0x4c];
    /* 1f98 */ struct Unkov002_02105924_5 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ struct Unk02001fa4_31 mUnk_1fd0;
    /* 2284 */ u8 pad_2284[0x2c];
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x2];
    /* 22bc */ struct Unkov002_020ffae4_6 mUnk_22bc;
    /* 22c4 */ struct Unkov003_0211e4dc_53 mUnk_22c4;
    /* 22fc */ struct Unkov002_020d4f3cB *mUnk_22fc;
    /* 2300 */ u8 pad_2300[0x20];
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ u8 pad_232c[0x1c];
    /* 2348 */ struct Unk0200bb78 **mUnk_2348;
    /* 234c */ struct Unkov002_020d4140C *mUnk_234c;
    /* 2350 */ struct Unkov002_020d4140C *mUnk_2350;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ struct Unk0200bb78 *mUnk_235c;
    /* 2360 */ struct Unk0200bb78 *mUnk_2360;
    /* 2364 */ struct Unk0200bb78 *mUnk_2364;
    /* 2368 */ struct Unkov002_020d4140C *mUnk_2368;
    /* 236c */ struct Unk0200bb78 **mUnk_236c;
    /* 2370 */ struct Unk0200bb78 **mUnk_2370;
    /* 2374 */ struct Unk0200bb78 **mUnk_2374;
    /* 2378 */ struct Unk020b617c *mUnk_2378;
    /* 237c */ struct Unkov002_0210dc74B **mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3320];
    /* 56a0 */ u8 mUnk_56a0[0x4];
};

struct Unkov002_020d8200_2 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x1c];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x20];
    /* 7c */ s32 (*mUnk_7c)(...);
};

struct Unkov002_020d8200Z {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
};

typedef s32 (*FN)(...);

void func_ov002_020d7fd4(UnkStruct_020d3fe4 *a0) {
    UnkStruct_020103f4 *v1;
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (data_020bd32c.func_0205c3a4_inline()->func_ov002_020d1cec_inline2(i)) {
            v1 = a0->mUnk_1f38->func_02012dd0(i);
            if (v1) {
                v1->func_v7();
            }
        }
    }
    a0->func_ov002_020d9f5c(TRUE);
    a0->mUnk_128->func_v35();
    if (a0->mUnk_12c) {
        a0->mUnk_12c->func_v10(a0->func_v11(-1)->func_v11());
    }
    func_ov002_020ea78c((struct UnkStruct_02012934 *) &data_ov002_0212981c, a0->func_v11(-1)->func_v11());
    func_ov002_020eb454((struct UnkStruct_020eb454 *) &data_ov002_02129858, a0->func_v11(-1)->func_v11());
    if (!data_020b617c.func_02021c0c() && !data_020b617c.func_02021af8()) {
        func_02021850((struct Unk020b617c_24 *) &data_020b617c);
        data_020b617c.func_02021900(0);
    }
    a0->mUnk_2048.func_ov002_02105abc();
    if ((data_020bd32c.func_0205c3a4(11) || data_020bd32c.func_0205c3a4(18) || data_020bd32c.func_0205c3a4(19)) &&
        !data_020bd32c.func_0205c3a4_inline()->mUnk_00_5 && a0->mUnk_22b8 == 0 &&
        !data_020bd32c.func_0205c3a4_inline()->mUnk_00_7) {
        a0->mUnk_2184->func_0205a6a4(1, 1);
    } else {
        a0->mUnk_2184->func_0205a6a4(1, 0);
    }
    func_ov002_020ec858((struct Unkov002_020ec858 *) &data_ov002_021298b0);
    func_ov002_020eccd4((struct Unkov002_020eccd4 *) data_ov002_021298dc);
}

void func_ov002_020d8200(struct Unkov002_020d4140_4 *a0, s32 a1, s32 a2) {
    struct Unkov002_020d8200Z *v1;
    s32 v2;

    ((s32(*)(...)) func_ov002_020d7ed8)(a0, a1);
    v1 = (Unkov002_020d8200Z *) (((UnkVirtuals *) a0)->func_v31());
    ((s32(*)(...)) MIi_CpuClearFast)(0, v1, 0xac);
    (*(*(FN **) &data_020b7954))(((FN **) &data_020b7954), a1, a2, v1);
    v2 = a1 << 0x10;
    v1->mUnk_48 = v2 | 0x20000000;
    v1->mUnk_4c = v2 | 0x30000000;
    ((UnkVirtuals *) a0)->func_v9(v1);
    func_ov002_020d7fd4((UnkStruct_020d3fe4 *) a0);
}

struct Unkov002_020d828cZ {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0xa];
    /* 5a */ u16 mUnk_5a;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
};

// non-matching: regs: 18 words differ (first +0x4)
void func_ov002_020d828c(struct Unkov002_020d4140_4 *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
    struct Unkov002_020d828cZ *v1;
    s32 v2;

    ((s32(*)(...)) func_ov002_020d7ed8)(a0, a1);
    v1 = (Unkov002_020d828cZ *) (((UnkVirtuals *) a0)->func_v31());
    ((s32(*)(...)) MIi_CpuClearFast)(0, v1, 0xac);
    (*(*(FN **) &data_020b7954))(((FN **) &data_020b7954), a1, -1, v1);
    v1->mUnk_5a = a2;
    v1->mUnk_5c = a3;
    v2 = a1 << 0x10;
    v1->mUnk_5e = a4;
    v1->mUnk_48 = v2 | 0x20000000;
    v1->mUnk_4c = v2 | 0x30000000;
    ((UnkVirtuals *) a0)->func_v9(v1);
    func_ov002_020d7fd4((UnkStruct_020d3fe4 *) a0);
}

struct Unk0205f364_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 mUnk_08;
};

struct Unkov002_020d832cZ {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0xa];
    /* 5a */ u16 mUnk_5a;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
};

extern u8 data_020bd3f4[];
struct Unk0205f364_2 *func_0205f364(...);
s32 func_ov002_020d8744(...);
s32 func_ov002_020d85e8(...);

void func_ov002_020d832c(struct Unkov002_020d4140_4 *a0, s32 a1) {
    struct Unk0205f364_2 *v1;
    struct Unkov002_020d832cZ *v2;

    v1 = func_0205f364(data_020bd3f4, a1);
    ((s32(*)(...)) func_ov002_020d7ed8)(a0, v1->mUnk_00);
    func_ov002_020d8744(a0);
    func_ov002_020d85e8(a0, a1);
    v2 = (Unkov002_020d832cZ *) (((UnkVirtuals *) a0)->func_v31());
    ((s32(*)(...)) MIi_CpuClearFast)(0, v2, 0xac);
    (*(*(FN **) &data_020b7954))(((FN **) &data_020b7954), v1->mUnk_00, -1, v2);
    v2->mUnk_5a = v1->mUnk_04;
    v2->mUnk_5c = v1->mUnk_06;
    v2->mUnk_5e = 0x4000;
    v2->mUnk_48 = (v1->mUnk_00 << 0x10) | 0x20000000;
    v2->mUnk_4c = (v1->mUnk_00 << 0x10) | 0x30000000;
    ((UnkVirtuals *) a0)->func_v9(v2);
    func_ov002_020d7fd4((UnkStruct_020d3fe4 *) a0);
}
