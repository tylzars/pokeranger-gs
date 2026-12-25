#include "ov028/code_020d41a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "ov002/code_020ef150.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0203e6e4.h"
#include "ov028/code_020d4e70.h"
#include "main/code_0200ce30.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "main/code_0200e724.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"

struct Unk020114d4_49 {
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

struct Unk02010b3cE_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_8 {
    /* 00 */ struct Unk02010b3cE_7 mUnk_00;
};

struct Unk020139d8_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_8 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_8 {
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

struct Unk02013d90_49 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc34c_8 {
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

struct Unk02052a1c_53 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_53 {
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
    /* 088 */ struct Unk02052a1c_53 mUnk_88;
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

struct Unkov003_020f1e6c_51 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_51 {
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
    /* 07c */ struct Unkov003_020f1e6c_51 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_8 **mUnk_c0;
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

struct Unk0204f2c4_51 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_51 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_53 mUnk_1f8;
};

struct Unkov003_020f8770_8 {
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

struct Unk020108b8_8 {
    /* 0000 */ struct Unk02010b3cB_4 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_8 mUnk_20;
    /* 00b0 */ struct Unk020139d8_8 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_49 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_49 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_51 mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_8 mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8_6 *mUnk_184c;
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
    /* 2fe4 */ struct Unkov003_020f8770_8 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_49 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unk02010668_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_16 *mUnk_2c;
};

struct Unk020c15a8_6 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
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

struct Unkov028_020d2c7c_7 {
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

struct Unkov028_020d233c_5 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_7 mUnk_120;
    /* 168 */ u8 pad_168[0x10];
    /* 178 */ struct Unkov028_020ecde8 *mUnk_178;
    /* 17c */ u8 mUnk_17c[0x38];
    /* 1b4 */ u8 mUnk_1b4[0x14];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unk020c15a8_6 *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

struct Unkov028_020dd700_5 {
    /* 00 */ struct Unkov028_020d233c_5 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ void *mUnk_10;
};

struct Unk02010b3cB_4 {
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

extern struct Unkov028_020dd700_5 data_ov028_020dd700;
s32 func_ov028_020d4788(...);

void *func_ov028_020d41a8(struct Unk020c15a8_6 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020108b8_8 *v1;
    struct Unk02010668_16 *v2;

    v1 = (struct Unk020108b8_8 *) func_02012dd0((struct Unk02012dd0Z *) a0, a1);
    if (v1) {
        v2 = (struct Unk02010668_16 *) func_0200e724((struct Unk0200e724Z *) data_ov028_020dd700.mUnk_00->mUnk_17c, a2,
                                                     a3, a4, 0, 0, 0, 0, 0, 0);
        func_ov028_020d4788(v1);
        func_02010668(v1, v2, 0);
        ((UnkVirtuals *) v1)->func_v6();
        ((UnkVirtuals *) v1)->func_v5(1, 0);
        v1->mUnk_1d4 = 1;
        func_02010a04((UnkStruct_0211d980 *) v1, 0, 0);
    }
    return v1;
}

struct Unk02001fa4_11 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8_6 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_10 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_11 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

s32 func_ov028_020d4268(struct Unkov028_020d4268Y *a0) {
    u32 v2;

    v2 = 0;
    for (; v2 < a0->mUnk_04; v2++) {
        if ((u32) (((Unk0200e470_10 **) (a0->mUnk_08))[v2]->mUnk_04 << 0x1f) >> 0x1f == 0) {
            return v2;
        }
    }
    return -1;
}

struct Unkov028_020d42a8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov028_020d42a8D ***mUnk_08;
};

struct Unkov028_020d42a8D {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov028_020d42a8(struct Unkov028_020d42a8 *a0) {
    u32 v1;
    struct Unkov028_020d42a8D **v2;

