#include "ov028/code_020d8888.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02074110.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020218b4.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d7cac.h"
#include "gx_inlines.h"

struct Unk020c15a8_13 {
    /* 000 */ struct Unkov002_0210d3ecD_6 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov028_020d2924_5 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ struct Unkov003_0211e4dc mUnk_17c;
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

struct Unk020b61b0_32 {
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

struct Unkov002_0210d3ecD_6 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern u8 data_ov028_020dd354[];

u8 data_ov028_020dd354[12] = "sign_scene";
u8 data_ov028_020dd3a0[12] = "water_scene";
u8 data_ov028_020dd3e8[12] = "sky_scene";
u8 data_ov028_020dd434[8] = "init";
u8 data_ov028_020dd43c[12] = "title_scene";

void CDemoSignState::func_v0(struct Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d2924_5 *a1 = (struct Unkov028_020d2924_5 *) param_1;
    Unkov028_020d2c7c *v1;
    s32 v2;

    a1->mUnk_1dc = 3;
    v1 = &a1->mUnk_120;
    v1->mUnk_2c = 0;
    v1->mUnk_44 = 0;
    func_ov028_020d2c7c(v1, 0x1f, 0x1f, 0, 0x10000);
    if (data_020b61b0.func_02022610(0) != 0) {
        data_020b61b0.func_020224f0(0, 1, 0);
    }
    if (data_020b61b0.func_02022610(1) != 0) {
        data_020b61b0.func_020224f0(1, 0x1e, 0);
    }
    mUnk_a4c = 1;
    a1->mUnk_16c = (a1->mUnk_16c | 5) & ~2;
    a1->mUnk_08 = 0x80000;
    a1->mUnk_0c = 0x60000;
    (*(struct Unk020c15a8_13 *) &data_020c15a8).mUnk_00->mUnk_08(&data_020c15a8);
    mUnk_0c.func_ov028_020d79e8();
    a1->mUnk_65c = 0;
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~4;
    func_ov028_020d78e0((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd354);
    mUnk_04 = 0;
    if (a1->mUnk_660 != 1) {
        return;
    }
    func_ov028_020d2924((Unkov028_020d29d4Z *) a1, 0, 0, 0);
    v2 = a1->mUnk_664;
    switch (v2) {
        case 0:
            a1->mUnk_660 = 4;
            break;
        case 0xa:
            a1->mUnk_660 = 0;
            break;
        default:
            data_020b61b0.func_02022538(0, 1, 1);
            data_020b61b0.func_02022538((s32) 1, (s32) 1, (s32) 1);
            a1->mUnk_660 = 6;
            mUnk_04 = 3;
            break;
    }
}

struct Unkov002_0210b5bc_51 {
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

struct Unkov003_020e3874F_51 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_51 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C mUnk_25c;
    /* 430 */ struct Unk02057ec8D mUnk_430;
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

struct Unk02058a20G_51 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk02052a1c_72 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_72 {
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
    /* 088 */ struct Unk02052a1c_72 mUnk_88;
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

struct Unk020b617c_51 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ Unk020126e4 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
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
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ Unk0204f2c4 mUnk_1d8;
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
    /* 0808 */ Unkov002_020ec880B mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ Unkov002_020ec880B mUnk_824;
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
    /* 0870 */ struct Unk020b617c_51 **mUnk_870;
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
    /* 0904 */ Unkov002_020ec2b4 mUnk_904;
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
    /* 0c08 */ Unk02056300 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_51 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_51 mUnk_2230;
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

struct Unkov028_020d7b08 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020d7a74 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov028_020d7b08 mUnk_10;
    /* 018 */ u8 pad_18[0x7f4];
    /* 80c */ u16 mUnk_80c;
    /* 80e */ u16 mUnk_80e;
    /* 810 */ u16 mUnk_810[256];
    /* a10 */ s32 mUnk_a10;
    /* a14 */ u16 mUnk_a14;
    /* a16 */ u8 pad_a16[0x2];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ u16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x2];
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ s16 mUnk_a30;
    /* a32 */ s16 mUnk_a32;
    /* a34 */ s16 mUnk_a34;
    /* a36 */ s16 mUnk_a36;
};

void CDemoSignState::func_v1(struct Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v1;

    (*(struct Unk020c15a8_13 *) &data_020c15a8).mUnk_00->mUnk_18(&data_020c15a8, a2);
    if (((*(struct Unk020c15a8_13 *) &data_020c15a8).mUnk_20 & 1) != 0) {
        mUnk_0c.func_ov028_020d7a74(a2);
    }
    v1 = mUnk_04;
    switch (v1) {
        default:
            if (v1 == 3) {
                a1->mUnk_1c4 = 9;
            }
            break;
        case 0:
            if (func_ov028_020d795c((struct Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                a1->mUnk_1c4 = 3;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 0x2fff) != 1) {
                return;
            }
            data_020b617c.func_020220ac(0xed, 0);
            data_020b61b0.func_02022538(0, 4, 2);
            data_020b61b0.func_02022538(1, 4, 2);
            mUnk_04 = 1;
            break;
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_1c4 = 5;
            }
            break;
    }
}

void CDemoSignState::func_v5(struct Unkov028_020d8fd8Z *a1) {
    data_020c15a8.func_02063264();
    func_0200e978(&a1->mUnk_17c);
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
}

void CDemoSignState::func_v3() {
    ((CTutorialManage *) &data_020c15a8)->func_v3();
    mUnk_0c.func_ov028_020d7c40();
}

void CDemoSignState::func_v4() {
    if (mUnk_a4c == 0) {
        return;
    }
    mUnk_a4c = 0;
    func_02074124();
    func_02073708(0x40);
    func_02074180();
    GX_SetBankForTex(3);
    func_020741d0();
    func_020741e4();
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    GX_SetVisiblePlane(0x1);
    GXS_SetVisiblePlane(0x11);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_G2_BG2OFS = 0;
    ((vu16 *) HW_BG_PLTT)[0] = 0;
    ((vu16 *) HW_DB_BG_PLTT)[0] = 0;
}

CDemoSignState::~CDemoSignState() {}

CDemoWaterState::CDemoWaterState() {}

extern u8 data_ov028_020dd3a0[];

void CDemoWaterState::func_v0(struct Unkov028_020d8fd8Z *param_1) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    u32 pl0;

    mUnk_0c.mUnk_04 = 0x80000000;
    a1->mUnk_08 = 0x100000;
    a1->mUnk_0c = 0x270000;
    ((CDemoLargeBmpMap *) &mUnk_0c)->func_ov028_020d6184(0, 1, 0, 0x100, 0x2f0);
    mUnk_0c.func_ov028_020d7820(0x8000000a, 0x8000001e, 0x8000001f, 0x801, 0x80000000);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x40;
    func_ov028_020d78e0((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd3a0);
    mUnk_04 = 0;
}

// non-matching: sched
void CDemoWaterState::func_v1(struct Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v2;
    s32 v3;

    v2 = a1->mUnk_08;
    func_ov028_020d6c9c(&mUnk_0c, a2, v2 >> 0xc, (a1->mUnk_0c >> 0xc) + 0x60, v2, a1->mUnk_0c);
    v3 = mUnk_04;
    switch (v3) {
        case 0:
            if (func_ov028_020d795c((struct Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                a1->mUnk_1c4 = 4;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 0x2fff) != 1) {
                return;
            }
            a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x40;
            data_020b617c.func_020220ac(0xce, 4);
            data_020b61b0.func_02022538(0, 4, 2);
            data_020b61b0.func_02022538(1, 4, 2);
            mUnk_04 = 2;
            break;
        case 2:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_1c4 = 5;
            }
            break;
    }
}

void CDemoWaterState::func_v5(struct Unkov028_020d8fd8Z *a1) {
    ((CDemoLargeBmpMap *) &mUnk_0c)->func_ov028_020d63a8();
    func_0200e978(&a1->mUnk_17c);
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
}

void CDemoWaterState::func_v3() {
    ((CDemoLargeBmpMap *) &mUnk_0c)
        ->func_ov028_020d6cb0((struct Unkov028_020d6cb0 *) &data_ov028_020dd700.mUnk_00->mUnk_08);
}

CDemoWaterState::~CDemoWaterState() {}

CDemoSkyState::CDemoSkyState() {}

struct Unkov028_020d8e78B_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x158];
    /* 168 */ u8 mUnk_168[0x10];
    /* 178 */ struct Unkov028_020da4c4_2 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

struct Unkov028_020da8f4_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c4];
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020dae4c_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4_2 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c_2 mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ Unkov028_020db270 mUnk_19c8;
};

