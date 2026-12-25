#include "ov023/code_020d59f4.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "code_02094ec4.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "code_02074484.h"
#include "unk_virtuals.h"
#include "main/code_0200c14c.h"
#include "registers.h"

s32 func_ov023_020d59f4(s32 a0) {
    func_020103f4((void **) (a0 + 0x2b74));
    ((s32(*)(...)) func_02095118)(a0 + 0x33c, 0x16, 0x1d4, func_020103f4);
    func_02010448((void **) a0);
    func_0200119c((void *) a0);
    return a0;
}

s32 UnkStruct_020d91b8::func_v2(s32 a1) {
    func_0201046c(a1);
}

struct Unkov023_020d5a7c_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02052a1c_48 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_48 {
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
    /* 088 */ struct Unk02052a1c_48 mUnk_88;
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

struct Unkov003_020f1e6c_46 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_46 {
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
    /* 07c */ struct Unkov003_020f1e6c_46 mUnk_7c[1];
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

struct Unk0204f2c4_46 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_46 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_48 mUnk_1f8;
};

struct Unk020126e4C_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_42 mUnk_58[1];
};

struct Unkov023_020d3d70 {
    /* 000 */ struct Unkov023_020d5a44 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ struct Unk020126e4_42 mUnk_20;
    /* 084 */ u8 pad_84[0xa0];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xae];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c_4 mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ struct Unk0204f2c4_46 mUnk_33c;
};

struct Unkov023_020d5a44 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov023_020d5a44(struct Unkov023_020d3d70 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_124;
    ((UnkVirtuals *) a0)->func_v5(a1, 0);
    func_02010968(a0, v1);
    a0->mUnk_1d4 = 1;
}

struct Unk020114d4_44 {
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

struct Unk02010b3cE_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_6 {
    /* 00 */ struct Unk02010b3cE_5 mUnk_00;
};

struct Unk020139d8_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_6 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_6 {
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

struct Unk02013d90_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc34c_6 {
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

struct Unkov003_020f8770_6 {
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

struct Unk020108b8_6 {
    /* 0000 */ struct Unk02010b3cB *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_6 mUnk_20;
    /* 00b0 */ struct Unk020139d8_6 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_44 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_44 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_46 mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_6 mUnk_160c;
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
    /* 2fe4 */ struct Unkov003_020f8770_6 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_44 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

s32 func_ov023_020d5a7c(struct Unk020108b8_6 *a0, struct Unkov023_020d5a7cY *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_00 - (s32) a0->mUnk_1d8.mUnk_04.mUnk_00;
    v2 = a1->mUnk_04 - a0->mUnk_1d8.mUnk_04.mUnk_04;
    v3 = a1->mUnk_08 + a0->mUnk_1d8.mUnk_04.mUnk_08;
    v4 = 0;
    if ((v1 < 0 ? -v1 : v1) > v3) {
        return v4;
    }
    if ((v2 < 0 ? -v2 : v2) > v3) {
        return v4;
    }
    if ((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12) <=
        (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        v4 = 1;
    }
    return v4;
}

struct Unkov023_020d5b18_2 {
    /* 000 */ struct Unkov023_020d7d58_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x1e0];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x8];
    /* 1f0 */ s32 mUnk_1f0;
};

struct Unkov023_020d7d58_2 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d5b18Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d5b18(struct Unkov023_020d5b18_2 *a0, s32 a1) {
    s32 v1;
    struct Unkov023_020d5b18Z *v2;

