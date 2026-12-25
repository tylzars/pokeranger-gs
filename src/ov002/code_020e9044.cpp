#include "fx_mtx44.h"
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
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"

struct Unkov002_0210173cB {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ u8 mUnk_18[0x16c];
    /* 184 */ struct Unk020bd31c *mUnk_184;
    /* 188 */ u8 pad_188[0x130];
    /* 2b8 */ u16 mUnk_2b8;
    /* 2ba */ u8 pad_2ba[0x7a];
    /* 334 */ s32 mUnk_334;
};

struct Unkov002_020ee594B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020dd0dc *mUnk_08;
    /* 0c */ struct Unkov002_020dd0dc *mUnk_0c;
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
    /* 194 */ Unkov003_0211e4dc *mUnk_194;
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
    /* 1e8 */ Unkov003_0211e4dc mUnk_1e8;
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

struct Unk0204f2c4_16 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ Unk0204f508 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_18 mUnk_1f8;
};

struct Unkov002_020dd0dc {
    /* 000 */ Unkov002_020ee594 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x13c];
    /* 148 */ Unk020114d4 mUnk_148;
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
    /* 0b0 */ Unk02013730 mUnk_b0;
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
    /* 0b0 */ Unk02013730 mUnk_b0;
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

struct Unk02057ec8_14 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ Unk02013730 mUnk_10;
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
    /* 10 */ Unk02013730 mUnk_10;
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
    /* 108 */ struct Unk020bd31c *mUnk_108;
    /* 10c */ struct Unk020bd31c *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020ec880B_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_14 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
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

void CFieldEnemyPokemonState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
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
    if (((CFieldPokemon *) p2)->func_v38() == 0) {
        return;
    }
    p1->func_ov002_020da430();
    data_020bd32c.func_0205c4b0(0, p2->mUnk_85c);
    data_020bd32c.func_0205c4b0(1, 0);
    p1->mUnk_1f48->mUnk_18 = 1;
    ((CFieldUpper *) p1->mUnk_1f48)->func_ov002_021068a8(3, 1, 1, 0);
    func_0205daf4((&data_020bd32c),
                  ((struct Unkov002_02117438_5 *) func_0205f25c(&data_020bd37c, (u16) p2->mUnk_85c))->mUnk_2e, 1, 0);
    func_ov002_020f7764((struct Unkov002_020f7764Z *) p2, 0x21f, 0xb4);
    data_020b617c.func_0202208c(4);
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, (s32) p2->mUnk_824);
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
    func_ov002_020f9ff8((CFieldPokemon *) a2);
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
        Unk020031ac *v3 = (Unk020031ac *) (Unkov002_020ec2b4X *) func_ov002_020ec5a4(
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
        func_ov002_020e986c((s32) v0, (struct Unk020bd31c *) v1, 1);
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
                func_ov002_020e986c((s32) v0, (struct Unk020bd31c *) v1, 1);
            }
            Unk020031ac *v9 = ((CActor *) v1)->func_v11();
            Unk020031ac *v10 = (Unk020031ac *) (Unkov002_020ec2b4X *) func_ov002_020ec5a4(
                (s32) &v0->mUnk_14, (struct Unkov002_020ec5a4X *) v0->mUnk_14.mUnk_108);
            s32 v11 = FX_Atan2Idx(v10->mUnk_04 - v9->mUnk_04, v10->mUnk_00 - v9->mUnk_00);

            if (!((u32) (v1->mUnk_860 << 0x1c) >> 0x1f)) {
                func_02010968(v1, v11);
            }
            v0->mUnk_130 |= 1;
            return;
        }
        func_ov002_020e986c((s32) v0, (struct Unk020bd31c *) v1, 2);
        return;
    }
    if (v0->mUnk_14.mUnk_108 == v0->mUnk_14.mUnk_10c) {
        ::func_ov002_020e946c((struct Unkov002_020e946cY *) v0, (struct Unkov002_020e946cX *) v1, a1);
    } else {
        func_ov002_020e96cc((struct Unkov002_020e96ccZ *) v0, (struct Unkov002_020e96ccY *) v1, a1);
    }
}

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