    v1 = 0;
    for (; v1 < a0->mUnk_04; v1++) {
        func_02010668(a0->mUnk_08[v1], 0, 0);
        v2 = a0->mUnk_08[v1];
        (*v2)->mUnk_1c(v2);
    }
}

// non-matching: regs: lsr ip vs lsr sl at +0x158; smull r1, sl, r3, lr vs smull r1, lr, r3, ip at +0x17c
void func_ov028_020d4300(struct Unk020c15a8_6 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (a4 < 0) {
        for (u32 i = 0x20; i < 0x44; i += 6) {
            if (!((u32) (((Unk0200e470_10 **) a0->mUnk_08)[i]->mUnk_04 << 0x1f) >> 0x1f)) {
                a4 = i;
                break;
            }
        }
    }
    if (a4 < 0) {
        return;
    }
    s32 v1 = -0x1000;

    for (s32 i = 0; i < 6; i++) {
        UnkStruct_ov028_020d45bc *v2 =
            (UnkStruct_ov028_020d45bc *) func_ov028_020d41a8(a0, a4 + i, 0x24e9, v1 >> 12, 5);

        v2->mUnk_130 = a3;
        a1 += (data_020c20bc_inline(17) - 8) << 12;
        a2 += (data_020c20bc_inline(8) + 8) << 12;
        v2->func_v9(a1, a2);
        v2->func_v5(1 << data_020c20bc_inline(3), 0);
        u16 v3 = data_020c20bc_inline(5);
        u16 v4 = data_020c20bc_inline(9);
        func_ov028_020d4da8((struct Unkov028_020d4da8 *) v2, (u16) ((v3 << 16) / 360), v4 << 12);
        v2->mUnk_14 = data_020c20bc_inline(0x1000) + 0x800;
        v2->mUnk_1dc = v1;
    }
}

struct Unkov028_020d44ecZ {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov028_020d44ecY {
    /* 000 */ struct Unkov028_020d44ecZ *mUnk_00;
    /* 004 */ u8 pad_04[0x1ce];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[182];
    /* 4b4 */ s32 mUnk_4b4;
    /* 4b8 */ s32 pad_4b8[1];
    /* 4bc */ s32 mUnk_4bc;
};

s32 func_ov028_020d57d8(...);

struct Unkov028_020d44ecY *func_ov028_020d44ec(s32 a0, s32 a1, s32 a2) {
    struct Unkov028_020d44ecY *v1;
    s32 v2;
    s32 v3;

