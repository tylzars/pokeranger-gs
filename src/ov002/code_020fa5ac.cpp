#include "ov002/code_020fa5ac.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02013b3c.h"
#include "fixed_arctangent.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02003060.h"

struct Unkov002_020fa5acZ {
    /* 000 */ s32 pad_00[3];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[5];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[35];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 pad_bc[456];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[23];
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
};

struct Unkov002_020fa5acY {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020fa5acX {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020fa5acW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 24 bytes smaller (0x1a8 vs 0x1c0); 73 words differ (first +0x0)
s32 func_ov002_020fa5ac(struct Unkov002_020fa5acZ *a0) {
    struct Unkov002_020fa5acY **v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov002_020fa5acX **v6;
    struct Unkov002_020fa5acW *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = (*(struct Unkov002_020fa5acY ***) &data_ov002_021260e0);
    v2 = a0->mUnk_83c;
    v3 = a0->mUnk_840;
    v4 = a0->mUnk_b4;
    v5 = a0->mUnk_b8;
    v6 = (Unkov002_020fa5acX **) ((*v1)->mUnk_2c(v1, 0));
    v7 = (Unkov002_020fa5acW *) ((*v6)->mUnk_2c(v6));
    v8 = v7->mUnk_00;
    v9 = v7->mUnk_04;
    ((s32(*)(...)) func_02003108)(v4 - v8, v5 - v9, v9, v8, v8, v9);
    v10 = a0->mUnk_844;
    switch (v10) {
        case 1:
            if (a0->mUnk_0c != 0x1000000) {
                a0->mUnk_844 = 2;
                return 2;
            }
            v11 = a0->mUnk_24 == 0;
            if (v11 != 0) {
                v11 = 2;
                a0->mUnk_844 = v11;
            }
            return v11;
        case 2:
            a0->mUnk_83c = a0->mUnk_b4;
            a0->mUnk_840 = a0->mUnk_b8;
            a0->mUnk_7dc = a0->mUnk_7dc | 4;
            ((s32(*)(...)) func_020108b8)(a0, 0x4000000, 1);
            a0->mUnk_844 = 3;
            return 3;
        case 3:
            if (a0->mUnk_0c != 0x4000000) {
                a0->mUnk_844 = 4;
                return 4;
            }
            v12 = a0->mUnk_24 == 0;
            if (v12 != 0) {
                v12 = 4;
                a0->mUnk_844 = v12;
            }
            return v12;
        case 4:
            ((s32(*)(...)) func_020108b8)(a0, 1, 1);
            v10 = 0;
            a0->mUnk_844 = v10;
            return v10;
        case 5:
            return v10;
    }
    v13 = v4;
    v14 = v2;
    if (v14 == v13) {
        v15 = v3;
        v13 = v5;
    }
    if (v14 == v13 && v15 == v13) {
        return v13;
    }
    a0->mUnk_7dc = a0->mUnk_7dc | 4;
    ((s32(*)(...)) func_020108b8)(a0, 0x1000000, 1);
    a0->mUnk_844 = 1;
    return 1;
}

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

struct Unk020114d4_18 {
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

struct Unk02010b3cD_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cC_4 {
    /* 00 */ struct Unk02010b3cD_6 mUnk_00;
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
    /* 24 */ struct Unk02010b3cC_4 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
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

struct Unk02013d90_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_35 {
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

struct Unk02052a1c_19 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_19 {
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
    /* 088 */ struct Unk02052a1c_19 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_35 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_35 mUnk_1e8;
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

struct Unkov003_020f1e6c_17 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_17 {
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
    /* 07c */ struct Unkov003_020f1e6c_17 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_4 **mUnk_c0;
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

struct Unk0204f2c4_17 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_17 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_19 mUnk_1f8;
};

struct Unk020108b8_4 {
    /* 0000 */ struct Unkov003_020f6bdc *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_4 mUnk_20;
    /* 00b0 */ struct Unk020139d8_4 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_17 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_18 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_17 mUnk_1d8;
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
    /* 3b68 */ struct Unk02013d90_17 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

// non-matching: size, frame: 32 bytes smaller (0x2fc vs 0x31c); 58 words differ (first +0x4)
void func_ov002_020fa76c(struct Unk020108b8_4 *a0, s32 a1) {
    s32 v21;
    s32 v20;
    s32 v19;
    s32 v18;
    s32 v17;
    s32 v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;

    struct Unk020031ac w = *(struct Unk020031ac *) &a0->mUnk_83c;
    v3 = a0->mUnk_b0.mUnk_04;
    v4 = a0->mUnk_b0.mUnk_08;
    v5 = a0->mUnk_844;
    v6 = w.mUnk_00;
    v7 = w.mUnk_04;
    v8 = v3;
    v9 = v4;
    switch (v5) {
        case 0:
            if (w.mUnk_00 == v3 && w.mUnk_04 == v4) {
                return;
            }
            v10 = a0->mUnk_848 + a1;
            a0->mUnk_848 = v10;
            if (v10 < 0x1e) {
                return;
            }
            v11 = v6;
            v12 = v8 - v11;
            v13 = v7;
            v14 = v9 - v13;
            a0->mUnk_84c = v11;
            a0->mUnk_850 = v13;
            a0->mUnk_854 = v12 / 0x20;
            a0->mUnk_858 = v14 / 0x20;
            a0->mUnk_844 = 1;
            a0->mUnk_848 = 0x20;
            ((s32(*)(...)) func_02013d90)(&a0->mUnk_f0, 0x14000, 0x20, 0);
            ((s32(*)(...)) func_02010968)(a0, ((s32(*)(...)) FX_Atan2Idx)(a0->mUnk_858, a0->mUnk_854));
            ((s32(*)(...)) func_02010a04)(a0, 0, 0);
            a0->mUnk_7dc = a0->mUnk_7dc | 4;
            ((s32(*)(...)) func_020108b8)(a0, 2, 1);
            return;
        case 1:
            a0->mUnk_848 = a0->mUnk_848 - a1;
            a0->mUnk_84c = a0->mUnk_854 * a1 + a0->mUnk_84c;
            a0->mUnk_850 = a0->mUnk_858 * a1 + a0->mUnk_850;
            a0->mUnk_83c = a0->mUnk_84c;
            a0->mUnk_840 = a0->mUnk_850;
            if (a0->mUnk_848 > 0) {
                return;
            }
            v15 = (a0->mUnk_84c >> 0xc) - (v3 >> 0xc);
            v16 = (a0->mUnk_850 >> 0xc) - (v4 >> 0xc);
            if (v15 >= -1 && v15 <= 1 && v16 >= -1 && v16 <= 1) {
                a0->mUnk_83c = v3;
                a0->mUnk_840 = v4;
                a0->mUnk_844 = 0;
                a0->mUnk_7dc = a0->mUnk_7dc & ~4;
                ((s32(*)(...)) func_020108b8)(a0, 1, 0);
            } else {
                a0->mUnk_844 = 2;
                a0->mUnk_848 = 0xa;
            }
            ((s32(*)(...)) func_02010a04)(a0, 1, 0);
            return;
        case 2:
            v17 = a0->mUnk_848;
            if (v17 <= 0) {
                v18 = a0->mUnk_84c;
                if (v18 == v3) {
                    v19 = a0->mUnk_850;
                }
                if (v18 != v3 || v19 != v4) {
                    v20 = v8 - v6;
                    v21 = v9 - v7;
                    a0->mUnk_854 = v20 / 0x20;
                    a0->mUnk_858 = v21 / 0x20;
                    a0->mUnk_844 = 1;
                    a0->mUnk_848 = 0x20;
                    ((s32(*)(...)) func_02013d90)(&a0->mUnk_f0, 0x14000, 0x20, 0);
                    ((s32(*)(...)) func_02010968)(a0, ((s32(*)(...)) FX_Atan2Idx)(a0->mUnk_858, a0->mUnk_854));
                    ((s32(*)(...)) func_02010a04)(a0, 0, 0);
                    a0->mUnk_7dc = a0->mUnk_7dc | 4;
                    ((s32(*)(...)) func_020108b8)(a0, 2, 1);
                    return;
                }
                a0->mUnk_848 = 0xa;
                a0->mUnk_844 = 0;
                a0->mUnk_7dc = a0->mUnk_7dc & ~4;
                ((s32(*)(...)) func_020108b8)(a0, 1, 0);
                return;
            }
            a0->mUnk_848 = v17 - a1;
            return;
        case 5:
            return;
    }
    a0->mUnk_848 = 0;
    a0->mUnk_844 = 0;
}

struct Unkov002_020faa88 {
    /* 000 */ u8 pad_00[0xb0];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x790];
    /* 844 */ s32 mUnk_844;
};

s32 func_ov002_020faa88(struct Unkov002_020faa88 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = 1;
    v3 = 0;
    if (a0->mUnk_b0 != 0 && a0->mUnk_b0 != 6) {
        v3 = 1;
    }
    if (v3 == 0) {
        v4 = a0->mUnk_844;
        if (v4 == 0) {
            v2 = 0;
        }
    }
    return v2;
}

struct Unkov002_020faab8 {
    /* 000 */ u8 pad_00[0xe8];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x754];
    /* 844 */ s32 mUnk_844;
};

s32 func_ov002_020faab8(struct Unkov002_020faab8 *a0) {
    s32 v1;

    v1 = a0->mUnk_ec >= a0->mUnk_e8;
    if (v1 != 0 && a0->mUnk_844 == 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_020f97d4::func_v19(struct Unk02010a20T *a1) {
    struct Unkov002_020faaec *v1;
    struct Unkov002_020fb074 *v2;

    v1 = (struct Unkov002_020faaec *) a1;
    UnkStruct_020103f4::func_v19(a1);
    v2 = (struct Unkov002_020fb074 *) this;
    v1->mUnk_88 = v2->mUnk_83c;
    v1->mUnk_8c = v2->mUnk_840;
    v1->mUnk_90 = v2->mUnk_844;
    v1->mUnk_94 = v2->mUnk_848;
    v1->mUnk_98 = v2->mUnk_84c;
    v1->mUnk_9c = v2->mUnk_850;
    v1->mUnk_a0 = v2->mUnk_854;
    v1->mUnk_a4 = v2->mUnk_858;
    v1->mUnk_a8 = v2->mUnk_808;
    v1->mUnk_ac = v2->mUnk_80c;
}

struct Unk0205646c_2 {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x17c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk0205646cB *mUnk_198;
};

struct Unkov002_020fe91cC_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fe91cD_3 {
    /* 00 */ u8 pad_00[0x28];
};

struct Unkov002_020f7d84_3 {
    /* 000 */ struct Unkov002_020fe91c_2 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x38];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x594];
    /* 5e0 */ struct Unkov002_020fab50C_2 *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x34];
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ u8 pad_810[0x28];
    /* 838 */ struct Unkov002_020fe91cB *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ u8 pad_860[0x16];
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0x228];
    /* aa0 */ struct Unkov002_020fe91cC_3 mUnk_aa0;
    /* aa2 */ u8 pad_aa2[0x102];
    /* ba4 */ s32 mUnk_ba4;
    /* ba8 */ s32 mUnk_ba8;
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u16 mUnk_bb4;
    /* bb6 */ u16 mUnk_bb6;
    /* bb8 */ u16 mUnk_bb8;
    /* bba */ u8 pad_bba[0x2];
    /* bbc */ s32 mUnk_bbc;
    /* bc0 */ s32 mUnk_bc0;
    /* bc4 */ u8 mUnk_bc4;
    /* bc5 */ u8 mUnk_bc5;
    /* bc6 */ u8 pad_bc6[0x2];
    /* bc8 */ s32 mUnk_bc8;
    /* bcc */ s32 mUnk_bcc;
    /* bd0 */ u8 mUnk_bd0;
    /* bd1 */ u8 mUnk_bd1;
    /* bd2 */ u8 mUnk_bd2;
    /* bd3 */ u8 mUnk_bd3;
    /* bd4 */ u16 mUnk_bd4;
    /* bd6 */ u8 pad_bd6[0x2];
    /* bd8 */ struct Unkov002_020fe91cD_3 mUnk_bd8;
    /* c00 */ u8 mUnk_c00;
    /* c01 */ u8 pad_c01[0x3];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ struct Unk0205646c_2 mUnk_c08;
};

struct Unkov002_020fe91cE {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fab50 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ struct Unkov002_020fe91cE mUnk_b0;
    /* 0b2 */ u8 pad_b2[0x102];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ u16 mUnk_1c4;
    /* 1c6 */ u16 mUnk_1c6;
    /* 1c8 */ u16 mUnk_1c8;
    /* 1ca */ u8 pad_1ca[0x2];
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s8 mUnk_1d4;
    /* 1d5 */ u8 mUnk_1d5;
    /* 1d6 */ u8 pad_1d6[0x2];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0;
    /* 1e1 */ s8 mUnk_1e1;
    /* 1e2 */ s8 mUnk_1e2;
    /* 1e3 */ s8 mUnk_1e3;
    /* 1e4 */ s16 mUnk_1e4;
    /* 1e6 */ u8 pad_1e6[0x2];
    /* 1e8 */ struct Unkov002_020fe91cD_3 mUnk_1e8;
    /* 210 */ s8 mUnk_210;
};

struct Unkov002_020fe91c_2 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x68];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_020fab50C_2 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020fab50Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020fab50Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_020f7d84(...);

// non-matching: frame, order: 11 words differ (first +0x9c)
void func_ov002_020fab50(struct Unkov002_020f7d84_3 *a0, struct Unkov002_020fab50 *a1) {
    struct Unkov002_020fab50Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020fab50C_2 **v5;

    s32 (*v6)(...);
    struct Unkov002_020fab50Y sp0;

    func_ov002_020f7d84(a0, a1);
    a0->mUnk_83c = a1->mUnk_88;
    a0->mUnk_840 = a1->mUnk_8c;
    a0->mUnk_844 = a1->mUnk_90;
    a0->mUnk_848 = a1->mUnk_94;
    a0->mUnk_84c = a1->mUnk_98;
    a0->mUnk_850 = a1->mUnk_9c;
    a0->mUnk_854 = a1->mUnk_a0;
    a0->mUnk_858 = a1->mUnk_a4;
    a0->mUnk_808 = a1->mUnk_a8;
    a0->mUnk_80c = a1->mUnk_ac;
    if ((u32) (a0->mUnk_5e4 << 0x1f) >> 0x1f == 0) {
        return;
    }
    v1 = (Unkov002_020fab50Z *) (((UnkVirtuals *) a0)->func_v11());
    v2 = v1->mUnk_00 + a0->mUnk_44;
    v3 = v1->mUnk_04;
    sp0.mUnk_00 = v2 + a0->mUnk_7cc;
    v4 = v3 + a0->mUnk_48;
    v5 = &a0->mUnk_5e0;
    sp0.mUnk_0c = v4;
    sp0.mUnk_04 = v4 + a0->mUnk_7d0;
    v6 = (*v5)->mUnk_28;
    sp0.mUnk_08 = v2;
    v6(v5, &sp0);
}

struct Unkov002_020f78bc_2 {
    /* 000 */ struct Unkov002_020f78bcB *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x8];
    /* 148 */ struct Unk020114d4_18 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x610];
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ s32 mUnk_7e4;
    /* 7e8 */ s32 mUnk_7e8;
    /* 7ec */ u8 pad_7ec[0x58];
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
};

