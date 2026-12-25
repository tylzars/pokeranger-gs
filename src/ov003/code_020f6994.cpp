#include "ov003/code_020f6994.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_02054830.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02055370.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "main/code_020646d4.h"
#include "ov003/code_020f752c.h"
#include "main/code_0200e724.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f79e8.h"
#include "code_02094ec4.h"
#include "main/code_0200191c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02020bd4.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0204123c.h"
#include "array_delete.h"
#include "ov003/code_020d18d8.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205341c.h"

void *func_0205f25c(void *a0, s32 a1);

s32 func_ov003_020f6994(struct Unkov003_020f2674 *a0) {
    s32 v1;

    v1 = a0->mUnk_702;
    switch (v1) {
        case 1:
            return a0->mUnk_6e4 == 0;
        case 2:
            return a0->mUnk_6e4 == 0;
        case 3:
            return a0->mUnk_00->mUnk_34(a0) == 0;
        case 8:
            return a0->mUnk_6e4 == 0;
        case 4:
            return a0->mUnk_00->mUnk_34(a0) == 0;
        case 5:
            return a0->mUnk_00->mUnk_34(a0) == 0;
        case 6:
            return a0->mUnk_6e4 == 0;
        case 9:
            return a0->mUnk_6e4 == 0;
        case 0xa:
            return a0->mUnk_6e4 == 0;
        case 0xb:
            return a0->mUnk_6e4 == 0;
        case 0xc:
            return a0->mUnk_00->mUnk_34(a0) == 0;
        case 0x11:
            return a0->mUnk_6e4 == 0;
        case 0x12:
            return a0->mUnk_6e4 == 0;
        case 0x13:
            return a0->mUnk_6e4 == 0;
        case 0x14:
            return a0->mUnk_6e4 == 0;
        case 0x15:
            return a0->mUnk_6e4 == 0;
        case 0xf:
            return a0->mUnk_6e4 == 0;
        case 0x10:
            return a0->mUnk_6e4 == 0;
    }
    return 1;
}

void func_ov003_020f6b94(struct Unkov003_020f6b94 *a0, s32 a1, s32 a2) {
    a0->mUnk_23c = a2;
    if (a2 <= 0) {
        a0->mUnk_f4 = a1;
        a0->mUnk_238 = 0;
        return;
    }
    a0->mUnk_234 = a1;
    a0->mUnk_238 = (a1 - (a0->mUnk_f4 + a0->mUnk_f8)) / a2;
}

struct Unk020114d4_13 {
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

struct Unk02010b3cE_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_3 {
    /* 00 */ struct Unk02010b3cE_2 mUnk_00;
};

struct Unk020139d8_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_3 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_3 {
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

struct Unk02013d90_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc34c_3 {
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

struct Unk02052a1c_14 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_14 {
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
    /* 088 */ struct Unk02052a1c_14 mUnk_88;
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

struct Unkov003_020f1e6c_15 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_15 {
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
    /* 07c */ struct Unkov003_020f1e6c_15 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_3 **mUnk_c0;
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

struct Unk0204f2c4_15 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_15 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_14 mUnk_1f8;
};

struct Unkov003_020f8770_3 {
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

struct Unk020108b8_3 {
    /* 0000 */ struct Unk02010b3cB *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_3 mUnk_20;
    /* 00b0 */ struct Unk020139d8_3 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_13 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_13 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_15 mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_3 mUnk_160c;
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
    /* 2c38 */ struct Unkov003_020f8084_3 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770_3 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_13 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_020f8084_3 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c[6];
    /* 18 */ struct Unkov003_020f8084B *mUnk_18[3];
    /* 24 */ struct Unkov003_020f6bdc *mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unkov003_020f8084B *mUnk_30;
};

struct Unk02010b3cB {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ u8 pad_38[0x20];
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ u8 pad_5c[0x40];
    /* 09c */ s32 (*mUnk_9c)(...);
    /* 0a0 */ u8 pad_a0[0x20];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ u8 pad_d4[0x8];
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ u8 pad_e4[0x4];
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ u8 pad_f8[0x4];
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

struct Unkov003_020f6bdc {
    /* 00 */ struct Unkov003_020f6bdcB *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u8 mUnk_18;
};

struct Unkov003_020f6bdcB {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020f6bdc(struct Unk020108b8_3 *a0, s32 a1) {
    struct Unkov003_020f8084_3 *v1;
    struct Unkov003_020f6bdc *v2;
    s32 v3;