extern u8 data_ov028_020dd3e8[];

void CDemoSkyState::func_v0(struct Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d8e78B_2 *a1 = (struct Unkov028_020d8e78B_2 *) param_1;
    struct Unkov028_020da4c4_2 *v1;
    u32 pl0;

    a1->mUnk_1dc = 0x3f;
    a1->mUnk_08 = 0x80000;
    a1->mUnk_0c = 0x60000;
    func_ov028_020d5a64(a1->mUnk_168);
    v1 = a1->mUnk_178;
    v1->mUnk_00 = v1->mUnk_00 | 8;
    func_ov028_020da4c4((s32 *) a1->mUnk_178);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x20;
    func_ov028_020d78e0((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd3e8);
    mUnk_04 = 0;
}

void CDemoSkyState::func_v1(struct Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v1;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            if (func_ov028_020d795c((struct Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                mUnk_04 = 1;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 0x2fff) == 1) {
                mUnk_04 = 1;
            }
            break;
        case 1:
            a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x40;
            data_020b61b0.func_02022538(0, 4, 2);
            data_020b61b0.func_02022538(1, 4, 2);
            mUnk_04 = 2;
            break;
        case 2:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_1c4 = 5;
            }
            break;
    }
}

void CDemoSkyState::func_v5(struct Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    ((CDemoTextureDataManage *) &a1->mUnk_1b4)->func_ov028_020d59fc();
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
}