struct Unkov002_020fac2cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f78bc(...);

// non-matching: regs, sched: 9 words differ (first +0x8)
void func_ov002_020fac2c(struct Unkov002_020f78bc_2 *a0, struct Unkov002_020fac2cZ a1) {
    struct Unkov002_020fac2cZ *v1 __attribute__((aligned(4)));

    v1 = &a1;
    if (func_ov002_020f78bc(a0, v1->mUnk_00, v1->mUnk_04) == 0) {
        return;
    }
    a0->mUnk_844 = 0;
    a0->mUnk_848 = 0;
    a0->mUnk_148.mUnk_18 = 0x1000;
    a0->mUnk_13c = 0x1f;
    a0->mUnk_148.mUnk_1c = 0x1000;
}

void func_ov002_020fac80(void *a0) {
    s32 v1;
    UnkStruct_02040e30 *v2;
    struct Unkov002_020fac80 *v3;

    v1 = 0;
    v2 = (UnkStruct_02040e30 *) func_0203fdd8((struct Unk0203f8f4Z *) ((u8 *) data_ov002_021260e0 + 0x1f74), 8);
    if (v2 != 0) {
        v1 = func_02040d1c(v2, func_02040df8(v2, (struct Unk02040860 *) ((UnkVirtuals *) a0)->func_v11()));
    }
    UnkStruct_02023088 b;
    v3 = (struct Unkov002_020fac80 *) ((UnkVirtuals *) a0)->func_v11();
    b.mUnk_34.mUnk_00 = v3->mUnk_00;
    b.mUnk_34.mUnk_04 = v3->mUnk_04;
    switch (v1) {
        case 2:
        case 5:
            b.mUnk_02 = 0x90;
            func_020237f0(&data_020b6468, &b);
            b.mUnk_02 = 0x91;
            func_020237f0(&data_020b6468, &b);
            break;
        case 1:
            b.mUnk_02 = 0x8e;
            func_020237f0(&data_020b6468, &b);
            break;
        case 0:
        case 3:
        case 4:
        case 8:
        case 9:
        case 0xb:
            b.mUnk_02 = 0x8d;
            func_020237f0(&data_020b6468, &b);
            break;
        case 6:
        case 7:
        case 0xa:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
            break;
    }
}