    v1 = 0;
    v2 = (Unkov023_020d5b18Z *) (((UnkVirtuals *) a0)->func_v11(a1));
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    if (a0->mUnk_1f0 > 0) {
        if (w.mUnk_04 - a0->mUnk_1e4 > a1 + 0x100000) {
            v1 = 1;
        }
    } else if (w.mUnk_04 + a0->mUnk_1e4 < -a1) {
        v1 = 1;
    }
    return v1;
}

struct Unkov023_020d5ca0_9 {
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

struct Unk0204f71cB_9 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_9 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_9 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_9 mUnk_04;
};

struct Unkov028_020d5238_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020114b8_4 {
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

struct Unk0201071c_2 {
    /* 0000 */ struct Unk0201071cB_2 *mUnk_00;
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
    /* 0148 */ struct Unk020114b8_4 mUnk_148;
    /* 01cc */ u8 pad_1cc[0x8];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f71c_9 mUnk_1d8;
    /* 03b0 */ u8 pad_3b0[0xec];
    /* 049c */ struct Unkov028_020d5238_2 mUnk_49c;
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

struct Unk0200fe58C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0201071cF_3 **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unk020ab4a0_10 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk0201071cB_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x24];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ u8 pad_58[0x40];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unk0201071cF_3 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5b84Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d5ca0(...);
s32 func_020106e8(...);

// non-matching: regs, sched: 9 words differ (first +0x64)
void func_ov023_020d5b84(struct Unk0201071c_2 *a0) {
    struct Unk0200fe58C_5 *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0201071cF_3 *v4;
    s32 v5;
    struct Unkov023_020d5b84Z *v6;
    s32 v7;
    s32 v8;

    ((s32(*)(...)) func_0201071c)(a0);
    if (((s32) a0->mUnk_1d8.mUnk_00 & 4) == 0) {
        return;
    }
    v1 = ((struct Unk0200fe58C_5 * (*) (...)) func_0200fe58)(a0->mUnk_1c, a0->mUnk_10);
    if (!v1) {
        return;
    }
    v2 = a0->mUnk_42;
    v4 = v1->mUnk_08[v2];
    v5 = v1->mUnk_0c ? v1->mUnk_0c[v2] : 0;
    if (!v4) {
        return;
    }
    v6 = (Unkov023_020d5b84Z *) (((UnkVirtuals *) a0)->func_v11());
    v7 = v6->mUnk_00 + a0->mUnk_44 >> 0xc;
    v8 = a0->mUnk_48 + v6->mUnk_04 - (a0->mUnk_f4 + a0->mUnk_f8 + a0->mUnk_4c) >> 0xc;
    func_ov023_020d5ca0(&a0->mUnk_1d8.mUnk_04.mUnk_38, v7, v8, func_020106e8(a0), v5);
    ((s32(*)(...)) func_0200ce9c)(((struct Unk020ab4a0_10 *) &data_020ab4a0), &a0->mUnk_1d8.mUnk_04.mUnk_38);
}

void func_ov023_020d5c4c(struct Unkov023_020d5c8c *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov023_020d5c8cB *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1d8 = v1->mUnk_1d8 | 4;
    a0->mUnk_120 = a3;
    a0->mUnk_118 = 0;
    a0->mUnk_110 = a1;
    if (a2 >= 0x10) {
        a2 = 0x10;
    }
    a0->mUnk_11c = a2;
    a0->mUnk_114 = a0->mUnk_110;
}

void func_ov023_020d5c8c(struct Unkov023_020d5c8c *a0) {
    struct Unkov023_020d5c8cB *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1d8 = v1->mUnk_1d8 & ~4;
}

// non-matching: order: 15 words differ (first +0x2c)
void func_ov023_020d5ca0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) a0 + 0x114) + 1;
    *(s32 *) ((u8 *) a0 + 0x114) = v1;
    if (v1 >= *(s32 *) ((u8 *) a0 + 0x110)) {
        *(s32 *) ((u8 *) a0 + 0x114) = 0;
        v2 = *(s32 *) ((u8 *) a0 + 0x118);
        if (v2 < *(s32 *) ((u8 *) a0 + 0x11c)) {
            *(s32 *) ((u8 *) a0 + 0x118) = v2 + 1;
        }
        v3 = *(s32 *) ((u8 *) a0 + 0x118) - 1;
        for (;;) {
            if (v3 <= 0) {
                break;
            }
            v4 = (s32) a0 + (v3 << 4);
            *(s32 *) ((u8 *) v4 + 0x10) = *(s32 *) ((u8 *) a0 + (v3 << 4));
            v3--;
            *(s32 *) ((u8 *) v4 + 0x14) = *(s32 *) ((u8 *) v4 + 4);
            *(s32 *) ((u8 *) v4 + 0x18) = *(s32 *) ((u8 *) v4 + 8);
            v5 = *(s32 *) ((u8 *) ((s32) a0 + (v3 << 4)) + 0xc) - 2;
            *(s32 *) ((u8 *) v4 + 0x1c) = v5;
            if (v5 < 0) {
                *(s32 *) ((u8 *) v4 + 0x1c) = 0;
            }
        }
    }
    *(s32 *) ((u8 *) a0 + 4) = a3;
    *(s32 *) ((u8 *) a0 + 0x10) = a1;
    *(s32 *) ((u8 *) a0 + 0x14) = a2;
    *(s32 *) ((u8 *) a0 + 0x18) = a4;
    *(s32 *) ((u8 *) a0 + 0x1c) = 0x1f;
}

struct Unkov023_020d5d44 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ struct Unkov023_020d5d44B *mUnk_18;
    /* 01c */ u8 pad_1c[0xfc];
    /* 118 */ s32 mUnk_118;
};

struct Unkov023_020d5d44B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs: 1 word differs (first +0x20)
s32 func_ov023_020d5d44(struct Unkov023_020d5d44 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = v2 + a0->mUnk_18->mUnk_04 * a0->mUnk_118;
    v3 = a0->mUnk_14;
    *(volatile s32 *) 0x4000470 = a0->mUnk_10;
    *(volatile s32 *) 0x4000470 = v3;
    *(volatile s32 *) 0x4000470 = a1 + v1;
    return v1;
}

class UnkStruct_020d5d88B {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2(s32 (***a1)(...), s32 a2);