    a0->mUnk_1d8.mUnk_1f8.mUnk_332 = 0xf;
    a0->mUnk_1d8.mUnk_1f8.mUnk_318 = a1;
    a0->mUnk_1d8.mUnk_1f8.mUnk_314 = 0xa;
    a0->mUnk_1d8.mUnk_1f8.mUnk_330 = 0;
    func_02010a04((CSkyCapturePokemon *) a0, 1, 0);
    switch (a1) {
        case 0:
            v1 = a0->mUnk_2c38;
            v2 = v1 ? v1->mUnk_24 : 0;
            ((UnkVirtuals *) v2)->func_v9();
            v3 = a0->mUnk_1d8.mUnk_04.mUnk_3f;
            switch (v3) {
                case 1:
                    ((UnkVirtuals *) a0)->func_v5(0x4000, 1);
                    break;
                case 2:
                    ((UnkVirtuals *) a0)->func_v5(0x800, 1);
                    break;
                case 3:
                    ((UnkVirtuals *) a0)->func_v5(0x100, 1);
                    break;
            }
            a0->mUnk_1d8.mUnk_04.mUnk_3f = 0;
            break;
        case 1:
            ((s32(*)(...)) func_ov003_020f1904)(a0, 3);
            ((UnkVirtuals *) a0)->func_v5(0x1000, 1);
            break;
        case 2:
            ((s32(*)(...)) func_ov003_020f1904)(a0, 2);
            ((UnkVirtuals *) a0)->func_v5(0x200, 1);
            break;
        case 3:
            ((UnkVirtuals *) a0)->func_v5(0x40, 1);
            break;
    }
    a0->mUnk_b0.mUnk_00 = 6;
    a0->mUnk_b0.mUnk_3c = 0;
    a0->mUnk_b0.mUnk_38 = 0;
    func_ov003_020f0a7c((struct Unk020108b8_2 *) a0, 1);
}

struct Unkov003_020efc34B_2 {
    /* 00 */ struct Unkov003_020efc34D *mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
};

struct Unkov003_020efebcC {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unkov003_020f88b0 {
    /* 000 */ u8 pad_00[0x530];
    /* 530 */ u16 mUnk_530;
    /* 532 */ u8 pad_532[0x2];
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x1];
};

struct Unkov003_020ef63c {
    /* 0000 */ struct Unkov003_020efebc *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x8];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0xc];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x84];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ u8 pad_b4[0x34];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ u8 pad_f0[0x4];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ u8 pad_f8[0x2c];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x16];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x20];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ s32 mUnk_164;
    /* 0168 */ u8 pad_168[0x1];
    /* 0169 */ u8 mUnk_169;
    /* 016a */ u8 pad_16a[0x76];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x2f];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u16 mUnk_214;
    /* 0216 */ u8 pad_216[0x2];
    /* 0218 */ u16 mUnk_218;
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u8 pad_21e[0x6];
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x1c];
    /* 0241 */ u8 mUnk_241;
    /* 0242 */ u8 pad_242[0x2];
    /* 0244 */ struct Unkov003_020f7744 *mUnk_244;
    /* 0248 */ struct Unkov003_020ef63cB *mUnk_248;
    /* 024c */ struct Unkov003_020efebcB *mUnk_24c;
    /* 0250 */ struct Unkov003_020efebcC mUnk_250[117];
    /* 06e2 */ u8 pad_6e2[0x2];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ struct Unkov003_020f6bdc *mUnk_6e8;
    /* 06ec */ s32 mUnk_6ec;
    /* 06f0 */ s32 mUnk_6f0;
    /* 06f4 */ s32 mUnk_6f4;
    /* 06f8 */ s32 mUnk_6f8;
    /* 06fc */ s32 mUnk_6fc;
    /* 0700 */ u16 mUnk_700;
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x18];
    /* 071c */ struct Unkov003_020ef63cD **mUnk_71c;
    /* 0720 */ u8 pad_720[0x2518];
    /* 2c38 */ struct Unkov003_020f8084_3 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x1d4];
    /* 2e10 */ struct Unkov003_020efc34C *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x1d0];
    /* 2fe4 */ struct Unkov003_020f88b0 mUnk_2fe4;
    /* 351a */ u8 pad_351a[0x2];
    /* 351c */ struct Unkov003_020efc34B_2 mUnk_351c;
    /* 354c */ u8 pad_354c[0x150];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 pad_369e[0x956];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_020efebc {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020f6d54(struct Unkov003_020ef63c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020f6bdc *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    switch ((s32) a0->mUnk_6e8 & 0xff) {
        case 0:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            v1 = 1;
            a0->mUnk_6e4 = v1;
            if (a0->mUnk_ac == 0) {
                if (a0->mUnk_24 != 0) {
                    v1 = 0;
                }
                if (v1 == 0) {
                    return;
                }
            }
            a0->mUnk_6e4 = 0;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                default:
                    return;
                case 0:
                    v2 = 1;
                    a0->mUnk_6e4 = v2;
                    if (a0->mUnk_ac == 0) {
                        if (a0->mUnk_24 != 0) {
                            v2 = 0;
                        }
                        if (v2 == 0) {
                            return;
                        }
                    }
                    ((UnkVirtuals *) a0)->func_v5(0x2000, 1);
                    a0->mUnk_700 = 1;
                    return;
                case 1:
                    v3 = 1;
                    a0->mUnk_6e4 = v3;
                    if (a0->mUnk_ac == 0) {
                        if (a0->mUnk_24 != 0) {
                            v3 = 0;
                        }
                        if (v3 == 0) {
                            return;
                        }
                    }
                    v4 = a0->mUnk_6e8;
                    a0->mUnk_21b = (unsigned char) (v4);
                    v4 = a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_24 : 0;
                    v4->mUnk_18 = 1;
                    func_02055d44((CPokemonSkill *) (a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_24 : 0),
                                  (CSkyCapturePokemon *) a0, 0, 0, 0x800, 0x1000, 0, 0, 0);
                    a0->mUnk_700 = 2;
                    a0->mUnk_6e4 = 0xa;
                    return;
                case 2:
                    break;
            }
            break;
        case 2:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                case 0:
                    break;
                case 1:
                    return;
                default:
                    return;
            }
            v5 = 1;
            a0->mUnk_6e4 = v5;
            if (a0->mUnk_ac == 0) {
                if (a0->mUnk_24 != 0) {
                    v5 = 0;
                }
                if (v5 == 0) {
                    return;
                }
            }
            a0->mUnk_21b = (unsigned char) (a0->mUnk_6e8);
            ((UnkVirtuals *) a0)->func_v5(0x400, 1);
            ((UnkVirtuals *) a0)->func_v9(0x80000, 0x100000);
            a0->mUnk_700 = 1;
            a0->mUnk_6e4 = 0xa;
            break;
        case 3:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                default:
                    return;
                case 0:
                    v6 = 1;
                    a0->mUnk_6e4 = v6;
                    if (a0->mUnk_ac == 0) {
                        if (a0->mUnk_24 != 0) {
                            v6 = 0;
                        }
                        if (v6 == 0) {
                            return;
                        }
                    }
                    ((UnkVirtuals *) a0)->func_v5(0x80, 1);
                    a0->mUnk_700 = 1;
                    return;
                case 1:
                    v7 = 1;
                    a0->mUnk_6e4 = v7;
                    if (a0->mUnk_ac == 0) {
                        if (a0->mUnk_24 != 0) {
                            v7 = 0;
                        }
                        if (v7 == 0) {
                            return;
                        }
                    }
                    a0->mUnk_21b = (unsigned char) (a0->mUnk_6e8);
                    a0->mUnk_700 = 2;
                    a0->mUnk_6e4 = 0xa;
                    return;
                case 2:
                    return;
            }
            break;
    }
}

void func_ov003_020f708c(struct Unkov003_020ef63c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    a0->mUnk_1e0 = v1;
    v2 = a0->mUnk_700;
    switch (v2) {
        case 0:
            if (a0->mUnk_6e4 == 0x27) {
                ((UnkStruct_020b617c *) a0->mUnk_3ff4)->func_0202208c(0x124);
            }
            v3 = a0->mUnk_6e4;
            if (v3 > 0x1e) {
                v4 = v3 - 0x1e;
                a0->mUnk_160 = _ffix(_fmul(0x45800000, _fmul(0x3dcccccd, _fflt(v4))));
                a0->mUnk_164 = _ffix(_fmul(0x45800000, _fadd(0x3f800000, _fmul(0x3dcccccd, _fflt(0xa - v4)))));
            }
            if (a0->mUnk_6e4 != 0x1e) {
                return;
            }
            ((UnkVirtuals *) a0)->func_v9(0x140000, 0);
            a0->mUnk_160 = 0x1000;
            a0->mUnk_164 = 0x1000;
            a0->mUnk_700 = 1;
            a0->mUnk_6e4 = 0x1e;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0x14) {
                return;
            }
            ((UnkStruct_020b617c *) a0->mUnk_3ff4)->func_0202208c(0x124);
            ((UnkVirtuals *) a0)->func_v9(a0->mUnk_6f8, a0->mUnk_6fc);
            ((UnkVirtuals *) a0)->func_v5(0x400, 0);
            a0->mUnk_700 = 2;
            a0->mUnk_6e4 = 0x28;
            break;
        case 2:
            if (a0->mUnk_6e4 >= 0x1e) {
                return;
            }
            if (a0->mUnk_ac != 0 || (a0->mUnk_24 == 0 ? 1 : 0)) {
                a0->mUnk_6e4 = 0;
                a0->mUnk_1e0 = 1;
            } else {
                a0->mUnk_6e4 = a0->mUnk_6e4 + 1;
                return;
            }
            break;
    }
}