void func_ov002_020fae00(struct Unkov002_020fae00 *a0, s32 a1, s32 a2) {
    if (a2 == 0 && !a0->mUnk_860_3 && !a0->mUnk_860_1 && a0->mUnk_838 &&
        (a0->mUnk_838->mUnk_3f == 5 || a0->mUnk_838->mUnk_3f == 2) && a0->mUnk_844 != 0 && (u32) (a1 - 1) <= 1 &&
        a0->mUnk_0c != 0) {
        return;
    }
    func_020108b8((struct Unk020108b8 *) a0, a1, a2);
}

struct Unkov002_020eeb10B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eeb10_2 {
    /* 000 */ struct Unkov002_020f7e0c *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x4e8];
    /* 5e0 */ struct Unkov002_020f7e0cC *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eeb10B_2 mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020fae70 *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eeb10C *mUnk_920;
};

struct Unkov002_020fae70 {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

s32 func_ov002_020f7e0c(...);

// non-matching: size: 28 bytes larger (0xc8 vs 0xac); 8 words differ (first +0x8c)
void func_ov002_020fae70(struct Unkov002_020eeb10_2 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov002_020fae70 *v1 __attribute__((aligned(4)));
    s32 v2;

    func_ov002_020f7e0c(a0, a1, a2, a3);
    v1 = a0->mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && a0->mUnk_844 != 0) {
        return;
    }
    if (v1 && ((v2 = v1->mUnk_3f) == 5 || v2 == 4 || v2 == 3) && a0->mUnk_844 != 0) {
        if ((u32) (a0->mUnk_860 << 0x1c) >> 0x1f != 0 || (u32) (a0->mUnk_860 << 0x1e) >> 0x1f != 0) {
            a0->mUnk_83c = a0->mUnk_b4;
            a0->mUnk_840 = a0->mUnk_b8;
            a0->mUnk_844 = 0;
        }
    } else {
        a0->mUnk_83c = a0->mUnk_b4;
        a0->mUnk_840 = a0->mUnk_b8;
        a0->mUnk_844 = 0;
    }
    a0->mUnk_84c = a0->mUnk_83c;
    a0->mUnk_850 = a0->mUnk_840;
    a0->mUnk_854 = 0;
    a0->mUnk_858 = 0;
}