    /* 04 */ s32 mUnk_04;
};

static inline void func_ov023_020d5d88_inline(s32 a0, s32 a1, s32 a2) {
    reg_G3_MTX_TRANS = a0;
    reg_G3_MTX_TRANS = a1;
    reg_G3_MTX_TRANS = a2;
}

struct Unkov023_020d5d88 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_020d5d88B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov023_020d5d88C {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ struct Unkov023_020d5d88 mUnk_10[1];
    /* 020 */ u8 pad_20[0xf8];
    /* 118 */ s32 mUnk_118;
};

struct Unkov023_020d5d88B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline void func_ov023_020d5d88_inline2(u32 a0, s32 a1) {
    reg_G3_TEXPLTT_BASE = a0 >> (4 - (a1 == 2));
}

static inline void func_ov023_020d5d88_inline3(s32 a0, s32 a1) {
    reg_G3_POLYGON_ATTR = a0 << 0x18 | 0xc0 | a1 << 0x10;
}

// non-matching: regs, order: the entry pointer at +0x3c: r1 vs r2; the three str at +0x6c: r1, r2, r3 vs r2, r3, r1;
// the shift at +0x88..0xa4: ldr after cmp vs ldr before cmp; the alpha ldr at +0xc0: after orr vs before orr
void func_ov023_020d5d88(struct Unkov023_020d5d88C *a0, s32 (***a1)(...)) {
    struct Unkov023_020d5d88B *v2;
    s32 i;

    if (a0->mUnk_118 <= 1) {
        return;
    }
    for (i = 1; i < a0->mUnk_118; i++) {
        if (a0->mUnk_10[i].mUnk_0c != 0) {
            reg_G3_MTX_RESTORE = 0;
            func_ov023_020d5d88_inline(a0->mUnk_10[i].mUnk_00, a0->mUnk_10[i].mUnk_04,
                                       -i * a0->mUnk_10[i].mUnk_08->mUnk_04);
            v2 = (struct Unkov023_020d5d88B *) data_020ab224;
            if (v2 != NULL) {
                func_ov023_020d5d88_inline2((u32) (u16) v2->mUnk_04 << 3, v2->mUnk_00);
            }
            func_ov023_020d5d88_inline3(i + 4, a0->mUnk_10[i].mUnk_0c);
            reg_G3_COLOR = 0x774c;
            a0->mUnk_10[i].mUnk_08->func_v2(a1, 1);
        }
    }
}

s32 func_ov023_020d5e94(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

UnkStruct_020d91b8::~UnkStruct_020d91b8() {}

struct Unkov023_020d5ed8 *func_ov023_020d5ed8(struct Unkov023_020d5ed8 *a0) {
    func_ov023_020d5f00(a0);
    return a0;
}

s32 func_ov023_020d5eec(s32 a0) {
    func_ov023_020d5f94(a0);
    return a0;
}

void func_ov023_020d5f00(struct Unkov023_020d5ed8 *a0) {
    MI_CpuFill8(a0, 0, 0x90);
    MIi_CpuClear16(0, a0->mUnk_98, 0xc00);
    a0->mUnk_c98 = 0;
    a0->mUnk_94 = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_c9c = 1;
    *(volatile s32 *) 0x4000014 = 0;
    *(volatile s32 *) 0x4000018 = 0;
    *(volatile s32 *) 0x400001c = 0;
}

void func_ov023_020d5f58(struct Unkov023_020d5ed8 *a0) {
    a0->mUnk_64 = 0;
    a0->mUnk_60 = 0x3000;
    a0->mUnk_68 = 0;
    a0->mUnk_6a = 0x16c;
    a0->mUnk_5c = 1;
    a0->mUnk_88 = 0;
    a0->mUnk_84 = 0x3000;
    a0->mUnk_8c = 0;
    a0->mUnk_8e = 0x16c;
    a0->mUnk_80 = 1;
}

void func_ov023_020d5f94(s32 a0) {
    MI_StopDma(2);
    func_ov023_020d5fc8(a0);
    *(volatile s32 *) 0x4000014 = 0;
    *(volatile s32 *) 0x4000018 = 0;
    *(volatile s32 *) 0x400001c = 0;
}

void func_ov023_020d5fc8(s32 a0) {}

struct Unkov023_020d5fccB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
};

struct Unkov023_020d5fcc_2 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unkov023_020d5fccB_2 mUnk_24;
    /* 48 */ u8 pad_48[0x4c];
    /* 94 */ s32 mUnk_94;
};

