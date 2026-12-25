#include "ov003/code_021018e4.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_020596a0.h"
#include "main/code_0205aab0.h"
#include "main/code_0205d0e8.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02112084.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "ov003/code_02116654.h"
#include "main/code_02006ae4.h"
#include "code_02069274.h"
#include "unk_virtuals.h"
#include "ov002/code_0211ccb8.h"

struct Unkov003_02125534 *UnkStruct_0211c94c::func_v6(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov003_02125534;
        case 5:
            return &data_ov003_02125870;
        case 3:
            return &data_ov003_021255cc;
        case 4:
            func_ov003_020d3a5c(mUnk_23b0);
            return &data_ov003_02125858;
        case 2:
            mUnk_23b0->mUnk_1c = 0;
            return &data_ov003_02125564;
        case 6:
            return &data_ov003_021258bc;
        case 7:
            return &data_ov003_021258dc;
        case 8:
            return &data_ov003_02126264;
    }
    return 0;
}

struct Unkov003_02125534 data_ov003_02125858;

void func_ov003_0210199c(UnkStruct_0211c94c *a0, void *a1) {
    func_ov003_021019cc(a0);
    MI_CpuCopy8(a1, a0->mUnk_2230, GetStringLength(a1));
}

void func_ov003_021019cc(UnkStruct_0211c94c *a0) {
    MI_CpuFill8(a0->mUnk_2230, 0, 0x20);
}

struct Unkov002_0210b5bc_52 {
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

struct Unk0208cfc4_53 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_53 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_53 *mUnk_0c;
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

struct Unk02013730_74 {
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

struct Unk02057ec8C_53 {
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
    /* 064 */ struct Unk0208cfc4_53 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_74 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_53 mUnk_148;
};

struct Unk02057ec8F_53 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_53 *mUnk_0c;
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

struct Unk02057ec8D_53 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_74 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_53 mUnk_148;
};

struct Unkov003_020e3874F_52 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_52 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_53 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_53 mUnk_430;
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

struct Unk02057ec8_53 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_74 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_53 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_74 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_63 {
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

struct Unk02056300_53 {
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

struct Unkov002_020ec5d8_53 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_53 {
    /* 000 */ struct Unkov002_020ec5d8_53 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_52 *mUnk_108;
    /* 10c */ struct Unk020b617c_52 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_52 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_53 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_53 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_53 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_52 *mUnk_08;
    /* 0c */ struct Unk020b617c_52 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_58 mUnk_58[1];
};

struct Unk02013d90_63 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_73 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_73 {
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
    /* 088 */ struct Unk02052a1c_73 mUnk_88;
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

struct Unkov003_020f1e6c_67 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_67 {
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
    /* 07c */ struct Unkov003_020f1e6c_67 mUnk_7c[1];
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

struct Unk0204f2c4_67 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_67 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_73 mUnk_1f8;
};

struct Unk020b617c_52 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_58 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_53 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_63 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_63 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_67 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_53 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_53 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_52 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_53 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_53 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_52 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_53 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_53 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_52 mUnk_2230;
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

struct Unkov003_021019e8 {
    /* 0000 */ u8 pad_00[0x2254];
    /* 2254 */ s32 mUnk_2254[8];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
};

struct Unk020b617c_52 *func_ov003_021019e8(struct Unkov003_021019e8 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020b617c_52 *v3;

    v1 = a0->mUnk_2274;
    if (v1 < 8 && !a0->mUnk_2278) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == a0->mUnk_2254[v2]) {
                return 0;
            }
        }
        a0->mUnk_2274 = a0->mUnk_2274 + 1;
        a0->mUnk_2254[v1] = a1;
        v3 = (struct Unk020b617c_52 *) func_0200910c((void *) &data_020aa770, a1);
        if (func_0200937c((struct Unk02009370 *) v3) == 1) {
            return v3;
        }
        a0->mUnk_2278 = (int) (v3);
    }
    return 0;
}

struct Unkov003_02101e64_5 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02116228B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02100de4C_3 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ struct Unkov003_02116228B_3 mUnk_90;
    /* 09c */ u8 pad_9c[0xa58];
    /* af4 */ struct Unkov003_02101e64_5 mUnk_af4;
    /* b1c */ u8 mUnk_b1c[0xd0];
    /* bec */ struct Unkov003_02100de4N *mUnk_bec;
    /* bf0 */ u8 pad_bf0[0x10];
    /* c00 */ u8 mUnk_c00[0x14];
    /* c14 */ s32 mUnk_c14;
    /* c18 */ u8 pad_c18[0x1c];
    /* c34 */ s32 mUnk_c34;
};