struct Unkov003_020f724c {
    /* 000 */ u8 pad_00[0x169];
    /* 169 */ u8 mUnk_169;
    /* 16a */ u8 pad_16a[0xb1];
    /* 21b */ u8 mUnk_21b;
    /* 21c */ u8 pad_21c[0x14];
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x4b0];
    /* 6e4 */ s32 mUnk_6e4;
};

void func_ov003_020f724c(struct Unkov003_020f724c *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_21b;
    if (v1 != 1 || (v2 = a0->mUnk_230) != 0x6c) {
        return;
    }
    if ((a0->mUnk_6e4 & 2) != 0) {
        a0->mUnk_169 = 1;
    } else {
        a0->mUnk_169 = 0;
    }
}

void func_ov003_020f727c(struct Unkov003_020f727c *a0, s32 a1, struct Unkov003_020f727cB *a2) {
    struct Unkov003_020f727cZ b0;

    b0.mUnk_00 = a1;
    b0.mUnk_04 = a2;
    a2 = a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_20 : 0;
    a2->mUnk_0f = 1;
    func_02055154((struct Unk02055154V *) (a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_20 : 0), (struct Unk02055154U *) (&b0));
}

s32 func_ov003_020f72cc(struct Unkov003_020f72cc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_1e6;
    v2 = 1;
    v3 = v2 + 0x300;
    if (v1 != v3 && v1 != 0x192) {
        v2 = 0;
    }
    return v2;
}

struct Unkov003_020ef970 {
    /* 0000 */ struct Unkov003_020ef970B *mUnk_00;
    /* 0004 */ u8 pad_04[0x40];
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0xa4];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x116];
    /* 0212 */ u8 mUnk_212;
    /* 0213 */ u8 pad_213[0x39];
    /* 024c */ struct Unkov003_020ef970C *mUnk_24c;
    /* 0250 */ u8 pad_250[0x498];
    /* 06e8 */ s32 mUnk_6e8;
    /* 06ec */ u8 pad_6ec[0x16];
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x270c];
    /* 2e10 */ struct Unkov003_020ef970E *mUnk_2e10;
    /* 2e14 */ s32 mUnk_2e14;
    /* 2e18 */ u8 pad_2e18[0x158];
    /* 2f70 */ s32 mUnk_2f70;
    /* 2f74 */ s32 mUnk_2f74;
};

s32 func_ov003_020f72f4(struct Unkov003_020ef970 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_702;
    return v1 == 0xf && (v2 = a0->mUnk_6e8) == 2;
}

typedef s32 (*FN)(...);
struct Unkov003_020f7744 data_ov003_0211bda8[8] = {
    {0x40, 88, 120, 0x8, 0},   {0x41, 20, 120, 0x8, 0x10}, {0x42, 20, 120, 0x8, 0x10},  {0x43, 20, 120, 0x8, 0x10},
    {0x149, 20, 40, 0x200, 0}, {0x14a, 20, 40, 0x40, 0},   {0x168, 20, 40, 0x40, 0x80}, {0xffff, 20, 40, 0x40, 0x80},
};

void func_ov003_020f7314(s32 a0, s32 a1) {
    s32 v2;

    s32 w = *(u16 *) ((u8 *) a0 + 0x242);
    v2 = 0;
    s32 v1 = w != 0 ? w : *(u16 *) ((u8 *) a0 + 0x1e6);
    *(u16 *) ((u8 *) a0 + 0x242) = a1;
    *(s32 *) ((u8 *) a0 + 0x244) = v2;
    for (v2 = 0; data_ov003_0211bda8[v2].mUnk_00 != 0xffff; v2++) {
        if (v1 == data_ov003_0211bda8[v2].mUnk_00) {
            *(s32 *) ((u8 *) a0 + 0x244) = (s32) &data_ov003_0211bda8[v2];
            break;
        }
    }
    if (*(s32 *) ((u8 *) a0 + 0x244) == 0) {
        *(s32 *) ((u8 *) a0 + 0x244) = (s32) data_ov003_0211bda8;
    }
    *(u16 *) ((u8 *) a0 + 0x702) = 0xd;
    *(s32 *) ((u8 *) a0 + 0x6e4) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x244) + 3);
    *(u16 *) ((u8 *) a0 + 0x700) = 0;
    ((void (*)(s32, s32, s32)) func_02010a04)(a0, 1, 0);
    ((UnkVirtuals *) a0)->func_v5(*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x244) + 4), 1);
    ((s32(*)(...)) func_02010968)(a0, 0x6000);
    *(s32 *) ((u8 *) a0 + 0xb0) = 6;
    *(s32 *) ((u8 *) a0 + 0xec) = 0;
    *(s32 *) ((u8 *) a0 + 0xe8) = 0;
    ((s32(*)(...)) func_ov003_020f0a7c)(a0, 1);
}

struct Unkov003_020f741cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x8];
};

struct Unkov003_020f741cY {
    /* 0000 */ s32 pad_00[7];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 pad_20[112];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x5d];
    /* 0241 */ u8 mUnk_241;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ s32 pad_244[2];
    /* 024c */ s32 mUnk_24c;
    /* 0250 */ struct Unkov003_020f741cZ mUnk_250;
    /* 025a */ u8 pad_25a[0x32];
    /* 028c */ u8 mUnk_28c[0xc];
    /* 0298 */ u8 mUnk_298[0x46a];
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 mUnk_704;
    /* 0705 */ u8 pad_705[0x2533];
    /* 2c38 */ s32 mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0xa63];
    /* 369f */ u8 mUnk_369f;
};

extern u8 data_020ab014[];
extern u8 data_020b7c78[];
extern u8 data_020bd37c[];
extern u8 data_ov003_0211e4dc[];