struct Unk0209cb44_8 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

// non-matching: regs, order: 45 words differ (first +0x8)
void func_ov023_020d5fcc(struct Unkov023_020d5fcc_2 *a0) {
    struct Unkov023_020d5fccB_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = &a0->mUnk_24;
    v2 = 1;
    do {
        if (v1->mUnk_10 == 1) {
            v3 = v1->mUnk_00 + v1->mUnk_08;
            v1->mUnk_00 = v3;
            if (v1->mUnk_14 == 1) {
                v4 = v1->mUnk_1c;
                if (v4 < v1->mUnk_18) {
                    v5 = v4 + 0x199;
                    v1->mUnk_1c = v5;
                    v6 = v1->mUnk_18;
                    if (v5 >= v6) {
                        v1->mUnk_1c = v6;
                    }
                }
                v7 = v1->mUnk_20;
                v8 = v1->mUnk_1c;
                v9 = v2 - 2 + 2;
                v1->mUnk_20 = v7 + v1->mUnk_22;
                v10 = 0;
                for (; v10 < 0xc0; v10++) {
                    v11 = ((struct Unk0209cb44_8 *) &data_0209cb44)[v7 >> 4].mUnk_00;
                    *(u16 *) ((u8 *) a0 + (v9 << 1) + a0->mUnk_94 * 0x600 + (v10 << 3) + 0x98) =
                        v3 + (s32) (((s64) v11 * v8 + 0x800) >> 12) >> 0xc;
                    v7 += v1->mUnk_22;
                }
            }
        }
        v1++;
        v12 = v2 + 1;
        v2 = v12;
    } while (v12 < 4);
    a0->mUnk_94 = a0->mUnk_94 ^ 1;
}

struct Unkov023_020d60ecB_2 {
    /* 00 */ u8 pad_00[0x600];
};

struct Unkov023_020d60ec_2 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x20];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x20];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x20];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ struct Unkov023_020d60ecB_2 mUnk_98[1];
};

void func_ov023_020d60ec(struct Unkov023_020d60ec_2 *a0) {
    MI_StopDma(2);
    *(volatile s32 *) 0x4000014 = 0x1ff & (a0->mUnk_24 >> 0xc);
    *(volatile s32 *) 0x4000018 = 0x1ff & (a0->mUnk_48 >> 0xc);
    *(volatile s32 *) 0x400001c = 0x1ff & (a0->mUnk_6c >> 0xc);
    if ((a0->mUnk_90 & 1) == 0) {
        return;
    }
    WaitAndStartDmaTransfer(2, (const void *) &a0->mUnk_98[a0->mUnk_94], (void *) 0x4000018, 8);
}