struct Unkov003_02114dc4_5 {
    /* 000 */ struct Unkov003_02114dc4B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x124];
    /* 1d4 */ struct Unkov003_02114dc4G *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xac];
    /* 284 */ u8 mUnk_284[0x4cc];
    /* 750 */ struct Unkov003_02114dc4H *mUnk_750;
    /* 754 */ u8 pad_754[0xac];
    /* 800 */ u8 mUnk_800[0x8c];
    /* 88c */ s32 mUnk_88c;
    /* 890 */ u8 pad_890[0x94];
    /* 924 */ struct Unkov003_02114dc4I *mUnk_924;
    /* 928 */ u8 pad_928[0xac];
    /* 9d4 */ u8 mUnk_9d4[0x8c];
    /* a60 */ s32 mUnk_a60;
    /* a64 */ u8 pad_a64[0x94];
    /* af8 */ struct Unkov003_02114dc4J *mUnk_af8;
    /* afc */ u8 pad_afc[0xac];
    /* ba8 */ u8 mUnk_ba8[0x124];
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ s32 mUnk_cd4;
    /* cd8 */ s32 mUnk_cd8;
    /* cdc */ u8 pad_cdc[0x4];
    /* ce0 */ s32 mUnk_ce0;
};

struct Unkov003_02113f94_4 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unkov003_02113f94D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x248];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unkov003_02100de4_3 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ struct Unkov003_02100de4H *mUnk_18;
    /* 001c */ u8 pad_1c[0x1ec];
    /* 0208 */ struct Unkov003_02100de4C_3 mUnk_208;
    /* 0e40 */ u8 pad_e40[0x8];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x8];
    /* 0e54 */ struct Unkov003_02100de4J **mUnk_e54;
    /* 0e58 */ struct Unkov003_02100de4K **mUnk_e58;
    /* 0e5c */ struct Unkov003_02100de4L **mUnk_e5c;
    /* 0e60 */ struct Unkov003_02113f94_4 mUnk_e60;
    /* 128c */ struct Unkov003_02114dc4_5 mUnk_128c;
    /* 1f70 */ u8 mUnk_1f70[0x2b8];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x48];
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ u16 mUnk_227c;
    /* 227e */ u16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x12c];
    /* 23b0 */ struct Unkov003_02100de4M **mUnk_23b0;
};

struct Unk020c20bc_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: regs, order: 34 words differ (first +0x10)
void func_ov003_02101a88(struct Unkov003_02100de4_3 *a0) {
    struct Unk020c20bc_11 *v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    struct Unk020c20bc_11 *v6;
    u32 v7;
    u16 v8;
    s32 v9;

    if ((a0->mUnk_e48 & 0x40) != 0) {
        v1 = (Unk020c20bc_11 *) (&data_020c20bc);
        v2 = v1->mUnk_04 * v1->mUnk_00 + v1->mUnk_08;
        v3 = a0->mUnk_2280 + 1 << 0x10;
        v1->mUnk_00 = v2;
        v4 = v3 >> 0x10;
        v5 = v2 >> 0x10;
        if (v4 != 0) {
            v5 = (u32) (v5 * v4) >> 0x10;
        }
        a0->mUnk_227c = (u16) v5 - (a0->mUnk_2280 >> 1);
        v6 = (Unk020c20bc_11 *) (&data_020c20bc);
        v7 = v6->mUnk_04 * v6->mUnk_00 + v6->mUnk_08;
        v8 = a0->mUnk_2280 + 1;
        v9 = v7 >> 0x10;
        if (v8 != 0) {
            v9 = (u32) (v9 * v8) >> 0x10;
        }
        v6->mUnk_00 = v7;
        a0->mUnk_227e = (u16) v9 - (a0->mUnk_2280 >> 1);
        return;
    }
    a0->mUnk_227c = 0;
    a0->mUnk_227e = 0;
}

void func_ov003_02101b48(UnkStruct_0211c94c *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2304;
    for (v2 = 0; v2 < v1; v2++) {
        if (a1 == a0->mUnk_2284[v2]) {
            return;
        }
    }
    if ((u32) v1 >= 0x20) {
        return;
    }
    a0->mUnk_2304 = a0->mUnk_2304 + 1;
    a0->mUnk_2284[v1] = a1;
}