void func_ov003_020f741c(struct Unkov003_020f741cY *a0) {
    s32 v5;
    s32 v4;
    struct Unkov003_020f741cZ *v3;
    s32 v2;
    s32 v1;

    a0->mUnk_241 = 0;
    a0->mUnk_702 = 0;
    a0->mUnk_704 = 0;
    v1 = a0->mUnk_242;
    func_02000ff0((struct Unk020aa0c8 *) ((u8 *) &data_020aa0c8), 3);
    if (func_ov003_020d1634() != 0) {
        func_02065970((UnkStruct_02065970 *) a0->mUnk_298);
    }
    func_ov003_020f7c28((struct Unkov003_020f7c28 *) a0->mUnk_28c);
    v2 = a0->mUnk_2c38;
    if (v2 != 0) {
        func_ov003_020f7fe8((struct Unkov003_020f7fe8 *) v2);
    }
    func_0200e920((struct Unk0200e724Z *) data_ov003_0211e4dc, (struct Unk0200e61cZ *) a0->mUnk_1c);
    func_02010668(a0, 0, 0);
    func_0200c530((struct Unk0200c638 **) data_020ab014);
    func_02001034((s32) ((u8 *) &data_020aa0c8), (s32) 3);
    v3 = &a0->mUnk_250;
    v4 = 0;
    do {
        v4++;
        v3->mUnk_00 = 0xffff;
        v3++;
    } while (v4 < 6);
    v5 = (s32) func_02041f5c((s32) data_020b7c78, (s32) v1);
    a0->mUnk_24c = (s32) func_0205f25c((void *) data_020bd37c, v1);
    func_ov003_020f752c((struct Unkov003_020f0fa4_9 *) a0, (struct Unkov003_020f752c_3 *) v5);
    func_ov003_020f7694((s32) a0);
    a0->mUnk_1e0 = 1;
    a0->mUnk_369f = 0;
}

struct Unkov003_020d18d8_9 {
    u8 pad_00[0x18];
};
struct Unkov003_020f7b88E {
    s32 func_ov003_020f7b88_inline() {
        return mUnk_18 == 5 || mUnk_18 == 0;
    }
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
    /* 18 */ s32 mUnk_18;
};
struct Unkov003_020f7b88L {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7b88E *mUnk_04;
};

struct Unkov003_020f4288B_9 {
    /* 000 */ struct Unkov003_020f4288C *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x98];
    /* 1c4 */ u8 mUnk_1c4[0x10];
};

struct Unkov003_020f4288_9 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ struct Unkov003_020f4288B_9 mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4504_9 {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u16 mUnk_06;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x7];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x20];
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u8 pad_36[0xe];
    /* 0044 */ struct Unkov003_020f457cB *mUnk_44;
    /* 0048 */ u8 pad_48[0x124];
    /* 016c */ s32 mUnk_16c;
    /* 0170 */ u8 pad_170[0x4];
    /* 0174 */ s32 mUnk_174;
    /* 0178 */ u8 pad_178[0x61c];
    /* 0794 */ struct Unkov003_020f4288_9 mUnk_794;
    /* 0ef4 */ u8 pad_ef4[0x1620];
    /* 2514 */ u8 mUnk_2514;
    /* 2515 */ u8 pad_2515[0x3];
};

struct Unkov003_020f7b88_9 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7b88B *mUnk_04;
};

struct Unkov003_020f752cB_9 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unk02052a1c_74 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_74 {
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
    /* 088 */ struct Unk02052a1c_74 mUnk_88;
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

struct Unkov003_020f1e6c_68 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_68 {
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
    /* 07c */ struct Unkov003_020f1e6c_68 mUnk_7c[1];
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

struct Unk0204f2c4_68 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_68 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_74 mUnk_1f8;
};

struct Unkov003_020f217cB_8 {
    /* 0000 */ u8 pad_00[0xa8];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0xdc];
    /* 0188 */ s32 mUnk_188;
    /* 018c */ s32 mUnk_18c;
    /* 0190 */ s32 mUnk_190;
    /* 0194 */ s32 mUnk_194;
    /* 0198 */ u16 mUnk_198;
    /* 019a */ u16 mUnk_19a;
    /* 019c */ u16 mUnk_19c;
    /* 019e */ u16 mUnk_19e;
    /* 01a0 */ s32 mUnk_1a0[8];
    /* 01c0 */ u16 mUnk_1c0;
    /* 01c2 */ u16 mUnk_1c2;
    /* 01c4 */ u8 mUnk_1c4;
    /* 01c5 */ u8 mUnk_1c5;
    /* 01c6 */ u8 mUnk_1c6;
    /* 01c7 */ u8 mUnk_1c7;
    /* 01c8 */ u16 mUnk_1c8;
    /* 01ca */ u8 pad_1ca[0x4];
    /* 01ce */ u8 mUnk_1ce;
    /* 01cf */ u8 pad_1cf[0x1];
    /* 01d0 */ u8 mUnk_1d0;
    /* 01d1 */ u8 mUnk_1d1;
    /* 01d2 */ u16 mUnk_1d2;
    /* 01d4 */ u16 mUnk_1d4;
    /* 01d6 */ u8 pad_1d6[0x1c];
    /* 01f2 */ u8 mUnk_1f2;
    /* 01f3 */ u8 mUnk_1f3;
    /* 01f4 */ u8 mUnk_1f4;
    /* 01f5 */ u8 mUnk_1f5;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ u8 pad_1f8[0x4];
    /* 01fc */ struct Unkov003_020f752c_3 *mUnk_1fc;
    /* 0200 */ struct Unkov003_020dbd2cE *mUnk_200;
    /* 0204 */ struct Unkov003_020f752cB_9 mUnk_204;
    /* 020e */ u8 pad_20e[0x32];
    /* 0240 */ struct Unkov003_020f7b88_9 mUnk_240;
    /* 0248 */ u8 pad_248[0x4];
    /* 024c */ u8 mUnk_24c[0x448];
    /* 0694 */ s32 mUnk_694;
    /* 0698 */ u8 pad_698[0x1e];
    /* 06b6 */ u16 mUnk_6b6;
    /* 06b8 */ u8 mUnk_6b8;
    /* 06b9 */ u8 pad_6b9[0x3];
    /* 06bc */ u16 mUnk_6bc;
    /* 06be */ u16 mUnk_6be;
    /* 06c0 */ u16 mUnk_6c0;
    /* 06c2 */ u8 mUnk_6c2;
    /* 06c3 */ u8 mUnk_6c3;
    /* 06c4 */ u8 mUnk_6c4;
    /* 06c5 */ u8 mUnk_6c5;
    /* 06c6 */ u8 mUnk_6c6;
    /* 06c7 */ u8 mUnk_6c7;
    /* 06c8 */ u16 mUnk_6c8;
    /* 06ca */ u16 mUnk_6ca;
    /* 06cc */ u16 mUnk_6cc;
    /* 06ce */ u16 mUnk_6ce;
    /* 06d0 */ s32 mUnk_6d0;
    /* 06d4 */ struct Unkov003_020f4504_9 mUnk_6d4;
    /* 2bec */ struct Unkov003_020f7efc_2 *mUnk_2bec;
    /* 2bf0 */ u8 pad_2bf0[0xa63];
    /* 3653 */ u8 mUnk_3653;
    /* 3654 */ struct Unk0204f2c4_68 mUnk_3654;
};