    v1 = (struct Unkov028_020d44ecY *) func_02012dd0((struct Unk02012dd0Z *) a0, a1);
    if (v1) {
        v2 = func_ov028_020d57d8((*(s32 *) &data_ov028_020dd700) + 0x1b4, a2);
        ((s32(*)(...)) func_ov028_020d4788)(v1);
        func_02010668(v1, 0, 0);
        v1->mUnk_4b4 = v2;
        ((UnkVirtuals *) v1)->func_v6();
        v1->mUnk_1d4 = 1;
        func_02010a04((UnkStruct_0211d980 *) v1, 0, 0);
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x40000000;
        v3 = (a1 & 0xf) + 3;
        v1->mUnk_4bc = v3;
        v1->mUnk_1d2 = v3;
    }
    return v1;
}

extern "C" s32 _ZN18UnkStruct_0206597013func_02065a80Ei(void *a0, s32 a1);

UnkStruct_020dcfe4::~UnkStruct_020dcfe4() {}

void func_ov028_020d45b8(void) {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov028_020dd06c[];
extern u8 data_ov028_020dd084[];
extern u8 data_ov028_020dd108[];
extern u8 data_ov028_020dd120[];

UnkStruct_ov028_020d45bc::UnkStruct_ov028_020d45bc() : mUnk_49c(this) {}

void func_ov028_020d4784(void) {}

struct Unkov028_020d4788 {
    /* 000 */ u8 pad_00[0x13c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x2];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x278];
    /* 454 */ s32 mUnk_454;
    /* 458 */ u8 pad_458[0xc];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0xa];
    /* 472 */ u16 mUnk_472;
    /* 474 */ u8 pad_474[0x4];
    /* 478 */ s32 mUnk_478;
    /* 47c */ u8 pad_47c[0x4];
    /* 480 */ s32 mUnk_480;
    /* 484 */ u8 pad_484[0x30];
    /* 4b4 */ s32 mUnk_4b4;
};

// non-matching: size: 8 bytes smaller (0x70 vs 0x78); 27 words differ (first +0x0)
void func_ov028_020d4788(struct Unkov028_020d4788 *a0) {
    s32 v1;

    *(s32 *) ((u8 *) a0 + 0x454) = 0;
    *(s32 *) ((u8 *) a0 + 0x464) = 0;
    *(u16 *) ((u8 *) a0 + 0x472) = 0;
    *(s32 *) ((u8 *) a0 + 0x480) = 0;
    *(s32 *) ((u8 *) a0 + 0x160) = 0x1000;
    *(s32 *) ((u8 *) a0 + 0x164) = 0x1000;
    *(s32 *) ((u8 *) a0 + 0x13c) = 0x1f;
    v1 = *(s16 *) ((u8 *) data_0209cb44 + (0 >> 4 << 2));
    *(s32 *) ((u8 *) a0 + 0x478) = 0;
    *(u16 *) ((u8 *) a0 + 0x16a) = 0;
    *(s32 *) ((u8 *) a0 + 0x16c) = v1;
    *(s32 *) ((u8 *) a0 + 0x170) =
        *(s16 *) ((u8 *) data_0209cb44 + ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
    *(s32 *) ((u8 *) a0 + 0x1d8) = 0;
    *(s32 *) ((u8 *) a0 + 0x4b4) = 0;
}

void UnkStruct_ov028_020d45bc::func_v2(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (((*(s32 *) ((u8 *) this + 0x1d8)) & 0x80000000) != 0) {
        _ZN18UnkStruct_0206597013func_02065a80Ei(((u8 *) ((u8 *) this + 0x22c)), 0xfffff);
    }
    v1 = (*(s32 *) ((u8 *) this + 0x1d4));
    switch (v1) {
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                (*(s32 *) ((u8 *) this + 0x1d4)) = 1;
            }
            break;
        case 9:
            func_ov028_020d4a50();
            break;
        case 7:
            func_ov028_020d48e4();
            break;
        case 8:
            func_ov028_020d4b58();
            break;
        case 0xa:
            func_ov028_020d50ac();
            break;
    }
    func_0201046c(a1);
    func_ov028_020d4e14();
    func_ov028_020d4e9c();
    func_ov028_020d4f28();
    func_ov028_020d5000();
}

struct Unkov028_020d48e4Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[2];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 pad_1e4[2];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 pad_200[8];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
};

struct Unkov028_020d48e4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs: 27 words differ (first +0xd8)
void func_ov028_020d48e4(struct Unkov028_020d48e4Z *a0) {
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
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unkov028_020d48e4Y sp0;

    v1 = a0->mUnk_1ec + 1;
    a0->mUnk_1ec = v1;
    v2 = a0->mUnk_1e0;
    if (v1 >= v2) {
        a0->mUnk_1ec = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = (u16) ((a0->mUnk_1ec << 0xf) / a0->mUnk_1e0) >> 4 << 1;
    v4 = data_0209cb44[v3 + 1];
    v5 = a0->mUnk_220;
    v6 = data_0209cb44[v3];
    v7 = a0->mUnk_224;
    v8 = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_1fc - a0->mUnk_1f4, a0->mUnk_1f8 - a0->mUnk_1f0) >> 4 << 1;
    func_02070dfc(&sp0, data_0209cb44[v10], data_0209cb44[v10 + 1]);
    v11 = sp0.mUnk_00;
    v13 = sp0.mUnk_08;
    v14 = a0->mUnk_1f0 + ((s32) (((s64) v11 * v8 + 0x800) >> 12) + (s32) (((s64) v13 * v9 + 0x800) >> 12));
    v12 = sp0.mUnk_04;
    v15 = a0->mUnk_1f4;
    v16 = sp0.mUnk_0c;
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = v14;
    a0->mUnk_c8 = v15 + ((s32) (((s64) v12 * v8 + 0x800) >> 12) + (s32) (((s64) v16 * v9 + 0x800) >> 12));
}

struct Unkov028_020d4a50Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov028_020d4a50Y {
    /* 000 */ struct Unkov028_020d4a50Z *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 pad_1e0[1];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov028_020d4a50X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 36 bytes smaller (0xe4 vs 0x108); 41 words differ (first +0x0)
void func_ov028_020d4a50(struct Unkov028_020d4a50Y *a0) {
    struct Unkov028_020d4a50X *v1;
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v1 = (Unkov028_020d4a50X *) (((UnkVirtuals *) a0)->func_v11());
    v2 = v1->mUnk_00;
    v3 = v1->mUnk_04;
    v4 = a0->mUnk_1e4 - v2;
    v5 = a0->mUnk_1e8 - v3;
    v6 = v2;
    v7 = v3;
    v8 = v4;
    v9 = v5;
    if (((s32(*)(...)) func_02003108)(v4, v5, v3, v2, v4, v5) <= a0->mUnk_1dc) {
        v10 = a0->mUnk_1e8;
        v6 = a0->mUnk_1e4;
        v7 = v10;
        a0->mUnk_1d4 = 1;
    } else {
        v11 = ((s32(*)(...)) FX_Atan2Idx)(v9, v8) >> 4 << 1;
        v12 = a0->mUnk_1dc;
        v13 = ((s16 *) &data_0209cb44)[v11 + 1];
        v14 = ((s16 *) &data_0209cb44)[v11];
        v15 = v7 + (s32) (((s64) v12 * v14 + 0x800) >> 12);
        v6 += (s32) (((s64) v12 * v13 + 0x800) >> 12);
        v7 = v15;
    }
    v16 = v6;
    a0->mUnk_b0 = 1;
    v17 = v7;
    a0->mUnk_c4 = v16;
    a0->mUnk_c8 = v17;
}

void UnkStruct_ov028_020d45bc::func_ov028_020d4b58() {
    Unk020031ac v = *func_v11();

    mUnk_228 += mUnk_22a;
    v.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_220, data_0209cb44[(mUnk_228 >> 4) << 1]);
    v.mUnk_04 += mUnk_1dc;
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v.mUnk_00;
    mUnk_b0.mUnk_18 = v.mUnk_04;
}

struct Unkov023_020d5ca0_13 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_13 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_13 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_13 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_13 mUnk_04;
};

struct Unkov028_020d5238_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020114b8_5 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x1];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x1c];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x1c];
    /* 80 */ s8 mUnk_80;
    /* 81 */ s8 mUnk_81;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mUnk_83;
};

struct Unk0201071c_3 {
    /* 0000 */ struct Unk0201071cB_3 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x8];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk0200fe58 *mUnk_1c;
    /* 0020 */ u8 pad_20[0x22];
    /* 0042 */ u16 mUnk_42;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0x18];
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x88];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x40];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x4];
    /* 0144 */ s32 mUnk_144;
    /* 0148 */ struct Unk020114b8_5 mUnk_148;
    /* 01cc */ u8 pad_1cc[0x8];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f71c_13 mUnk_1d8;
    /* 03b0 */ u8 pad_3b0[0xec];
    /* 049c */ struct Unkov028_020d5238_3 mUnk_49c;
    /* 04bc */ u8 pad_4bc[0xf4];
    /* 05b0 */ s32 mUnk_5b0[12];
    /* 05e0 */ struct Unkov002_020f7514B *mUnk_5e0;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ u8 pad_5e8[0x158];
    /* 0740 */ s32 mUnk_740;
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x7c];
    /* 07c4 */ s32 mUnk_7c4;
    /* 07c8 */ s32 mUnk_7c8;
    /* 07cc */ u8 pad_7cc[0xe];
    /* 07da */ u16 mUnk_7da;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ u8 pad_7e0[0x58];
    /* 0838 */ struct Unkov002_020fb548 *mUnk_838;
    /* 083c */ u8 pad_83c[0xec];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ u8 pad_930[0x2d4];
    /* 0c04 */ struct Unkov002_020fb548C **mUnk_c04;
    /* 0c08 */ u8 pad_c08[0x640];
    /* 1248 */ u8 mUnk_1248[0x4];
};