struct Unkov002_020eec50B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eec50_2 {
    /* 000 */ struct Unkov002_020f7ea8 *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4f0];
    /* 5e0 */ struct Unkov002_020f7ea8C *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eec50B_2 mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020faf1c *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eec50C *mUnk_920;
};

struct Unkov002_020faf1c {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

s32 func_ov002_020f7ea8(...);

// non-matching: size: 28 bytes larger (0xc8 vs 0xac); 8 words differ (first +0x8c)
void func_ov002_020faf1c(struct Unkov002_020eec50_2 *a0, s32 a1, s32 a2) {
    struct Unkov002_020faf1c *v1 __attribute__((aligned(4)));
    s32 v2;

    func_ov002_020f7ea8(a0, a1, a2);
    v1 = a0->mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && a0->mUnk_844 != 0) {
        return;
    }
    if (v1 && ((v2 = v1->mUnk_3f) == 5 || v2 == 4 || v2 == 3) && a0->mUnk_844 != 0) {
        if ((u32) (a0->mUnk_860 << 0x1c) >> 0x1f != 0 || (u32) (a0->mUnk_860 << 0x1e) >> 0x1f != 0) {
            a0->mUnk_83c = a0->mUnk_b4;
            a0->mUnk_840 = a0->mUnk_b8;
            a0->mUnk_844 = 0;
        }
    } else {
        a0->mUnk_83c = a0->mUnk_b4;
        a0->mUnk_840 = a0->mUnk_b8;
        a0->mUnk_844 = 0;
    }
    a0->mUnk_84c = a0->mUnk_83c;
    a0->mUnk_850 = a0->mUnk_840;
    a0->mUnk_854 = 0;
    a0->mUnk_858 = 0;
}