struct Unkov003_020f0fa4_9 {
    /* 0000 */ struct Unkov003_020f37b8 *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x10];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 pad_20[0x2c];
    /* 004c */ struct Unkov003_020f217cB_8 mUnk_4c;
    /* 3ca4 */ u8 pad_3ca4[0x17c];
    /* 3e20 */ struct Unkov003_020f12e0B *mUnk_3e20;
    /* 3e24 */ u8 pad_3e24[0x165];
    /* 3f89 */ u8 mUnk_3f89;
};

struct Unkov003_020f752c_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10[4];
    /* 18 */ u16 mUnk_18[4];
    /* 20 */ u16 mUnk_20[4];
    /* 28 */ u16 mUnk_28[4];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 pad_34[0xa];
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u8 mUnk_40[4];
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0x1];
    /* 4a */ u8 mUnk_4a;
};

struct Unkov003_020f7efc_2 {
    /* 00 */ u16 mUnk_00[6];
    /* 0c */ u16 mUnk_0c[6];
    /* 18 */ struct Unk02052da4_74 *mUnk_18[1];
};

s32 data_ov003_0211be40[157] = {
    0x53d, 0x53e, 0x53f, 0x540, 0x541, 0x542, 0x543, 0x544, 0x545, 0x546, 0x547, 0x548, 0x549, 0x54a, 0x54b, 0x54c,
    0x54d, 0x54e, 0x54f, 0x550, 0x551, 0x552, 0x553, 0x554, 0x555, 0x556, 0x557, 0x559, 0x558, 0x55a, 0x55b, 0x55d,
    0x55e, 0x55f, 0x560, 0x561, 0x562, 0x563, 0x564, 0x565, 0x567, 0x566, 0x568, 0x569, 0x56a, 0x56b, 0x56c, 0x56d,
    0x56e, 0x56f, 0x570, 0x571, 0x572, 0x573, 0x574, 0x575, 0x576, 0x577, 0x578, 0x579, 0x587, 0x588, 0x589, 0x58b,
    0x58a, 0x58c, 0x58d, 0x58e, 0x58f, 0x590, 0x5b9, 0x5b3, 0x594, 0x5b2, 0x5b5, 0x591, 0x5b7, 0x592, 0x5a3, 0x5a6,
    0x5a2, 0x5b6, 0x595, 0x5a7, 0x5a8, 0x5a9, 0x5aa, 0x5ab, 0x5ac, 0x5ad, 0x5ae, 0x5a4, 0x5b4, 0x5b0, 0x5b1, 0x5b8,
    0x5a0, 0x59f, 0x5a1, 0x5a5, 0x596, 0x597, 0x598, 0x599, 0x59a, 0x59b, 0x59c, 0x59d, 0x59e, 0x5ba, 0x57a, 0x57b,
    0x5d4, 0x5d5, 0x5d6, 0x5d7, 0x5d8, 0x5d9, 0x5da, 0x5db, 0x5dc, 0x57c, 0x57d, 0x57e, 0x57f, 0x580, 0x581, 0x582,
    0x583, 0x584, 0x585, 0x586, 0x5d3, 0x5bb, 0x5bc, 0x5bd, 0x5be, 0x5bf, 0x5c0, 0x5c1, 0x5c2, 0x5c3, 0x5c4, 0x5c5,
    0x5c6, 0x5c7, 0x5c8, 0x5c9, 0x5ca, 0x5cb, 0x5cc, 0x5cd, 0x5ce, 0x5cf, 0x5d0, 0x5d1, 0x5d2};
u8 data_ov003_0211e1b8[108];

struct Unkov003_020f752cP {
    Unkov003_020f752cP() {
        mUnk_00 = 0;
        mUnk_04 = 0;
    }
    ~Unkov003_020f752cP() {}
    s32 mUnk_00;
    s32 mUnk_04;
};

// non-matching: size
void func_ov003_020f752c(struct Unkov003_020f0fa4_9 *a0, struct Unkov003_020f752c_3 *a1) {
    a0->mUnk_4c.mUnk_1fc = a1;
    if (!a1) {
        return;
    }
    s32 v3 = a1->mUnk_44;
    Unkov003_020f752cP p1;
    a0->mUnk_4c.mUnk_188 = 0;
    a0->mUnk_4c.mUnk_18c = 0;
    a0->mUnk_4c.mUnk_190 = v3 >> 1 << 0xc;
    Unkov003_020f752cP p2;
    a0->mUnk_4c.mUnk_a8 = a0->mUnk_4c.mUnk_1fc->mUnk_4a << 0xc;
    struct Unkov003_020f752cB_9 *v7 = &a0->mUnk_4c.mUnk_204;
    for (s32 i = 0; i < 4; i++, v7++) {
        if (a1->mUnk_18[i] != 0) {
            v7->mUnk_00 = a1->mUnk_18[i];
            v7->mUnk_02 = a0->mUnk_4c.mUnk_1fc->mUnk_10[i];
            v7->mUnk_04 = a0->mUnk_4c.mUnk_1fc->mUnk_20[i];
            v7->mUnk_06 = a0->mUnk_4c.mUnk_1fc->mUnk_28[i];
            u32 v9 = a0->mUnk_4c.mUnk_1fc->mUnk_40[i];
            v7->mUnk_08 = v9;
            if (v9 < 0xf) {
                v7->mUnk_09 = 0;
            } else {
                v7->mUnk_08 = v9 - 0xf;
                v7->mUnk_09 = 1;
            }
            if (a0->mUnk_4c.mUnk_2bec) {
                func_ov003_020f7efc((struct Unkov003_020f8084 *) a0->mUnk_4c.mUnk_2bec, i, v7->mUnk_00, 0);
                a0->mUnk_4c.mUnk_2bec->mUnk_0c[i] = v7->mUnk_02;
            }
        }
    }
    switch (a0->mUnk_4c.mUnk_19c) {
        case 0:
        case 1:
            a0->mUnk_4c.mUnk_694 = func_ov003_020f79d8(a0->mUnk_4c.mUnk_1fc->mUnk_30);
            break;
        case 2:
            a0->mUnk_4c.mUnk_694 = func_ov003_020f79d8(a0->mUnk_4c.mUnk_1fc->mUnk_32);
            break;
    }
}