struct Unkov023_020d6160Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unkov023_020d6160Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ struct Unkov023_020d6160Z *mUnk_18;
};

extern u8 data_ov023_020d8884[];
extern u8 data_ov023_020d889c[];
s32 func_ov023_020d63d4(...);

// non-matching: regs, order: 25 words differ (first +0x10)
void func_ov023_020d6160(struct Unkov023_020d6160 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov023_020d6160Z *v2;
    s32 v3;
    s32 v4;
    u8 sp3c[28];
    struct Unkov023_020d6160Y sp20;
    u8 sp4[28];
    s32 sp0;

    v1 = a2;
    ((s32(*)(...)) func_0200a82c)(&sp0);
    ((s32(*)(...)) func_0200a8b8)(&sp0, sp4, v1, 0);
    ((s32(*)(...)) func_0200a8b8)(&sp0, sp3c, v1 + 1, 0);
    ((s32(*)(...)) func_0200a8b8)(&sp0, &sp20, v1 + 2, 0);
    ((s32(*)(...)) DC_StoreAll)();
    v2 = sp20.mUnk_18;
    v1 = v2->mUnk_04 != 0;
    v3 = func_ov023_020d63d4(a0, data_ov023_020d8884, v2->mUnk_00, v2->mUnk_02);
    switch (a1) {
        case 1:
            *(vu16 *) 0x400000a =
                (*(vu16 *) 0x400000a & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x200 | (a0->mUnk_c9c << 2) | 0x2000;
            break;
        case 2:
            *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x400 | (a0->mUnk_c9c << 2);
            break;
        case 3:
            *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x600 | (a0->mUnk_c9c << 2);
            break;
        case 0x13:
            *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) |
                                  (func_ov023_020d63d4(a0, data_ov023_020d889c, v2->mUnk_00, v2->mUnk_02) << 0xe) |
                                  0x600 | (a0->mUnk_c9c << 2);
            break;
    }
    a0->mUnk_c9c = a0->mUnk_c9c + (((s32(*)(...)) func_0200d2f8)(sp4) + 0x3fff >> 0xe);
    v4 = a1 & 3;
    sp0 = v4 | (a3 << 2);
    ((s32(*)(...)) func_0200a910)(&sp0, 0, 0, 0);
    ((s32(*)(...)) func_0200a988)(&sp0, 0, 0, 0);
    if (v1 == 1 && ((s32(*)(...)) func_02074494)() != 0) {
        ((s32(*)(...)) func_0200aab8)(&sp0, 0, 0);
    } else {
        ((s32(*)(...)) func_0200aa00)(&sp0, 0, 0, 0);
    }
    ((s32(*)(...)) func_0200a8e0)(&sp0);
    ((s32(*)(...)) func_0200a8f0)(&sp0);
    ((s32(*)(...)) func_0200a900)(&sp0);
    *(volatile s32 *) 0x4000000 =
        (*(volatile s32 *) 0x4000000 & ~0x1f00) | ((1 << v4) | (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8) << 8;
    ((s32(*)(...)) func_0200a854)(&sp0);
}

void func_ov023_020d63bc(struct Unkov023_020d63bc *a0, s32 a1, s32 a2) {
    struct Unkov023_020d63bc *v1;

    v1 = &a0[a1];
    v1->mUnk_08 = a2;
    v1->mUnk_10 = 1;
}

struct Unkov023_020d63d4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unkov023_020d63d4Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov023_020d63d4Z mUnk_04[3];
    /* 16 */ u16 mUnk_16;
};

// non-matching: size: 8 bytes smaller (0x40 vs 0x48); 5 words differ (first +0x4)
s32 func_ov023_020d63d4(s32 a0, struct Unkov023_020d63d4Y *a1, s32 a2, s32 a3) {
    struct Unkov023_020d63d4Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1;
    v2 = 0;
    do {
        v3 = v1->mUnk_00;
        if (a2 <= v3) {
            v4 = v1->mUnk_02;
            if (a3 <= v4) {
                return a1->mUnk_04[v2].mUnk_00;
            }
        }
        v2++;
        v1 += 0;
    } while (v2 < 4);
    return a1->mUnk_16;
}