struct Unkov002_020eed90B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eed90_2 {
    /* 000 */ struct Unkov002_020f7f40B *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4f0];
    /* 5e0 */ struct Unkov002_020f7f40D *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eed90B_2 mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020fafc8 *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eed90C *mUnk_920;
};

struct Unkov002_020fafc8 {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

s32 func_ov002_020f7f40(...);

// non-matching: size: 28 bytes larger (0xc8 vs 0xac); 8 words differ (first +0x8c)
void func_ov002_020fafc8(struct Unkov002_020eed90_2 *a0, s32 a1) {
    struct Unkov002_020fafc8 *v1 __attribute__((aligned(4)));
    s32 v2;

    func_ov002_020f7f40(a0, a1);
    v1 = a0->mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && a0->mUnk_844 != 0) {
        return;
    }
    if (v1 && ((v2 = v1->mUnk_3f) == 5 || v2 == 4 || v2 == 3) && a0->mUnk_844 != 0) {
        if ((u32) (a0->mUnk_860 << 0x1c) >> 0x1f != 0 || (u32) (a0->mUnk_860 << 0x1e) >> 0x1f != 0) {
            a0->mUnk_83c = a0->mUnk_b4;
            a0->mUnk_840 = a0->mUnk_b8;
            a0->mUnk_844 = 0;
        }
    } else {
        a0->mUnk_83c = a0->mUnk_b4;
        a0->mUnk_840 = a0->mUnk_b8;
        a0->mUnk_844 = 0;
    }
    a0->mUnk_84c = a0->mUnk_83c;
    a0->mUnk_850 = a0->mUnk_840;
    a0->mUnk_854 = 0;
    a0->mUnk_858 = 0;
}