extern u8 data_ov003_0211e1b8[];

void func_ov003_020f7694(s32 a0) {
    CCapturePokemon *t = (CCapturePokemon *) a0;
    if (t->mUnk_248 == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((Unkov003_020f752c_3 *) t->mUnk_248)->mUnk_40[i] >= 0xf) {
            t->mUnk_230 = 0x6c;
            break;
        }
    }
    func_ov003_020f103c((Unkov003_020f103cZ *) t, ((Unkov003_020f752c_3 *) t->mUnk_248)->mUnk_0c + 0x6b7);
    func_ov003_020f7b88((u8 *) &t->mUnk_28c, 0, t->mUnk_6e0);
    for (s32 j = 0; j < 4; j++) {
        if (((Unkov003_020f752c_3 *) t->mUnk_248)->mUnk_18[j] != 0) {
            func_ov003_020d1a14((struct Unkov003_020d18d8 *) &((Unkov003_020d18d8_9 *) data_ov003_0211e1b8)[j],
                                ((Unkov003_020d1a14 **) ((u8 *) t->mUnk_2c38 + 0x18))[j]);
        }
    }
}

struct Unkov003_020efc34B_4 {
    /* 00 */ struct Unkov003_020efc34D *mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
};

struct Unkov003_020efebcC_3 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unkov003_020f88b0_3 {
    /* 000 */ u8 pad_00[0x530];
    /* 530 */ u16 mUnk_530;
    /* 532 */ u8 pad_532[0x2];
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x1];
};

struct Unkov003_020ef63c_3 {
    /* 0000 */ struct Unkov003_020efebc_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x8];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0xc];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x84];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ u8 pad_b4[0x34];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ u8 pad_f0[0x4];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ u8 pad_f8[0x2c];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x16];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x20];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ s32 mUnk_164;
    /* 0168 */ u8 pad_168[0x1];
    /* 0169 */ u8 mUnk_169;
    /* 016a */ u8 pad_16a[0x76];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x2f];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u16 mUnk_214;
    /* 0216 */ u8 pad_216[0x2];
    /* 0218 */ u16 mUnk_218;
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u8 pad_21e[0x6];
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x1c];
    /* 0241 */ u8 mUnk_241;
    /* 0242 */ u8 pad_242[0x2];
    /* 0244 */ struct Unkov003_020f7744 *mUnk_244;
    /* 0248 */ struct Unkov003_020ef63cB *mUnk_248;
    /* 024c */ struct Unkov003_020efebcB *mUnk_24c;
    /* 0250 */ struct Unkov003_020efebcC_3 mUnk_250[117];
    /* 06e2 */ u8 pad_6e2[0x2];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ struct Unkov003_020f6bdc *mUnk_6e8;
    /* 06ec */ s32 mUnk_6ec;
    /* 06f0 */ s32 mUnk_6f0;
    /* 06f4 */ s32 mUnk_6f4;
    /* 06f8 */ s32 mUnk_6f8;
    /* 06fc */ s32 mUnk_6fc;
    /* 0700 */ u16 mUnk_700;
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x18];
    /* 071c */ struct Unkov003_020ef63cD **mUnk_71c;
    /* 0720 */ u8 pad_720[0x2518];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x1d4];
    /* 2e10 */ struct Unkov003_020efc34C *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x1d0];
    /* 2fe4 */ struct Unkov003_020f88b0_3 mUnk_2fe4;
    /* 351a */ u8 pad_351a[0x2];
    /* 351c */ struct Unkov003_020efc34B_4 mUnk_351c;
    /* 354c */ u8 pad_354c[0x150];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 pad_369e[0x956];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_020efebc_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020f7744(struct Unkov003_020ef63c_3 *a0) {
    s32 v1;
    struct Unkov003_020f7744 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_700;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_244;
            v3 = v2->mUnk_02;
            v4 = v2->mUnk_03 - a0->mUnk_6e4;
            if (v4 <= v3) {
                return;
            }
            v5 = v2->mUnk_08;
            if (v5 != 0) {
                if (a0->mUnk_ac == 0) {
                    return;
                }
                ((UnkVirtuals *) a0)->func_v5(v5, 1);
                a0->mUnk_700 = 1;
                return;
            }
            a0->mUnk_700 = 1;
            break;
        case 1:
            if (a0->mUnk_6e4 == 1) {
                a0->mUnk_1e0 = 0;
            }
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            a0->mUnk_241 = a0->mUnk_241 | 1;
            a0->mUnk_700 = 2;
            break;
        case 2:
            break;
    }
}

typedef s32 (*FN)(...);
extern struct Unkov003_020f7744 data_ov003_0211bda8[8];

// non-matching: size
void func_ov003_020f7804(s32 a0, s32 a1) {
    CCapturePokemon *t = (CCapturePokemon *) a0;
    t->mUnk_242 = a1;
    t->mUnk_244 = 0;
    for (s32 i = 0; data_ov003_0211bda8[i].mUnk_00 != 0xffff; i++) {
        if (t->mUnk_1e6 == data_ov003_0211bda8[i].mUnk_00) {
            t->mUnk_244 = &data_ov003_0211bda8[i];
            break;
        }
    }
    if (t->mUnk_244 == 0) {
        t->mUnk_244 = data_ov003_0211bda8;
    }
    t->mUnk_702 = 0xe;
    t->mUnk_6e4 = t->mUnk_244->mUnk_03;
    t->mUnk_700 = 0;
    t->func_02010a04(1, 0);
    t->func_v5(t->mUnk_244->mUnk_04, 1);
    t->func_02010968(0x6000);
    t->mUnk_b0.func_020139a0_inline();
    t->mUnk_1e0 = 0;
    t->func_ov003_020f0a7c(1);
}

void func_ov003_020f7904(struct Unkov003_020f7904Y *a0) {
    a0->mUnk_241 = 0;
    a0->mUnk_702 = 0;
    a0->mUnk_704 = 0;
    ((UnkVirtuals *) a0)->func_v28();
    func_02041e98((struct Unk020419e8Z *) &data_020b7b38, a0->mUnk_242);
}

void func_ov003_020f7944(struct Unkov003_020ef63c_3 *a0) {
    s32 v1;
    struct Unkov003_020f7744 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_700;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_244;
            v3 = v2->mUnk_02;
            v4 = v2->mUnk_03 - a0->mUnk_6e4;
            if (v4 <= v3) {
                return;
            }
            v5 = v2->mUnk_08;
            if (v5 != 0) {
                ((UnkVirtuals *) a0)->func_v5(v5, 1);
            }
            a0->mUnk_700 = 1;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            a0->mUnk_241 = a0->mUnk_241 | 2;
            a0->mUnk_700 = 2;
            break;
        case 2:
            break;
    }
}