void func_ov003_02101ba4(struct Unkov003_02101ba4 *a0) {
    s32 v1;

    v1 = a0->mUnk_2c4;
    if (v1 <= 0) {
        return;
    }
    func_0205d3ac(&data_020bd32c, v1 & 0xff);
}

void func_ov003_02101bc8(UnkStruct_0211c94c *a0) {
    func_0200b0dc(a0->mUnk_2338, 0x1000165);
    func_0200b0dc(a0->mUnk_2354, 0x1000166);
    DC_StoreAll();
}

void func_ov003_02101c00(UnkStruct_0211c94c *a0) {
    func_0200ac1c((struct Unk0200ac1c *) a0->mUnk_2338, 0, 0, 0, 0);
    func_0200aca8((struct Unk0200ac1c *) a0->mUnk_2338, 0, 0, 0, 0x60);
}

void func_ov003_02101c50(UnkStruct_0211c94c *a0) {
    func_0200abe0(a0->mUnk_2338);
    func_0200abec((s32) a0->mUnk_2338);
}

void func_ov003_02101c74(UnkStruct_0211dda0 *a0) {
    UnkStruct_0205a4dc *v1;

    v1 = data_020bd31c;
    if (v1->mUnk_1614 == 2) {
        v1->mUnk_1658.mUnk_04 = 0x20000;
        v1->mUnk_1618 = 0xa;
        func_0205a828(v1, 1);
        v1->func_0205a3a4(5);
        v1->mUnk_161c = 1;
    }
    a0->mUnk_128c.mUnk_cd0 |= 0x10000;
}

void func_ov003_02101ce0(UnkStruct_0211dda0 *a0) {
    UnkStruct_0205a4dc *v1;

    v1 = data_020bd31c;
    if (v1->func_0205ae88() == 0) {
        v1->mUnk_1618 = 0;
        v1->func_0205a3a4(5);
        v1->mUnk_161c = 0;
    }
    a0->mUnk_128c.mUnk_cd0 &= ~0x10800;
    a0->mUnk_e60.mUnk_420 |= 2;
}

void func_ov003_02101d48(UnkStruct_0211c94c *a0, s32 a1) {
    struct Unk0200e61cZ *v1;

    v1 = func_0200e61c((struct Unk0200e61cY *) &a0->mUnk_e08, a1, 0, 5);
    if (v1 == 0) {
        return;
    }
    func_0200e920((struct Unk0200e724Z *) &a0->mUnk_e08, v1);
}

void func_ov003_02101d7c(void) {}

UnkStruct_0211c94c *func_ov003_02101d80(UnkStruct_0211c94c *a0) {
    func_0200ab6c((s32) a0->mUnk_2338);
    func_ov003_02105688((s32) &a0->mUnk_1fd0);
    func_ov003_021156c0((s32) a0->mUnk_1f70);
    func_ov003_02114a34((struct Unk020a1e78 **) &a0->mUnk_128c);
    func_ov003_02113f18((struct Unk020a1e78 **) &a0->mUnk_e60);
    func_0200e470((void **) &a0->mUnk_e08);
    func_ov003_021128f0((s32) &a0->mUnk_df4);
    func_ov003_0210bb1c((s32) &a0->mUnk_d24);
    func_ov003_0210c1b4((s32) &a0->mUnk_18);
    return a0;
}

