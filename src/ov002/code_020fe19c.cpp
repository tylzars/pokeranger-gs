#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02055f40.h"
#include "main/code_02003060.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02070df0.h"
#include "fixed_arctangent.h"
#include "ov002/code_020feddc.h"
#include "unk_virtuals.h"
#include "code_02070dfc.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d6408_types.h"

struct Unkov003_020f8770_2 {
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

struct Unk020114d4_2 {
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

struct Unk02011884_2 {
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

struct Unk02010b3cD_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cC_2 {
    /* 00 */ struct Unk02010b3cD_2 mUnk_00;
};

struct Unk020139d8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cC_2 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_020dc34c_2 {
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

struct Unk02013d90_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_2 {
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

struct Unk02052a1c {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4 {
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
    /* 088 */ struct Unk02052a1c mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_2 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_2 mUnk_1e8;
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

struct Unkov003_020f1e6c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_2 {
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
    /* 07c */ struct Unkov003_020f1e6c_2 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_2 **mUnk_c0;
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

struct Unk0204f2c4_2 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_2 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4 mUnk_1f8;
};

struct Unk020108b8_2 {
    /* 0000 */ struct Unkov003_020f6bdc *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_2 mUnk_20;
    /* 00b0 */ struct Unk020139d8_2 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_2 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_2 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_2 mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_2 mUnk_160c;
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
    /* 2fe4 */ struct Unkov003_020f8770_2 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_2 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov002_0211fb68B_2 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

struct Unk0203fdd8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0_2 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f4d20_2 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_2 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_2 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_2 mUnk_ea4;
    /* edc */ u8 pad_edc[0x38];
    /* f14 */ s32 mUnk_f14;
    /* f18 */ s32 mUnk_f18;
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x4];
    /* f24 */ s32 mUnk_f24;
    /* f28 */ s32 mUnk_f28;
    /* f2c */ s32 mUnk_f2c;
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ struct Unk020c15a8 *mUnk_f38;
    /* f3c */ struct Unk020c15a8 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8 *mUnk_f40;
};

struct Unkov002_020f162cC_2 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ u8 mUnk_18c[0x20];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ u8 pad_1b8[0x4];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f6de4 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_2 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_2 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_2 mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70_2 mUnk_2000;
};

struct Unkov002_020d3894B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C mUnk_70;
};

struct Unkov002_020f4670_2 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_2 {
    /* 0000 */ struct Unkov002_0211fb68B_2 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4 mUnk_2fc;
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ s16 mUnk_232c;
    /* 232e */ u8 pad_232e[0x2];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x4];
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x2b];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 pad_2388[0x4];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ struct Unkov002_020f51d0B *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x2bc8];
    /* 5000 */ struct Unkov002_020f4670_2 mUnk_5000;
};

struct Unk020400b0_2 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020400b0B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

static inline s32 func_ov002_020fe1ec_inline(s32 a, s32 b) {
    return (s32) (((s64) a << 12) / b);
}

static inline s32 func_ov002_020fe1ec_inline4(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

static inline void func_ov002_020fe1ec_inline2(Unk020031ac &c, const Unk020031ac &a) {
    c.mUnk_00 += a.mUnk_00;
    c.mUnk_04 += a.mUnk_04;
}

static inline void func_ov002_020fe1ec_inline3(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    c.mUnk_00 = a.mUnk_00 - b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 - b.mUnk_04;
}

static inline void func_ov002_020fe1ec_inline5(Unk020031ac &c, s32 x, s32 y, s32 b) {
    s32 d[4];
    Vec3 e = {0, 0, 0};

    e.x = x;
    e.y = y;
    b = (u16) ((b << 16) / 360);
    func_02070dfc(d, FX_SinCosTable_[(b >> 4) * 2], FX_SinCosTable_[(b >> 4) * 2 + 1]);
    c.mUnk_00 = MUL_FIXED12_ROUNDED(x, d[0]) + MUL_FIXED12_ROUNDED(y, d[2]);
    c.mUnk_04 = MUL_FIXED12_ROUNDED(x, d[1]) + MUL_FIXED12_ROUNDED(y, d[3]);
}

struct Unkov003_020f8770_2_j {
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

struct Unk020114d4_2_j {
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

struct Unk02011884_2_j {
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

struct Unk02010b3cD_2_j {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cC_2_j {
    /* 00 */ struct Unk02010b3cD_2_j mUnk_00;
};

struct Unk020139d8_2_j {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cC_2_j mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_020dc34c_2_j {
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

struct Unk02013d90_2_j {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_2_j {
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

struct Unk02052a1c_j {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_j {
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
    /* 088 */ struct Unk02052a1c_j mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_2_j *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_2_j mUnk_1e8;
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

struct Unkov003_020f1e6c_2_j {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_2_j {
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
    /* 07c */ struct Unkov003_020f1e6c_2_j mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_2_j **mUnk_c0;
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

struct Unk0204f2c4_2_j {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_2_j mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_j mUnk_1f8;
};

struct Unk020108b8_2_j {
    /* 0000 */ struct Unkov003_020f6bdc *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_2_j mUnk_20;
    /* 00b0 */ struct Unk020139d8_2_j mUnk_b0;
    /* 00f0 */ struct Unk02013d90_2_j mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_2_j mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_2_j mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_2_j mUnk_160c;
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
    /* 2fe4 */ struct Unkov003_020f8770_2_j mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_2_j mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

void func_ov002_020fe19c(struct Unk020108b8_2_j *a0) {
    if (a0->mUnk_bd3 < 0) {
        return;
    }
    struct Unk020400b0_2 *v1 = (struct Unk020400b0_2 *) func_0203fdd8(
        (struct Unk0203f8f4Z *) &((struct Unkov002_021260e0_2 *) data_ov002_021260e0)->mUnk_2fc.mUnk_1c78, 6);
    ((CMapPlacementDataLayerRunawayPoint *) v1)->func_020403a0(a0->mUnk_bd2, a0->mUnk_bd3);
    a0->mUnk_bd3 = -1;
}

BOOL CFieldWildPokemon::func_ov002_020fe1ec(Unk020031ac *a1) {
    Unk020031ac p[2];
    Unk020031ac v;
    s32 r;
    s32 k;
    s32 i;
    u16 g;
    UnkStruct_020f8854 *u = (UnkStruct_020f8854 *) data_ov002_021260e0->mUnk_1df4;
    CFieldPlayer *t = data_ov002_021260e0->func_v11(mUnk_bc4);

    func_ov002_020fe1ec_inline3(v, *t->func_v11(), mUnk_b0.mUnk_04);
    r = func_02003108(v.mUnk_00, v.mUnk_04);
    Unk020031ac n = v;
    s32 f[2];
    s32 l[2];
    s32 m = mUnk_838->mUnk_34;
    n.mUnk_00 = -func_ov002_020fe1ec_inline(func_ov002_020fe1ec_inline4(n.mUnk_00, m), r);
    n.mUnk_04 = -func_ov002_020fe1ec_inline(func_ov002_020fe1ec_inline4(n.mUnk_04, m), r);
    for (i = 0; i < 2; i++) {
        l[i] = 0x3e8000;
        g = 0;
        f[i] = 0;
        while (TRUE) {
            func_ov002_020fe1ec_inline5(p[i], n.mUnk_00, n.mUnk_04, g);
            func_ov002_020fe1ec_inline2(p[i], mUnk_b0.mUnk_04);
            if (u->func_ov002_020f88ac(&mUnk_b0.mUnk_04, &p[i], 0x7000, 0, 0, 0, 0, 1)) {
                f[i] = 1;
                if (i == 0) {
                    g = (g + 15) % 360;
                    if (g > 180) {
                        break;
                    }
                } else {
                    g = (g + 345) % 360;
                    if (g < 180) {
                        break;
                    }
                }
            } else {
                Unk020031ac *a = t->func_v11();
                Unk020031ac *b = t->func_v11();
                l[i] = func_02003108(p[i].mUnk_00 - a->mUnk_00, p[i].mUnk_04 - b->mUnk_04);
                break;
            }
        }
    }
    if (l[0] == 0x3e8000 && l[1] == 0x3e8000) {
        return FALSE;
    }
    k = 1;
    if (l[0] > l[1]) {
        k = 0;
    }
    a1->mUnk_00 = p[k].mUnk_00;
    a1->mUnk_04 = p[k].mUnk_04;
    if (f[k] != 0) {
        Unk020031ac *a = t->func_v11();
        Unk020031ac *b = func_v11();
        func_02010968(FX_Atan2Idx(b->mUnk_04 - a->mUnk_04, b->mUnk_00 - a->mUnk_00));
        func_02010a04(0, 0);
    } else {
        func_02010a04(1, 0);
    }
    return TRUE;
}

void func_ov002_020fe6f0(struct Unkov002_020fe6f0Z *a0, s32 a1) {
    a0->mUnk_ba8 = a1;
}

void CFieldWildPokemon::func_v48(s32 a1) {
    mUnk_808 = a1;
    switch (a1) {
        default:
            mUnk_bc5 = 0;
            break;
        case 0x12:
            mUnk_bd0 = 6;
            break;
        case 7:
            mUnk_bd0 = 1;
            break;
        case 8:
            mUnk_bd0 = 4;
            break;
    }
}

s32 func_ov002_020f88ac(...);

struct Unkov002_020fe73c_2 {
    /* 000 */ struct Unkov002_020fe73cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xec];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ u32 mUnk_13c;
    /* 140 */ u8 pad_140[0x6c8];
    /* 808 */ s32 mUnk_808;
    /* 80c */ u8 pad_80c[0x2c];
    /* 838 */ struct Unkov002_020d5d98E *mUnk_838;
    /* 83c */ u8 pad_83c[0x389];
    /* bc5 */ u8 mUnk_bc5;
    /* bc6 */ u8 pad_bc6[0x3a];
    /* c00 */ s8 mUnk_c00;
};

struct Unkov002_020fe73cB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x68];
    /* 98 */ s32 (*mUnk_98)(...);
};

s32 func_ov002_020fe73c(struct Unkov002_020fe73c_2 *a0) {
    s32 v1;

    if (a0->mUnk_c00 == 0) {
        return 0;
    }
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f == 0 || ((CFieldWildPokemon *) a0)->func_v38() == 0) {
        return 0;
    }
    v1 = a0->mUnk_808;
    switch (v1) {
        case 6:
        case 0xa:
        case 0xd:
            switch (a0->mUnk_bc5) {
                case 2:
                case 6:
                    return 0;
            }
    }
    return 1;
}

s32 func_ov002_020fe7b8(struct Unkov002_020fe7b8Z *a0) {
    if (a0->mUnk_2c != 0) {
        return a0->mUnk_ac;
    }
    return a0->mUnk_24 == 0;
}

struct Unkov002_020fe7dcZ {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

struct Unkov002_020fe7dcY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fe7dcX {
    /* 00 */ s32 pad_00[10];
};

struct Unkov002_020fe7dcW {
    /* 000 */ s32 pad_00[526];
    /* 838 */ struct Unkov002_020fe7dcZ *mUnk_838;
    /* 83c */ s32 pad_83c[153];
    /* aa0 */ struct Unkov002_020fe7dcY mUnk_aa0;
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
    /* bc4 */ s8 mUnk_bc4;
    /* bc5 */ u8 mUnk_bc5;
    /* bc6 */ u8 pad_bc6[0x2];
    /* bc8 */ s32 mUnk_bc8;
    /* bcc */ s32 mUnk_bcc;
    /* bd0 */ u8 mUnk_bd0;
    /* bd1 */ s8 mUnk_bd1;
    /* bd2 */ s8 mUnk_bd2;
    /* bd3 */ s8 mUnk_bd3;
    /* bd4 */ s16 mUnk_bd4;
    /* bd6 */ u8 pad_bd6[0x2];
    /* bd8 */ struct Unkov002_020fe7dcX mUnk_bd8;
    /* c00 */ s8 mUnk_c00;
    /* c01 */ u8 pad_c01[0x3];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ u8 mUnk_c08[0x4];
};

struct Unkov002_020fe7dcV_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fe7dcU {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ struct Unkov002_020fe7dcV_2 mUnk_b0;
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
    /* 1d4 */ u8 mUnk_1d4;
    /* 1d5 */ u8 mUnk_1d5;
    /* 1d6 */ u8 pad_1d6[0x2];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0;
    /* 1e1 */ u8 mUnk_1e1;
    /* 1e2 */ u8 mUnk_1e2;
    /* 1e3 */ u8 mUnk_1e3;
    /* 1e4 */ u16 mUnk_1e4;
    /* 1e6 */ u8 pad_1e6[0x2];
    /* 1e8 */ struct Unkov002_020fe7dcX mUnk_1e8;
    /* 210 */ u8 mUnk_210;
};

void CFieldWildPokemon::func_v19(struct Unk02010a20T *a1) {
    struct Unkov002_020fe7dcW *a0 = (struct Unkov002_020fe7dcW *) this;
    struct Unkov002_020fe7dcU *p1 = (struct Unkov002_020fe7dcU *) a1;
    s32 v7 __attribute__((aligned(4)));
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unkov002_020fe7dcV_2 *v2;
    struct Unkov002_020fe7dcY *v1;

    ((CFieldPokemon *) a0)->CFieldPokemon::func_v19((struct Unk02010a20T *) p1);
    v1 = &a0->mUnk_aa0;
    v2 = &p1->mUnk_b0;
    v3 = 0x82;
    do {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_01;
        v1++;
        v3--;
        v2->mUnk_00 = v4;
        v2->mUnk_01 = v5;
        v2++;
    } while (v3 != 0);
    p1->mUnk_1b4 = a0->mUnk_ba4;
    p1->mUnk_1b8 = a0->mUnk_ba8;
    s32 tV17 = a0->mUnk_bac;
    v6 = a0->mUnk_bb0;
    p1->mUnk_1bc = tV17;
    p1->mUnk_1c0 = v6;
    p1->mUnk_1c4 = a0->mUnk_bb4;
    p1->mUnk_1c6 = a0->mUnk_bb6;
    p1->mUnk_1c8 = a0->mUnk_bb8;
    p1->mUnk_1cc = a0->mUnk_bbc;
    p1->mUnk_1d0 = a0->mUnk_bc0;
    p1->mUnk_1d4 = a0->mUnk_bc4;
    p1->mUnk_1d5 = a0->mUnk_bc5;
    p1->mUnk_1d8 = a0->mUnk_bc8;
    p1->mUnk_1dc = a0->mUnk_bcc;
    p1->mUnk_1e0 = a0->mUnk_bd0;
    p1->mUnk_1e1 = a0->mUnk_bd1;
    p1->mUnk_1e2 = a0->mUnk_bd2;
    p1->mUnk_1e3 = a0->mUnk_bd3;
    p1->mUnk_1e4 = a0->mUnk_bd4;
    p1->mUnk_1e8 = a0->mUnk_bd8;
    p1->mUnk_210 = a0->mUnk_c00;
    if (a0->mUnk_838->mUnk_3f == 1) {
        v7 = a0->mUnk_c04;
        if (v7 == 0) {
            return;
        }
        func_020564c0((struct Unk020564c0Z *) v7, (struct Unkov002_020fe7dcV *) &p1->mUnk_b0);
        return;
    }
    ((CFieldWildPokemon *) a0->mUnk_c08)->func_02056440((struct Unkov002_020fe7dcV *) &p1->mUnk_b0);
}

struct Unkov002_020fe91cZ {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[30];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_020fe91cY {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

struct Unkov002_020fe91cX {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fe91cW {
    /* 00 */ s32 pad_00[10];
};

struct Unkov002_020fe91cV {
    /* 000 */ struct Unkov002_020fe91cZ *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[524];
    /* 838 */ struct Unkov002_020fe91cY *mUnk_838;
    /* 83c */ s32 pad_83c[153];
    /* aa0 */ struct Unkov002_020fe91cX mUnk_aa0;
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
    /* bd8 */ struct Unkov002_020fe91cW mUnk_bd8;
    /* c00 */ u8 mUnk_c00;
    /* c01 */ u8 pad_c01[0x3];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ u8 mUnk_c08[0x4];
};

struct Unkov002_020fe91cU_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fe91cT {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ struct Unkov002_020fe91cU_2 mUnk_b0;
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
    /* 1e8 */ struct Unkov002_020fe91cW mUnk_1e8;
    /* 210 */ s8 mUnk_210;
};

void CFieldWildPokemon::func_v20(struct Unk02010a20T *a1) {
    struct Unkov002_020fe91cV *a0 = (struct Unkov002_020fe91cV *) this;
    struct Unkov002_020fe91cT *p1 = (struct Unkov002_020fe91cT *) a1;
    s32 v8 __attribute__((aligned(4)));
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unkov002_020fe91cX *v2;
    struct Unkov002_020fe91cU_2 *v1;

    ((CFieldPokemon *) a0)->CFieldPokemon::func_v20((struct Unk02010a20T *) ((struct Unkov002_020fab50 *) p1));
    v1 = &p1->mUnk_b0;
    v2 = &a0->mUnk_aa0;
    v3 = 0x82;
    do {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_01;
        v1++;
        v3--;
        v2->mUnk_00 = v4;
        v2->mUnk_01 = v5;
        v2++;
    } while (v3 != 0);
    a0->mUnk_ba4 = p1->mUnk_1b4;
    a0->mUnk_ba8 = p1->mUnk_1b8;
    s32 tV17 = p1->mUnk_1bc;
    v6 = p1->mUnk_1c0;
    a0->mUnk_bac = tV17;
    a0->mUnk_bb0 = v6;
    a0->mUnk_bb4 = p1->mUnk_1c4;
    a0->mUnk_bb6 = p1->mUnk_1c6;
    a0->mUnk_bb8 = p1->mUnk_1c8;
    a0->mUnk_bbc = p1->mUnk_1cc;
    a0->mUnk_bc0 = p1->mUnk_1d0;
    a0->mUnk_bc4 = p1->mUnk_1d4;
    a0->mUnk_bc5 = p1->mUnk_1d5;
    a0->mUnk_bc8 = p1->mUnk_1d8;
    a0->mUnk_bcc = p1->mUnk_1dc;
    a0->mUnk_bd0 = p1->mUnk_1e0;
    a0->mUnk_bd1 = p1->mUnk_1e1;
    a0->mUnk_bd2 = p1->mUnk_1e2;
    a0->mUnk_bd3 = p1->mUnk_1e3;
    a0->mUnk_bd4 = p1->mUnk_1e4;
    a0->mUnk_bd8 = p1->mUnk_1e8;
    a0->mUnk_c00 = p1->mUnk_210;
    if (func_ov002_020ff2dc((struct Unkov002_020f7d84_4 *) a0) != 0) {
        ((CFieldWildPokemon *) a0)->func_v7();
    } else {
        v7 = a0->mUnk_bc0;
        switch (v7) {
            case 0xb:
                if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
                    if (((CFieldWildPokemon *) a0)->func_v38() != 0) {
                        func_ov002_020ff388((struct Unkov002_020f7d84 *) a0);
                    } else {
                        func_ov002_020ff3d0((struct Unkov002_020f7d84 *) a0);
                    }
                }
                break;
            case 0xc:
                if (((CFieldWildPokemon *) a0)->func_v38() != 0) {
                    func_ov002_020ff388((struct Unkov002_020f7d84 *) a0);
                } else {
                    func_ov002_020ff3d0((struct Unkov002_020f7d84 *) a0);
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 13:
            case 14:
            case 15:
                break;
            case 16:
                break;
        }
    }
    if (a0->mUnk_838->mUnk_3f == 1) {
        v8 = a0->mUnk_c04;
        if (v8 == 0) {
            return;
        }
        func_0205651c((struct Unk0205651cW *) v8, (s32) &p1->mUnk_b0);
        return;
    }
    ::func_0205646c((struct Unk0205646c_4 *) a0->mUnk_c08, (s32) &p1->mUnk_b0);
}

s32 func_ov002_020feb38(struct Unkov002_020feb38Y *a0) {
    s32 v1;

    v1 = a0->mUnk_808;
    switch (v1) {
        case 2:
        case 4:
            return a0->mUnk_00->mUnk_38(a0);
        case 1:
            return a0->mUnk_00->mUnk_38(a0);
        case 3:
            return 0;
        case 5:
        case 6:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x11:
            return a0->mUnk_bc5 >= 7;
        case 7:
        case 8:
        case 0x12:
            return a0->mUnk_bd0 == 0;
    }
    return 1;
}

struct Unkov002_020febf0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[36];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_020febf0Y {
    /* 000 */ struct Unkov002_020febf0Z *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ u8 mUnk_b0[0x74];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6b6];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[11];
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 pad_810[231];
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u8 pad_bb4[0x2];
    /* bb6 */ u16 mUnk_bb6;
};

struct Unkov002_020febf0X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020febf0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020febf0(struct Unkov002_020febf0Y *a0, struct Unkov002_020febf0X *a1, s32 a2) {
    struct Unkov002_020febf0W *v1;
    s32 v2;
    s32 v3;

    v1 = (Unkov002_020febf0W *) (((CFieldWildPokemon *) a0)->func_v11());
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    v3 = (a0->mUnk_7dc & 4) != 0;
    if (v3 == 0) {
        ((CFieldWildPokemon *) a0)->func_v5(2, 0);
    }
    func_02010968(a0, v2);
    func_020139a0((struct Unk020139a0 *) a0->mUnk_b0, (struct Unk020139a0B *) a1, a2);
    a0->mUnk_bac = a1->mUnk_00;
    a0->mUnk_bb0 = a1->mUnk_04;
    a0->mUnk_80c = 2;
    ((CFieldWildPokemon *) a0)->func_v48(2);
    a0->mUnk_bb6 = a0->mUnk_124;
}

struct Unkov002_020fecacZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 pad_34[35];
    /* c0 */ s32 (*mUnk_c0)(...);
    /* c4 */ s32 pad_c4[1];
    /* c8 */ s32 (*mUnk_c8)(...);
};

struct Unkov002_020fecacY {
    /* 000 */ struct Unkov002_020fecacZ *mUnk_00;
    /* 004 */ s32 pad_04[72];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6b6];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[11];
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 mUnk_810;
    /* 814 */ s32 pad_814[230];
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u8 pad_bb4[0x2];
    /* bb6 */ u16 mUnk_bb6;
};

struct Unkov002_020fecacW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020fecac(struct Unkov002_020fecacY *a0, struct Unk020031ac *a1) {
    struct Unkov002_020fecacW *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (Unkov002_020fecacW *) (((CFieldWildPokemon *) a0)->func_v11());
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    v4 = v2 < 0 ? -v2 : v2;
    if (v4 < 0x8000) {
        v5 = v3 < 0 ? -v3 : v3;
        if (v5 < 0x8000) {
            ((CFieldWildPokemon *) a0)->func_v50(0);
            return;
        }
    }
    func_02010968(a0, FX_Atan2Idx(v3, v2));
    v6 = (a0->mUnk_7dc & 4) != 0;
    if (v6 == 0) {
        ((CFieldWildPokemon *) a0)->func_v5(2, 0);
    }
    ((CFieldWildPokemon *) a0)->func_v12(a1, a0->mUnk_810);
    a0->mUnk_bac = a1->mUnk_00;
    a0->mUnk_bb0 = a1->mUnk_04;
    a0->mUnk_80c = 4;
    ((CFieldWildPokemon *) a0)->func_v48(4);
    a0->mUnk_bb6 = a0->mUnk_124;
}

void CFieldWildPokemon::func_v12(struct Unk020031ac *a1, s32 a2) {
    func_020139d8((struct Unk020139d8 *) &mUnk_b0, a1, a2);
    mUnk_bac = a1->mUnk_00;
    mUnk_bb0 = a1->mUnk_04;
    mUnk_80c = 4;
}