void CDemoSkyState::func_v3() {}

void CDemoSkyState::func_v4() {}

CDemoSkyState::~CDemoSkyState() {}

CDemoTitleState::CDemoTitleState() {}

struct Unkov028_020d9020B_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ struct Unkov028_020da4c4 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

extern u8 data_ov028_020dd434[];
extern u8 data_ov028_020dd43c[];

// non-matching: regs, order
static inline s32 GetVisiblePlane_inline() {
    return (s32) (((reg_GX_DISPCNT) & 0x1f00) >> 8);
}
static inline void SetVisiblePlane_inline(s32 p) {
    (reg_GX_DISPCNT) = (u32) (((reg_GX_DISPCNT) & ~0x1f00) | (p << 8));
}
// non-matching: regs, order
void CDemoTitleState::func_v0(struct Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d9020B_2 *a1 = (struct Unkov028_020d9020B_2 *) param_1;
    Unkov028_020d2c7c *v1;

    a1->mUnk_1dc = 0x3f;
    a1->mUnk_08 = 0x80000;
    a1->mUnk_0c = 0x60000;
    func_ov028_020da4c4((s32 *) a1->mUnk_178);
    a1->mUnk_16c = (a1->mUnk_16c | 5) & ~2;
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    SetVisiblePlane_inline((GetVisiblePlane_inline() | 3) & ~0x18);
    data_020b61b0.func_020225d8(0);
    data_020b61b0.func_020225d8(1);
    v1 = &a1->mUnk_120;
    v1->mUnk_44 = v1->mUnk_2c = 0;
    func_ov028_020d2c7c(v1, 0, 0, 0, 0x10000);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x30;
    func_ov028_020d7910((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd434);
    func_ov028_020d78e0((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd43c);
    mUnk_04 = 0;
}

void CDemoTitleState::func_v1(struct Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v1 __attribute__((aligned(4)));

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            if (func_ov028_020d795c((struct Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                a1->mUnk_1c8 &= ~0x10;
                a1->mUnk_1c8 &= ~0x20;
                func_ov028_020d91f4(a1);
                a1->mUnk_1c4 = 2;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 9) != 1) {
                return;
            }
            data_020b61b0.func_02022538((s32) 0, (s32) 8, (s32) 1);
            data_020b61b0.func_02022538((s32) 1, (s32) 8, (s32) 1);
            mUnk_04 = 1;
            break;
        case 1:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            switch (a1->mUnk_660) {
                case 2:
                    a1->mUnk_1c4 = 8;
                    return;
            }
            a1->mUnk_1c4 = 6;
            break;
    }
}

void CDemoTitleState::func_v5(struct Unkov028_020d8fd8Z *a1) {}

void CDemoTitleState::func_v3() {}

void CDemoTitleState::func_v4() {}

void CDemoTitleState::func_ov028_020d91f4(struct Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    ((CDemoTextureDataManage *) &a1->mUnk_1b4)->func_ov028_020d59fc();
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
}

CDemoTitleState::~CDemoTitleState() {}

CDemoMenuState::CDemoMenuState() {}

struct Unkov026_020d7bb8_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unkov026_020ded50_21 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_22 mUnk_04;
    /* 0c */ Unk0200d3f4 mUnk_0c;
};

struct Unk0200a988_16 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_21 mUnk_30;
};

struct Unkov028_020dba64_4 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unkov028_020d9248B {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};

void CDemoMenuState::func_v0(struct Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d9248B *a1 = (struct Unkov028_020d9248B *) param_1;
    Unkov028_020d2c7c *v1;

    func_02074180();
    GX_SetBankForTex(1);
    func_02074124();
    func_02073708(2);
    v1 = &a1->mUnk_120;
    v1->mUnk_44 = v1->mUnk_2c = 0;
    func_ov028_020d2c7c(v1, 0, 0, 0, 0x10000);
    mUnk_0c.func_ov028_020db9d8();
    func_ov028_020db9e4(&mUnk_0c);
    mUnk_0c.mUnk_00 = mUnk_0c.mUnk_00 | 1;
    a1->mUnk_16c = (a1->mUnk_16c | 2) & ~5;
    data_020b61b0.func_020224f0(0, 8, 0);
    data_020b61b0.func_020224f0(1, 8, 0);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x30;
    mUnk_08 = 0;
    mUnk_2dc = 0;
    mUnk_2e0 = 0;
    mUnk_04 = 1;
}