struct Unkov003_02101df4_4 {
    /* 00 */ struct Unk020a1e78_34 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unk020a1e78_34 {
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

extern struct Unk020a1e78_34 data_020a29a4;
extern struct Unk020a1e78_34 data_ov003_0211c9b0;

void func_ov003_02101df4(struct Unkov003_02101df4_4 *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov003_0211c9b0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_04 = -0x80000001;
}

void func_ov003_02101e2c(struct Unkov003_02101e2c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_24 = 0;
    a0->mUnk_20 = a3;
    a0->mUnk_18 = a1 << 0xc;
    a0->mUnk_1c = a2 << 0xc;
    a0->mUnk_04 = a4;
    a0->mUnk_0c = (a0->mUnk_0c | 1) & ~2;
}

void func_ov003_02101e64(struct Unkov003_02101e64 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_20;
    if (v1 != 0) {
        v2 = a0->mUnk_18;
        a0->mUnk_14 = v2 + a0->mUnk_24 * (a0->mUnk_1c - v2) / v1;
    }
    v3 = a0->mUnk_24 + a1;
    a0->mUnk_24 = v3;
    if (v3 < a0->mUnk_20) {
        return;
    }
    a0->mUnk_24 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_14 = a0->mUnk_1c;
    a0->mUnk_0c = a0->mUnk_0c | 2;
    if (a0->mUnk_14 <= 0) {
        a0->mUnk_0c = a0->mUnk_0c & ~1;
    }
}

void func_ov003_02101ef8(struct Unkov003_02101ef8 *a0) {
    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 UnkStruct_02101df4::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

struct Unkov003_02101f58 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

typedef s32 (*FN)(...);

void func_ov003_02101f58(struct Unkov003_02101f58 *a0, FN **a1) {
    if (a0->mUnk_14 >> 0xc == 0) {
        return;
    }
    *(volatile s32 *) 0x40004a8 = 0;
    *(volatile s32 *) 0x40004a4 = (a0->mUnk_14 >> 0xc << 0x10) | 0xc0;
    *(volatile s32 *) 0x4000480 = a0->mUnk_10;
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

s32 func_ov003_02101fe8(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_ov003_02101ffc(u8 *a0) {}

void func_ov003_02102000(s32 a0) {}

struct Unkov003_02102004Z {
    /* 00 */ u8 pad_00[0x2];
};

struct Unkov003_02102004Y {
    /* 00 */ struct Unkov003_02102004Z mUnk_00[4];
    /* 08 */ u16 *mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ u8 mUnk_10[0x40];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
};

s32 func_ov003_02102248(...);

// non-matching: frame, regs, order: 77 words differ (first +0x0)
void func_ov003_02102004(struct Unkov003_02102004Y *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    struct Unkov003_02102004Z *v12;
    vu16 sp0;
    u16 sp2;
    u16 sp4;

    if ((*(s32 *) ((u8 *) a0) & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_50 + 1;
    a0->mUnk_50 = v1;
    if (v1 >= a0->mUnk_54) {
        *(s32 *) ((u8 *) a0) &= ~1;
        MIi_CpuCopy16(a0->mUnk_08, a0->mUnk_10, 0x20);
    } else {
        v2 = 0;
        do {
            v3 = a0->mUnk_08[v2];
            v4 = *(u16 *) ((u8 *) a0 + (v2 << 1) + 0x30);
            v5 = v4 << 0x1b;
            v6 = a0->mUnk_50;
            v7 = a0->mUnk_54;
            sp2 = v3;
            sp4 = v4;
            v8 = sp4 << 0x16;
            v9 = v6 * (((u32) (sp2 << 0x16) >> 0x1b) - (v8 >> 0x1b));
            sp0 = (sp0 & ~0x1f) | (u16) (v6 * (((u32) (v3 << 0x1b) >> 0x1b) - (v5 >> 0x1b)) / v7 + (v5 >> 0x1b)) & 0x1f;
            v10 = sp4 << 0x11;
            v11 = v6 * (((u32) (sp2 << 0x11) >> 0x1b) - (v10 >> 0x1b));
            sp0 = (sp0 & ~0x3e0) | (u32) ((u16) (v9 / v7 + (v8 >> 0x1b)) << 0x1b) >> 0x16;
            v12 = &a0->mUnk_00[v2];
            v2++;
            sp0 = (sp0 & ~0x7c00) | (u32) ((u16) (v11 / v7 + (v10 >> 0x1b)) << 0x1b) >> 0x11;
            sp0 = sp0 & 0x7fff;
            *(u16 *) ((u8 *) v12 + 0x10) = sp0;
        } while (v2 < 0x10);
    }
    func_ov003_02102248(a0);
}

void func_ov003_02102180(struct Unkov003_02102180 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (a0->mUnk_5c == a2) {
        return;
    }
    v1 = a0->mUnk_00;
    if ((v1 & 1) == 0) {
        a0->mUnk_00 = v1 | 1;
        MIi_CpuCopy16((void *) (a0->mUnk_0c + (a1 << 5)), a0->mUnk_30, 0x20);
    } else {
        MIi_CpuCopy16(a0->mUnk_10, a0->mUnk_30, 0x20);
    }
    a0->mUnk_5c = a2;
    a0->mUnk_08 = a0->mUnk_0c + (a2 << 5);
    a0->mUnk_50 = 0;
    a0->mUnk_54 = a3;
}

void func_ov003_021021f4(struct Unkov003_021021f4 *a0, s32 a1, s32 a2) {
    a0->mUnk_58 = 1;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a2 << 5;
    a0->mUnk_0c = a1;
    a0->mUnk_5c = a2;
}

struct Unkov003_02102218_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x48];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102218B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov003_02102218(struct Unkov003_02102218_2 *a0, struct Unkov003_02102218B *a1, s32 a2) {
    a0->mUnk_58 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = ((u16) a1->mUnk_04 * 0x8) + (a2 << 5);
    a0->mUnk_0c = a1->mUnk_08;
    a0->mUnk_5c = a2;
}

struct Unkov003_02102248_4 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_02102004_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov003_02102248_4 mUnk_10;
    /* 11 */ u8 pad_11[0x3f];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
};

void func_ov003_02102248(struct Unkov003_02102004_4 *a0) {
    struct Unkov003_02102248_4 *v2;

    v2 = &a0->mUnk_10;
    if (a0->mUnk_58 == 1) {
        NNS_GfdRegisterNewVramTransferTask(0xf, a0->mUnk_04, v2, 0x20);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(1, a0->mUnk_04, v2, 0x20);
}

struct Unkov003_0210a16c *func_ov003_0210227c(s32 a0) {
    return (struct Unkov003_0210a16c *) func_02012e2c((UnkStruct_020eb9ec *) data_ov003_02123148->mUnk_e58,
                                                      a0 | 0x10000000);
}

s32 func_ov003_0210229c(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v4 = (u16) (v3 != 0 ? (v1 >> 0x10) * v3 >> 0x10 : v1 >> 0x10);
    return v4;
}

s32 func_ov003_021022d4(struct Unkov003_02102e28 *a0) {
    func_020224f0(&data_020b61b0, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov003_021022f0(struct Unkov003_02102e28 *a0) {
    func_02022538((s32) (&data_020b61b0), a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov003_0210230c(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return func_02022664((struct Unk02022610 *) v1, *a0);
}

s32 func_ov003_02102334(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_02101e2c *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = (struct Unkov003_02101e2c *) &data_ov003_02123148->mUnk_cfc;
    if (v4 != 0) {
        func_ov003_02101e2c(v4, v1, v2, v3, 0x10000);
    }
    return 0;
}

s32 func_ov003_02102370(void) {
    struct Unkov003_02101ef8 *v1;

    v1 = &data_ov003_02123148->mUnk_cfc;
    if (v1 != 0) {
        return (v1->mUnk_0c & 2) == 0;
    }
    return 0;
}

s32 func_ov003_021023a4(struct Unkov003_02102e28 *a0) {
    func_ov003_0210199c(data_ov003_02123148, (void *) a0->mUnk_00);
    return 0;
}

static inline void func_ov003_021023c8_inline(u16 a1, s32 a3, s32 a4, s32 a5) {
    struct Unk020bd508 *p = &data_020bd508;
    u16 v1 = p->mUnk_02;

    if (a3 < 0) {
        a3 = p->mUnk_04;
        a4 = p->mUnk_08;
    }
    p->mUnk_00 = a1;
    p->mUnk_02 = v1;
    p->mUnk_04 = a3;
    p->mUnk_08 = a4;
    p->mUnk_0c = a5;
}

static inline void func_ov003_021023c8_inline_j(u16 a1, s32 a3, s32 a4, s32 a5) {
    struct Unk020bd508 *p = &data_020bd508;
    u16 v1 = p->mUnk_02;

    if (a3 < 0) {
        a3 = p->mUnk_04;
        a4 = p->mUnk_08;
    }
    p->mUnk_00 = a1;
    p->mUnk_02 = v1;
    p->mUnk_04 = a3;
    p->mUnk_08 = a4;
    p->mUnk_0c = a5;
}

// non-matching: size: ldm r0 {r1,ip,lr} vs ldr r1 then ldmib r0 {ip,lr}; lsr r0 before cmp vs lsr r1 after ldmiblt;
// strh [r2] then strh [r2, #2] vs strh [r2, #2] then strh [r2]; 4 bytes smaller (0x5c vs 0x60)
s32 func_ov003_021023c8(s32 *a0) {
    u16 v2 = a0[0];
    s32 v3 = a0[1];
    s32 v4 = a0[2];
    s32 v5 = a0[3];
    UnkStruct_0211c94c *v1 = data_ov003_02123148;

    v1->mUnk_e50 = 0x17;
    func_ov003_021023c8_inline_j(v2, v3, v4, v5);
    v1->mUnk_e44 = 6;
    return 0;
}