static inline void Rotate(struct Unkov002_020e946cU *out, s32 x, s32 y, s32 cosine, s32 sine) {
    out->mUnk_08 = cosine;
    out->mUnk_0c = sine;
    out->mUnk_00 = FX_Mul(x, cosine) - FX_Mul(y, sine);
    out->mUnk_04 = FX_Mul(y, cosine) + FX_Mul(x, sine);
}

// non-matching: frame, regs, order
void func_ov002_020e946c(struct Unkov002_020e946cY *a0, struct Unkov002_020e946cX *a1, s32 a2) {
    s32 v4;
    Unkov002_020ec2b4X *v3;
    struct Unkov002_020e946cZ *v5;
    s32 v13;
    s32 v15;
    struct Unkov002_020e946cU sp10;

    v3 = (Unkov002_020ec2b4X *) func_ov002_020ec5a4((s32) a0->mUnk_14, (struct Unkov002_020ec5a4X *) a0->mUnk_120);
    func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0->mUnk_14, v3);
    v4 = func_02003108(a0->mUnk_08, a0->mUnk_0c);
    if (func_02003108(v3->mUnk_00 - a1->mUnk_b4, v3->mUnk_04 - a1->mUnk_b8) > v4) {
        v5 = a0->mUnk_120;
        Rotate(&sp10, a0->mUnk_08, a0->mUnk_0c, v5->mUnk_134, v5->mUnk_138);
        sp10.mUnk_00 = v3->mUnk_00 + sp10.mUnk_00;
        sp10.mUnk_04 = v3->mUnk_04 + sp10.mUnk_04;
        v13 = 1;
        if (func_ov002_020eaec8((s32) &data_ov002_0212981c, (struct Unkov002_020eaec8Z *) &a1->mUnk_b4,
                                (struct Unkov002_020eaec8Y *) &sp10, 0x7000, 0, v13) == 0 &&
            ((s32(*)(...)) func_ov002_020eaec8)(&data_ov002_0212981c, v3, &sp10, 0x7000, 0, v13) == 0) {
            a0->mUnk_114 = 0;
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0->mUnk_14, (struct Unkov002_020ec2b4X *) &sp10);
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0->mUnk_14, v3);
            v13 = 0;
        }
        v15 = ((CFieldContext *) data_ov002_021260e0)->func_v11(-1)->mUnk_7f8;
        if (v15 == 0) {
            v15 = 0x1ccc;
        }
        func_ov002_020ebfe0((void *) a0->mUnk_14, (struct Unkov002_020ebfe0Z *) &a1->mUnk_b4,
                            (struct Unkov002_020ebfe0Y *) v3, (struct Unkov002_020ebfe0X *) &sp10, v4,
                            (v15 + 0x800) * a2, v13);
        s32 dx = (sp10.mUnk_00 >> 0xc) - (a1->mUnk_b4 >> 0xc);
        s32 dy = (sp10.mUnk_04 >> 0xc) - (a1->mUnk_b8 >> 0xc);
        if (dx != 0 || dy != 0) {
            s32 y = sp10.mUnk_04;
            s32 x = sp10.mUnk_00;

            a1->mUnk_b0 = 1;
            a1->mUnk_c4 = x;
            a1->mUnk_c8 = y;
            func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 2);
            func_ov002_020e98a4((struct Unkov002_020e9214 *) a0, (struct Unk020bd31c *) a1,
                                (Unkov002_020e98a4 *) &a1->mUnk_b4, (Unkov002_020e98a4 *) &sp10);
            return;
        }
        func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
        return;
    }
    func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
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

struct Unkov002_020e96ccW {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_ov002_020e96cc(struct Unkov002_020e96ccZ *a0, struct Unkov002_020e96ccY *a1, s32 a2) {
    s32 v2;
    Unkov002_020ec2b4X *v3;
    struct Unkov002_020e96ccW **v4;
    s32 v5;
    Unkov002_020ebfe0X *v6;
    s32 v7;
    s32 v8;
    Unkov002_020ebfe0X spc;