s32 func_ov003_020f79d8(s32 a0) {
    return data_ov003_0211be40[a0];
}

CCapturePokemonScriptManage::CCapturePokemonScriptManage() : mUnk_04(0) {}

CCapturePokemonScriptManage::~CCapturePokemonScriptManage() {
    func_ov003_020f7ae0(this);
}

struct Unkov003_020f7ae0 {
    Unkov003_020f7ae0();
    ~Unkov003_020f7ae0();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CScriptData mUnk_04;
};

struct Unkov003_020f7a48 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

void func_ov003_020f7a48(struct Unkov003_020f7a48 *a0) {
    struct Unkov003_020f7ae0 *v1;
    struct Unkov003_020f7ae0 *v2;

    v1 = a0->mUnk_04;
    if (v1) {
        delete[] v1;
        a0->mUnk_04 = 0;
    }
    v2 = new Unkov003_020f7ae0[1];
    a0->mUnk_04 = v2;
    v2->mUnk_00 = 0;
}

Unkov003_020f7ae0::~Unkov003_020f7ae0() {}

Unkov003_020f7ae0::Unkov003_020f7ae0() {}

static inline s32 func_ov003_020f7ae0_inline(struct Unkov003_020f7ae0 *a0) {
    return a0->mUnk_04.mUnk_14 == 5 || a0->mUnk_04.mUnk_14 == 0;
}

s32 func_ov003_020f7ae0(CCapturePokemonScriptManage *a0) {
    s32 i;

    if (a0->mUnk_04 != 0) {
        for (i = 0; i < 1; i++) {
            if (a0->mUnk_04[i].mUnk_00 != 0) {
                a0->mUnk_04[i].mUnk_00 = 0;
            }
            if (!func_ov003_020f7ae0_inline(&a0->mUnk_04[i])) {
                return 0;
            }
            func_02002150((struct Unk02002150Z *) &a0->mUnk_04[i].mUnk_04);
        }
        if (a0->mUnk_04 != 0) {
            delete[] a0->mUnk_04;
            a0->mUnk_04 = 0;
        }
    }
    return 1;
}

s32 func_ov003_020f7b88(u8 *a0, s32 a1, s32 a2) {
    if (!((Unkov003_020f7b88L *) a0)->mUnk_04[a1].func_ov003_020f7b88_inline()) {
        return 0;
    }
    func_02002150((struct Unk02002150Z *) ((Unkov003_020f7b88L *) a0)->mUnk_04[a1].mUnk_04);
    if (data_020aa2d4->func_v0(((Unkov003_020f7b88L *) a0)->mUnk_04[a1].mUnk_04, a2, 0, 0)) {
        ((Unkov003_020f7b88L *) a0)->mUnk_04[a1].mUnk_00 = 1;
        return 1;
    }
    return 0;
}

struct Unkov003_020f7c28 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7c28B *mUnk_04;
};

struct Unkov003_020f7c28B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
    /* 18 */ s32 mUnk_18;
};

s32 func_ov003_020f7c28(struct Unkov003_020f7c28 *a0) {
    s32 v1;
    struct Unkov003_020f7c28B *v2;
    s32 v3;
    struct Unkov003_020f7c28B *v4;
    s32 v5;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 1; v1++) {
            v2 = a0->mUnk_04;
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
            }
            v4 = &a0->mUnk_04[v1];
            v3 = 1;
            v5 = v4->mUnk_18;
            if (v5 != 5 && v5 != 0) {
                v3 = 0;
            }
            if (v3 == 0) {
                return 0;
            }
            func_02002150((struct Unk02002150Z *) v4->mUnk_04);
        }
    }
    return 1;
}

static inline BOOL func_ov003_020f7ca8_inline(struct Unkov003_020f7ca8B *a0) {
    return a0->mUnk_18 == 5;
}

struct Unk02021700B *func_ov003_020f7ca8(struct Unkov003_020f7ca8 *a0, s32 a1) {
    for (s32 i = 0; i < 1; i++) {
        if (a0->mUnk_04[i].mUnk_00 != 0 && func_ov003_020f7ca8_inline(&a0->mUnk_04[i]) &&
            a1 == a0->mUnk_04[i].mUnk_14) {
            return (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a0->mUnk_04[i].mUnk_04);
        }
    }
    return NULL;
}

Unkov003_020f7d70::Unkov003_020f7d70() {
    for (s32 i = 0; i < 6; i++) {
        mUnk_18[i] = NULL;
    }
    mUnk_30 = 0;
    mUnk_34 = 0;
}

Unkov003_020f7d70::~Unkov003_020f7d70() {
    func_ov003_020f7d70(this);
}

void func_ov003_020f7d64(struct Unkov003_020f7d70 *a0) {
    func_ov003_020f7d70(a0);
}

void func_ov003_020f7d70(struct Unkov003_020f7d70 *a0) {
    s32 v1;
    void *v2;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2 != 0) {
            func_ov003_020f8478(&data_ov003_021222c0, v2);
            a0->mUnk_18[v1] = 0;
        }
    }
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
}

struct Unkov003_020d52bc_26 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_26 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_24 {
    /* 000 */ struct Unkov003_020fcd54 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ struct Unkov003_020e0ebcB **mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc_26 mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2c2];
    /* 388 */ struct Unkov003_021178d4_26 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_020f7dc4 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov003_020f7dc4B *mUnk_18[6];
    /* 30 */ struct Unkov003_020f7dc4C *mUnk_30;
};

struct Unkov003_0211e224_31 {
    /* 00 */ struct Unkov003_020d2a30_24 *mUnk_00;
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

struct Unkov003_020f7dc4B {
    /* 00 */ struct Unkov003_020f7dc4D *mUnk_00;
    /* 04 */ u8 pad_04[0xb];
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 pad_10[0x9];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 pad_1a[0x56];
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
};

struct Unkov003_020f7dc4C {
    /* 00 */ u8 pad_00[0xf];
    /* 0f */ u8 mUnk_0f;
};

struct Unkov003_020f7dc4D {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_020f7dc4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_ov003_020f7dc4(struct Unkov003_020f7dc4 *a0, s32 a1) {
    s32 v1;
    struct Unkov003_020f7dc4B *v2;
    s32 v3;
    struct Unkov003_020f7dc4B *v5;
    s32 v6;
    struct Unkov003_020f7dc4B *v7;
    struct Unkov003_020d2a30_24 *v8;
    struct Unkov003_020f7dc4C *v9;
    struct Unkov003_020f7dc4Z sp0;