void func_ov002_020fb074(struct Unkov002_020fb074 *a0) {
    a0->mUnk_83c = a0->mUnk_b4;
    a0->mUnk_840 = a0->mUnk_b8;
    a0->mUnk_844 = 0;
    a0->mUnk_84c = a0->mUnk_83c;
    a0->mUnk_850 = a0->mUnk_840;
    a0->mUnk_854 = 0;
    a0->mUnk_858 = 0;
    a0->mUnk_13c = 0x1f;
    a0->mUnk_160 = 0x1000;
    a0->mUnk_164 = 0x1000;
}

void UnkStruct_020f97d4::func_v23() {
    func_ov002_020fa110(this);
}

void func_ov002_020fb0c8(struct Unkov002_020e914c *a0, s32 a1) {
    a0->mUnk_85f = a1;
}

struct Unk020a20ec_8 {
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
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unkov002_020fb120 {
    /* 0000 */ struct Unk020a20ec_8 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ u8 pad_1d8[0x618];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ s32 mUnk_c04;
    /* 0c08 */ struct Unk02052da4_19 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x14];
    /* 1028 */ s32 mUnk_1028;
};

extern struct Unk020a20ec_8 data_ov002_021241f4;
extern u8 data_ov002_02124264[];
extern u8 data_ov002_0212429c[];
s32 func_ov002_020f97d4(...);
struct Unk02052da4_19 *func_02052da4(...);