    Unkov002_020ec2b4X *v1 __attribute__((aligned(4))) =
        (Unkov002_020ec2b4X *) func_ov002_020ec5a4((s32) a0->mUnk_14, (struct Unkov002_020ec5a4X *) a0->mUnk_120);
    func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0->mUnk_14, v1);
    v2 = func_02003108(v1->mUnk_00 - a1->mUnk_b4, v1->mUnk_04 - a1->mUnk_b8);
    if (a1->mUnk_0c == 1) {
        v3 = (Unkov002_020ec2b4X *) func_ov002_020ec5a4((s32) a0->mUnk_14, (struct Unkov002_020ec5a4X *) a0->mUnk_11c);
        if (func_02003108(v3->mUnk_00 - a1->mUnk_b4, v3->mUnk_04 - a1->mUnk_b8) < v2) {
            func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
            return;
        }
    }
    if (v2 > 0x1c000) {
        v4 = (*(struct Unkov002_020e96ccW ***) &data_ov002_021260e0);
        v5 = ((CFieldContext *) v4)->func_v11(-1)->mUnk_7f8;
        v6 = &spc;
        if (v5 == 0) {
            v5 = 0x1ccc;
        }
        func_ov002_020ebfe0((void *) a0->mUnk_14, (struct Unkov002_020ebfe0Z *) &a1->mUnk_b4,
                            (struct Unkov002_020ebfe0Y *) v1, v6, 0x1c000, (v5 + 0x800) * a2, 1);
        s32 dy = (spc.mUnk_04 >> 0xc) - (a1->mUnk_b8 >> 0xc);
        s32 dx = (spc.mUnk_00 >> 0xc) - (a1->mUnk_b4 >> 0xc);
        if (dx != 0 || dy != 0) {
            v7 = spc.mUnk_04;
            v8 = spc.mUnk_00;
            a1->mUnk_b0 = 1;
            a1->mUnk_c4 = v8;
            a1->mUnk_c8 = v7;
            func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 2);
            func_ov002_020e98a4((struct Unkov002_020e9214 *) a0, (struct Unk020bd31c *) a1,
                                (Unkov002_020e98a4 *) &a1->mUnk_b4, (Unkov002_020e98a4 *) &spc);
            return;
        }
        func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
        return;
    }
    func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
}

void func_ov002_020e986c(s32 a0, struct Unk020bd31c *a1, s32 a2) {
    s32 v1;

    v1 = (a1->mUnk_7dc & 4) != 0;
    if (v1 != 0) {
        return;
    }
    ((CActor *) a1)->func_v5(a2, 0);
}

// non-matching: regs, sched
void func_ov002_020e98a4(struct Unkov002_020e9214 *a0, struct Unk020bd31c *a1, Unkov002_020e98a4 *a2,
                         Unkov002_020e98a4 *a3) {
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
                if (((CFieldContext *) p1)->func_v11(-1)->mUnk_7f4 != 0) {
                    if (((CFieldContext *) p1)->func_v11(-1)->mUnk_7f4 == 1) {
                        goto l57;
                    }
                    if (((CFieldContext *) p1)->func_v11(-1)->mUnk_7f4 == 2) {
                        goto l57;
                    }
                } else {
                l57:;
                    if (((CFieldContext *) p1)->func_v11(-1)->mUnk_83c >= 0) {
                        if (((CFieldContext *) p1)->func_v11(-1)->mUnk_870 == 0) {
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
    func_ov002_020dabcc((s32(****)(...)) p1->mUnk_1df8, 0, this);
}

void CFieldPartnerPokemonState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {
    if (a1->mUnk_1f14 != 1) {
        return;
    }
    if ((mUnk_130 & 1) == 0) {
        return;
    }
    if (((CFieldPokemon *) a2)->mUnk_85c == 0x6b && data_020bd32c.func_0205c3a4_inline()->mUnk_00_1 != 0) {
        if (mUnk_134 < 0x1fa) {
            mUnk_134 = 0x1fa;
            ((CFieldPokemon *) (((CFieldPokemon *) a2)))->func_ov002_020fa110();
        }
    } else if (mUnk_144 == 0) {
        mUnk_144 = 1;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, (s32) & ((CFieldPokemon *) a2)->mUnk_824);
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