    sp0.mUnk_00 = -0x40000;
    sp0.mUnk_04 = -0x40000;
    sp0.mUnk_08 = 0x180000;
    sp0.mUnk_0c = 0x180000;
    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            func_02053fac((struct Unk02053facW_2 *) v2);
        }
    }
    v3 = 0;
    do {
        v5 = a0->mUnk_18[v3];
        if (v5) {
            v6 = v5->mUnk_0f;
            if (v6 != 0) {
                v5->mUnk_00->mUnk_28(v5, a1);
                func_02055e5c((struct Unk02055e5c *) a0->mUnk_18[v3], (struct Unk02055e5cB *) (&sp0));
                v7 = a0->mUnk_18[v3];
                if ((v7->mUnk_19 & 4) != 0) {
                    v8 = (*(struct Unkov003_0211e224_31 *) &data_ov003_0211e224).mUnk_00;
                    v8->mUnk_5c = v7->mUnk_71;
                    v8->mUnk_58 = v7->mUnk_70 << 0xc;
                }
            }
        }
        v3++;
    } while (v3 < 6);
    v9 = a0->mUnk_30;
    if (!v9) {
        return;
    }
    if (v9->mUnk_0f == 0) {
        a0->mUnk_30 = 0;
    }
}

void func_ov003_020f7ebc(struct Unkov003_020f7ebc *a0) {
    s32 v1;
    struct Unkov003_020f7ebcB *v2;
    s32 v3;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            v3 = v2->mUnk_0f;
            if (v3 != 0) {
                v2->mUnk_00->mUnk_30(v2);
            }
        }
    }
}

struct Unkov003_020f7efcZ_2 {
    /* 00 */ u8 pad_00[0x17];
    /* 17 */ u8 mUnk_17;
};

struct Unkov003_020f7efcY_2 {
    /* 00 */ u16 mUnk_00[12];
    /* 18 */ struct Unkov003_020f7efcZ_2 *mUnk_18[1];
};

extern u8 data_ov003_0211e4dc[];

void func_ov003_020f7efc(struct Unkov003_020f8084 *a0, s32 a1, u16 a2, s32 a3) {
    struct Unkov003_020f7efcZ_2 *v1;
    s32 v2;
    struct Unkov003_020f7efcZ_2 *v4;
    struct Unkov003_020f7efcZ_2 *v5;

    v1 = ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1];
    if (v1) {
        func_ov003_020f8478((struct Unkov003_0211e228 *) ((u8 *) &data_ov003_021222c0), (void *) v1);
        ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1] = 0;
    }
    ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1] =
        (struct Unkov003_020f7efcZ_2 *) func_ov003_020f8424((struct Unkov003_0211e228 *) ((u8 *) &data_ov003_021222c0));
    ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_00[a1] = a2;
    v2 = (s32) func_0200e61c((struct Unkov003_0211e4dc_70 *) data_ov003_0211e4dc, 0x18dc, 1, 0x45);
    if (a3 != 0) {
        func_02053038((CPokemonSkill *) ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1], a2);
        v4 = ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1];
        v4->mUnk_17 = v4->mUnk_17 | 0x10;
        func_02053650((struct Unk02053650W *) ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1],
                      (struct Unk02010668 *) v2, 0xb, 0);
        return;
    }
    func_020530b4((CPokemonSkill *) ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1], a2);
    v5 = ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1];
    v5->mUnk_17 = v5->mUnk_17 | 0x10;
    func_02053650((struct Unk02053650W *) ((struct Unkov003_020f7efcY_2 *) a0)->mUnk_18[a1], (struct Unk02010668 *) v2,
                  0xb, 0);
}

void func_ov003_020f7fe8(struct Unkov003_020f7fe8 *a0) {
    s32 v1;
    CPokemonSkill *v2;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            func_020532f0((struct Unk020532f0 *) v2);
            func_ov003_020f8478(&data_ov003_021222c0, a0->mUnk_18[v1]);
            a0->mUnk_18[v1] = 0;
        }
    }
}

void func_ov003_020f803c(struct Unkov003_020f803c *a0, s32 a1, struct Unkov003_020f803cB *a2, s32 a3, s32 a4) {
    struct Unkov003_020f803cC *v1;
    struct Unkov003_020f803cC *v2;

    v1 = a0->mUnk_18[a1];
    a0->mUnk_30 = v1;
    if (!v1) {
        return;
    }
    v1->mUnk_11 = a4;
    a0->mUnk_30->mUnk_14 = a3;
    v2 = a0->mUnk_30;
    v2->mUnk_00->mUnk_08(v2, a2, a2->mUnk_124);
}

void func_ov003_020f8084(struct Unkov003_020f8084X *a0, s32 a1, struct Unkov003_020f8084W *a2, s32 a3, s32 a4) {
    struct Unkov003_020f8084Y *v1;
    struct Unkov003_020f8084Y *v2;

    v1 = a0->mUnk_18[a1];
    a0->mUnk_30 = v1;
    if (!v1) {
        return;
    }
    v1->mUnk_11 = a4;
    a0->mUnk_30->mUnk_14 = a3;
    v2 = a0->mUnk_30;
    v2->mUnk_00->mUnk_0c(v2, a2, a2->mUnk_124);
}

void func_ov003_020f80cc(struct Unkov003_020f80cc *a0, s32 a1, CCapturePokemon *a2, void *a3, s32 a4) {
    struct Unkov003_020f80ccB *v1;
    struct Unkov003_020f80ccB *v2;

    v1 = a0->mUnk_18[a1];
    a0->mUnk_30 = v1;
    if (!v1) {
        return;
    }
    v1->mUnk_11 = a4;
    a0->mUnk_30->mUnk_14 = 0;
    v2 = a0->mUnk_30;
    v2->mUnk_00->mUnk_10(v2, a2, a3);
}

s32 func_ov003_020f8114(struct Unkov003_020f8084 *a0) {
    struct Unkov003_020f8084B *v1;

    v1 = a0->mUnk_30;
    if (v1) {
        v1->mUnk_00->mUnk_24(v1);
    }
    a0->mUnk_30 = 0;
    return 0;
}

void func_ov003_020f8140(struct Unkov003_020f8140 *a0) {
    s32 v1;
    struct Unkov003_020f8140B *v2;
    s32 v3;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            v3 = v2->mUnk_0f;
            if (v3 != 0) {
                v2->mUnk_00->mUnk_24(v2);
            }
        }
    }
    a0->mUnk_30 = 0;
}

void func_ov003_020f8188(struct Unkov003_020f8188 *a0) {
    s32 v1;
    struct Unk02054640V *v2;

    v1 = 0;
    a0->mUnk_34 = v1;
    do {
        v2 = a0->mUnk_18[v1];
        if (v2 != 0) {
            func_02054640(v2);
        }
        v1++;
    } while (v1 < 6);
}

Unkov003_0211e228::Unkov003_0211e228() : mUnk_1c0(0) {}