struct Unkov002_020fb120 *func_ov002_020fb120(struct Unkov002_020fb120 *a0) {
    func_ov002_020f97d4(a0);
    a0->mUnk_00 = &data_ov002_021241f4;
    a0->mUnk_1d4 = data_ov002_02124264;
    a0->mUnk_7f0 = data_ov002_0212429c;
    func_02052da4(&a0->mUnk_c08);
    ((UnkVirtuals *) a0)->func_v4();
    a0->mUnk_c04 = 0;
    return a0;
}

struct Unkov002_020fb17c {
    /* 000 */ struct Unk020a20ec_8 *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x618];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ u8 pad_7f4[0x410];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ struct Unk02052da4_19 mUnk_c08;
};

struct Unkov002_020fb17c *func_ov002_020fb17c(struct Unkov002_020fb17c *a0) {
    func_ov002_020f97d4(a0);
    a0->mUnk_00 = &data_ov002_021241f4;
    a0->mUnk_1d4 = data_ov002_02124264;
    a0->mUnk_7f0 = data_ov002_0212429c;
    func_02052da4(&a0->mUnk_c08);
    ((UnkVirtuals *) a0)->func_v4();
    a0->mUnk_c04 = 0;
    return a0;
}

struct Unkov003_020f7a00_9 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_9 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x5];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x48];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 pad_71[0xf];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2f];
    /* b0 */ struct Unkov003_020f7a00_9 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_9 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_9 mUnk_04;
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

struct Unk02012ae0_26 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_25 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_26 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_26 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_25 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_25 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_26 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_26 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_25 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_35 mUnk_260;
    /* 298 */ struct Unk02012ae0_26 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_8 {
    /* 0000 */ struct Unk020a20ec_8 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_9 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_8 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_8 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B_2 **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_19 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_8 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_26 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_8 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_8 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_9 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_8 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_8 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_8 *mUnk_3e20;
};

struct Unkov002_020fb1d8B_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk02052da4_19 *func_02052de0(...);

struct Unk02010448_8 *func_ov002_020fb1d8(struct Unk02010448_8 *a0) {
    struct Unkov002_020fb1d8B_2 **v1;

    a0->mUnk_00 = ((struct Unk020a20ec_8 *) &data_ov002_021241f4);
    a0->mUnk_1d4 = ((u8 *) &data_ov002_02124264);
    a0->mUnk_7f0 = ((u8 *) &data_ov002_0212429c);
    v1 = a0->mUnk_c04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_c04 = 0;
    }
    func_02052de0(&a0->mUnk_c08);
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_9 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}