struct Unk020ab4a0_14 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk0201071cB_3 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x24];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ u8 pad_58[0x40];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov028_020d4bf4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov028_020d4bf4(struct Unk0201071c_3 *a0) {
    s32 v3;
    s32 v4;
    struct Unkov028_020d4bf4Z *v1;
    s32 v2;

    if (((s32) a0->mUnk_1d8.mUnk_00 & 0x40000000) != 0) {
        if (a0->mUnk_13c == 0) {
            return;
        }
        v1 = (Unkov028_020d4bf4Z *) (((UnkVirtuals *) a0)->func_v11());
        v2 = a0->mUnk_148.mUnk_18;
        v3 = v1->mUnk_00 >> 0xc;
        v4 = v1->mUnk_04 - (a0->mUnk_f4 + a0->mUnk_f8) >> 0xc;
        func_ov028_020d5238((struct Unkov028_020d5238 *) &a0->mUnk_49c, v3, v4, v2, ((UnkVirtuals *) a0)->func_v21());
        func_0200ce9c((struct Unk0200ce64 *) ((struct Unk020ab4a0_14 *) &data_020ab4a0),
                      (struct Unk0200cef8 *) &a0->mUnk_49c);
        return;
    }
    ((s32(*)(...)) func_ov028_020d54d8)(a0);
}

struct Unkov028_020d4c90 {
    /* 000 */ struct Unkov028_020d4c90C *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x8];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x8];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ u8 pad_200[0x20];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
};

struct Unkov028_020d4c90B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020d4c90C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov028_020d4c90Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov028_020d4c90(struct Unkov028_020d4c90 *a0, struct Unkov028_020d4c90B *a1, s32 a2, s32 a3) {
    struct Unkov028_020d4c90Z *v1;
    s32 v2;
    s32 v3;

    v1 = (Unkov028_020d4c90Z *) (((UnkVirtuals *) a0)->func_v11());
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    a0->mUnk_1f0 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 >> 1);
    a0->mUnk_1f4 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 >> 1);
    a0->mUnk_220 = -func_02003108(v2, v3) >> 1;
    a0->mUnk_224 = -a2;
    a0->mUnk_1f8 = a1->mUnk_00;
    a0->mUnk_1fc = a1->mUnk_04;
    a0->mUnk_1e0 = a3;
    a0->mUnk_1ec = 0;
    a0->mUnk_1d4 = 7;
}

struct Unkov028_020d4d48 {
    /* 000 */ struct Unkov028_020d4d48C *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x124];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x4];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x4];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov028_020d4d48B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020d4d48C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov028_020d4d48Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov028_020d4d48(struct Unkov028_020d4d48 *a0, struct Unkov028_020d4d48B *a1, s32 a2) {
    struct Unkov028_020d4d48Z *v1;
    s32 v2;

    a0->mUnk_1e4 = a1->mUnk_00;
    a0->mUnk_1e8 = a1->mUnk_04;
    v1 = (Unkov028_020d4d48Z *) (((UnkVirtuals *) a0)->func_v11());
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    a0->mUnk_1dc = a2;
    func_02013a88(a0->mUnk_b0, v2, a2);
    a0->mUnk_1d4 = 9;
}

struct Unkov028_020d4da8 {
    /* 000 */ struct Unkov028_020d4da8B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x18];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x28];
    /* 220 */ s32 mUnk_220;
    /* 224 */ u8 pad_224[0x4];
    /* 228 */ u16 mUnk_228;
    /* 22a */ u16 mUnk_22a;
};

struct Unkov028_020d4da8B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov028_020d4da8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov028_020d4da8(struct Unkov028_020d4da8 *a0, s32 a1, s32 a2) {
    struct Unkov028_020d4da8Z *v1;

    a0->mUnk_228 = 0;
    a0->mUnk_22a = a1;
    a0->mUnk_220 = a2;
    v1 = (Unkov028_020d4da8Z *) (((UnkVirtuals *) a0)->func_v11());
    a0->mUnk_1f0 = v1->mUnk_00;
    a0->mUnk_1f4 = v1->mUnk_04;
    a0->mUnk_1d4 = 8;
}

void func_ov028_020d4dec(struct Unkov028_020d3228 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_1dc = a1;
        return;
    }
    a0->mUnk_450 = 0;
    a0->mUnk_454 = a2;
    a0->mUnk_458 = a0->mUnk_1dc;
    a0->mUnk_45c = a1;
}

void UnkStruct_ov028_020d45bc::func_ov028_020d4e14() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if ((*(s32 *) ((u8 *) this + 0x454)) == 0) {
        return;
    }
    v1 = (*(s32 *) ((u8 *) this + 0x450)) + 1;
    (*(s32 *) ((u8 *) this + 0x450)) = v1;
    v2 = (*(s32 *) ((u8 *) this + 0x454));
    if (v1 >= v2) {
        v3 = (*(s32 *) ((u8 *) this + 0x45c));
        (*(s32 *) ((u8 *) this + 0x454)) = 0;
    } else {
        v4 = (*(s32 *) ((u8 *) this + 0x458));
        v3 = v4 + v1 * ((*(s32 *) ((u8 *) this + 0x45c)) - v4) / v2;
    }
    (*(s32 *) ((u8 *) this + 0x1dc)) = v3;
}
