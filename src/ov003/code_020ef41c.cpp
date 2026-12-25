#include "ov003/code_020ef41c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "ov003/code_020f4420.h"
#include "main/code_0201071c.h"
#include "ov003/code_020d25ac.h"
#include "main/code_0204f230.h"
#include "ov003/code_020f12e0.h"
#include "unk_virtuals.h"

typedef s32 (*FN)(...);
extern u8 data_ov003_0211bc74[];

void func_ov003_020ef41c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (*(u16 *) ((u8 *) a0 + 0x702) == 8) {
        ((UnkVirtuals *) a0)->func_v9(*(s32 *) ((u8 *) a0 + 0x6f8), *(s32 *) ((u8 *) a0 + 0x6fc));
    }
    *(u16 *) ((u8 *) a0 + 0x700) = 0;
    *(s32 *) ((u8 *) a0 + 0x6e4) = 0;
    v1 = (s32) a0 + 0x6e4;
    *(u16 *) ((u8 *) v1 + 0x1e) = 0;
    *(u8 *) ((u8 *) v1 + 0x20) = 0;
    *(s32 *) ((u8 *) a0 + 0x160) = 0x1000;
    *(s32 *) ((u8 *) a0 + 0x164) = 0x1000;
    *(s32 *) ((u8 *) a0 + 0x13c) = 0x1f;
    v2 = *(s32 *) ((u8 *) a0 + 0x2c38);
    if (v2 != 0) {
        func_ov003_020f8114((struct Unkov003_020f8084 *) v2);
    }
    if ((u32) (*(s32 *) ((u8 *) a0 + 0x2c40) << 0x1f) >> 0x1f != 0) {
        v3 = (s32) a0 + 0x2c3c;
        ((UnkVirtuals *) v3)->func_v7();
    }
    v4 = (s32) func_ov003_020d1634();
    if (v4 != 0) {
        v5 = *(u8 *) ((u8 *) a0 + 0x369f);
        if (v5 != 0) {
            ((s32(*)(...)) func_02065970)((s32) a0 + 0x298);
            *(s32 *) ((u8 *) a0 + 0x29c) -= 4;
            *(s32 *) ((u8 *) (*(s32 *) ((u8 *) a0 + 0x29c))) = a0;
            ((s32(*)(...)) func_020667e0)((s32) a0 + 0x298, *(s32 *) ((u8 *) a0 + 0x294), (s32) data_ov003_0211bc74);
        }
    }
    *(u8 *) ((u8 *) a0 + 0x212) &= ~4;
    *(s32 *) ((u8 *) a0 + 0x1e0) = 1;
    *(u16 *) ((u8 *) a0 + 0x1e4) = 0;
    *(u16 *) ((u8 *) a0 + 0x216) = 0;
    *(u8 *) ((u8 *) a0 + 0x21d) = 0;
    *(u8 *) ((u8 *) a0 + 0x21c) = 0;
    *(u16 *) ((u8 *) a0 + 0x220) = 0;
    func_ov003_020f4cc0((struct Unk020108b8 *) a0);
}

struct Unkov003_020d1634_9 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01[0x15];
    /* 16 */ u16 mUnk_16;
};

struct Unk020114d4_55 {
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

struct Unk02010b3cE_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_9 {
    /* 00 */ struct Unk02010b3cE_8 mUnk_00;
};

struct Unk020139d8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_9 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_9 {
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

struct Unk02013d90_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc34c_9 {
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

struct Unk02052a1c_62 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_62 {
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
    /* 088 */ struct Unk02052a1c_62 mUnk_88;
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

struct Unkov003_020f1e6c_59 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_59 {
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
    /* 07c */ struct Unkov003_020f1e6c_59 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_9 **mUnk_c0;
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

struct Unk0204f2c4_59 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_59 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_62 mUnk_1f8;
};

struct Unkov003_020f8770_9 {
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

struct Unk020108b8_9 {
    /* 0000 */ struct Unk02010b3cB_5 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_9 mUnk_20;
    /* 00b0 */ struct Unk020139d8_9 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_55 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_55 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_59 mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_9 mUnk_160c;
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
    /* 2c38 */ struct Unkov003_020f8084_4 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770_9 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_55 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_020f8084_4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c[6];
    /* 18 */ struct Unkov003_020f8084B *mUnk_18[3];
    /* 24 */ struct Unkov003_020f6bdc *mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unkov003_020f8084B *mUnk_30;
};

struct Unk02010b3cB_5 {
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

// non-matching: regs, order: 7 words differ (first +0x4c)
void func_ov003_020ef53c(struct Unk020108b8_9 *a0) {
    struct Unkov003_020f8084_4 *v1 __attribute__((aligned(4)));
    struct Unkov003_020d1634_9 *v2;
    s32 v3;

    v1 = a0->mUnk_2c38;
    if (v1) {
        ((s32(*)(...)) func_ov003_020f8114)(v1);
    }
    v2 = ((struct Unkov003_020d1634_9 * (*) (...)) func_ov003_020d1634)();
    if (v2) {
        v3 = a0->mUnk_369f;
        if (v3 != 0) {
            ((s32(*)(...)) func_02065970)(a0->mUnk_1d8.mUnk_04.mUnk_bc);
            a0->mUnk_1d8.mUnk_04.mUnk_c0 = (a0->mUnk_1d8.mUnk_04.mUnk_c0 - 1);
            *(a0->mUnk_1d8.mUnk_04.mUnk_c0 - 1) = a0;
            ((s32(*)(...)) func_020667e0)(a0->mUnk_1d8.mUnk_04.mUnk_bc, a0->mUnk_1d8.mUnk_04.mUnk_b8,
                                          ((u8 *) &data_ov003_0211bc74));
        }
    }
    a0->mUnk_1d8.mUnk_04.mUnk_36 = a0->mUnk_1d8.mUnk_04.mUnk_36 & ~2 & 0xff & ~4;
    a0->mUnk_1d8.mUnk_04.mUnk_41 = 0;
    a0->mUnk_1d8.mUnk_04.mUnk_40 = 0;
    a0->mUnk_1d8.mUnk_04.mUnk_44 = 0;
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    ((s32(*)(...)) func_02010968)(a0, 0x6000);
    ((s32(*)(...)) func_02010a04)(a0, 1, 0);
    a0->mUnk_b0.mUnk_00 = 6;
    a0->mUnk_b0.mUnk_3c = a0->mUnk_b0.mUnk_38 = 0;
    ((s32(*)(...)) func_ov003_020f4cc0)(a0);
}

s32 UnkStruct_020edb9c::func_v2(s32 a1) {
    if (func_ov003_020f06f8() == 0) {
        return;
    }
    ((UnkStruct_0211d980 *) this)->func_ov003_020ef63c(a1);
}

struct Unkov003_020d52bc_20 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_19 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_18 {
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
    /* 060 */ struct Unkov003_020d52bc_20 mUnk_60;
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
    /* 388 */ struct Unkov003_021178d4_19 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_020efc34B_3 {
    /* 00 */ struct Unkov003_020efc34D *mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
};

struct Unkov003_020efebcC_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unkov003_020f88b0_2 {
    /* 000 */ u8 pad_00[0x530];
    /* 530 */ u16 mUnk_530;
    /* 532 */ u8 pad_532[0x2];
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x1];
};

struct Unkov003_020ef63c_2 {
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
    /* 0250 */ struct Unkov003_020efebcC_2 mUnk_250[117];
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
    /* 2fe4 */ struct Unkov003_020f88b0_2 mUnk_2fe4;
    /* 351a */ u8 pad_351a[0x2];
    /* 351c */ struct Unkov003_020efc34B_3 mUnk_351c;
    /* 354c */ u8 pad_354c[0x150];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 pad_369e[0x956];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_0211e224_23 {
    /* 00 */ struct Unkov003_020d2a30_18 *mUnk_00;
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

struct Unkov003_020ef63cB {
    /* 00 */ u8 pad_00[0x45];
    /* 45 */ s8 mUnk_45;
    /* 46 */ s8 mUnk_46;
};

struct Unkov003_020ef63cD {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

s32 func_ov003_020efc34(...);
s32 func_ov003_020f8be0(...);
s32 func_ov003_020f8dd4(...);
struct Unkov003_020d1634_9 *func_ov003_020efd88(...);
s32 func_ov003_020efebc(...);
s32 func_ov003_020ef740(...);

void func_ov003_020ef63c(struct Unkov003_020ef63c_2 *a0, u32 a1) {
    struct Unkov003_020ef63cB *v1;
    u32 v2;
    struct Unkov003_020ef63cD **v4;

    if (a0->mUnk_21a == 1) {
        func_ov003_020efc34(a0, a1);
    } else {
        if ((a0->mUnk_213 & 1) != 0) {
            func_ov003_020efd88(a0);
        } else if (a0->mUnk_21d == 0) {
            func_ov003_020f8be0(a0, a1);
            v1 = a0->mUnk_248;
            func_ov003_020f8dd4(a0, v1->mUnk_45 << 0xc, v1->mUnk_46 << 0xc);
            if ((a0->mUnk_213 & 4) == 0) {
                func_ov003_020efd88(a0);
            }
            if (a0->mUnk_71c && data_ov003_0211e224.mUnk_00->mUnk_10 != 8) {
                v2 = a0->mUnk_6e4;
                if (v2 <= a1) {
                    a0->mUnk_6e4 = 0;
                } else {
                    a0->mUnk_6e4 = v2 - a1;
                }
                func_ov003_020efebc(a0, a1);
                v4 = a0->mUnk_71c;
                (*v4)->mUnk_04(v4, a1, a0);
            }
        }
        if (func_ov003_020d1634()) {
            ((UnkStruct_0211d980 *) a0)->func_ov003_020efe80(a1);
        }
        ((UnkStruct_0211d980 *) a0)->func_ov003_020f0650(a1);
    }
    func_ov003_020ef740(a0, a1);
}

s32 func_ov003_020efbd8(...);
s32 func_ov003_020ef970(...);
s32 func_ov003_020efaf4(...);
s32 func_ov003_020ef91c(...);
s32 func_ov003_020f724c(...);
s32 func_ov003_020f4698(...);
s32 func_ov003_020f8668(...);

void func_ov003_020ef740(s32 a0, s32 a1) {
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
    s64 v13;
    s32 v14;
    u32 v15;
    s64 v16;
    s32 v17;
    u32 v18;
    s32 v19;
    s32 v20;
    s64 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;

    func_ov003_020efbd8(a0);
    func_ov003_020ef970(a0, a1);
    func_ov003_020efaf4(a0, a1);
    func_ov003_020ef91c(a0, a1);
    func_ov003_020f724c(a0, a1);
    if ((u32) (*(s32 *) ((u8 *) a0 + 0x2c40) << 0x1f) >> 0x1f != 0) {
        v1 = (s32) a0 + 0x2c3c;
        ((FN) *
         (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x28))(v1, ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x2c))(a0));
        v2 = (s32) a0 + 0x2c3c;
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 8))(v2, a1);
    }
    v3 = (s32) a0 + 0x3e20;
    v4 = *(s32 *) ((u8 *) a0 + 0x1d4);
    v5 = *(s32 *) ((u8 *) a0 + 0x1d8);
    v6 = *(s32 *) ((u8 *) a0 + 0x1dc);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v3) + 0x24))(v3, v4, v5, v7, v4, v5, v4, v5, v6, v4, v5, v6);
    v8 = ((s32(*)(...)) func_020126e4)((s32) a0 + 0x20, 0);
    if (v8 != 0) {
        v9 = *(s32 *) ((u8 *) a0 + 0x228);
        v10 = *(s16 *) ((u8 *) v8) << 4;
        v11 = *(s16 *) ((u8 *) v8 + 4) << 4;
        v12 = *(s16 *) ((u8 *) v8 + 2) << 4;
        v13 = (s64) v10 * v9;
        v14 = (s32) a0 + 0x6a0;
        v15 = (s32) v13 + 0x800;
        v16 = (s64) v11 * v9;
        v17 = (s32) ((v13 + 0x800) >> 32);
        v18 = (s32) v16 + 0x800;
        v19 = (s32) ((v16 + 0x800) >> 32);
        v20 = v15 >> 0xc;
        v21 = (s64) v12 * v9;
        ((s32(*)(...)) func_0204f2c4)(v14 + 0x3000, v20 | (v17 << 0x14), 0,
                                      ((v18 >> 0xc) | (v19 << 0x14)) -
                                          ((u32) ((s32) v21 + 0x800) >> 0xc | (s32) ((v21 + 0x800) >> 32) << 0x14));
    }
    v22 = (s32) a0 + 0x36a0;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v22)))(v22, a1);
    v23 = (s32) a0 + 0x3a78;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v23) + 8))(v23, a1);
    func_ov003_020f4698((s32) a0 + 0x720, a1);
    v24 = (s32) a0 + 0x3c4c;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v24) + 8))(v24, a1);
    v25 = (s32) a0 + 0x3e20;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v25) + 8))(v25, a1);
    func_ov003_020f8668((s32) a0 + 0x2fe4, a1);
}

void UnkStruct_020edb9c::func_ov003_020ef91c(s32 a1) {
    if ((*(u16 *) ((u8 *) this + 0x23c)) == 0) {
        return;
    }
    mUnk_f0.mUnk_04 = (*(s32 *) ((u8 *) this + 0x238)) + (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08);
    (*(u16 *) ((u8 *) this + 0x23c)) = (*(u16 *) ((u8 *) this + 0x23c)) - 1;
    if ((*(u16 *) ((u8 *) this + 0x23c)) != 0) {
        return;
    }
    mUnk_f0.mUnk_04 = (*(s32 *) ((u8 *) this + 0x234));
    (*(s32 *) ((u8 *) this + 0x238)) = 0;
}

struct Unkov003_020ef970_2 {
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

struct Unkov003_020ef970B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020ef970C {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

struct Unkov003_020ef970E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_020ef970Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020ef970Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020f72f4(...);

// non-matching: regs: 10 words differ (first +0x44)
void func_ov003_020ef970(struct Unkov003_020ef970_2 *a0, s32 a1) {
    struct Unkov003_020ef970Z *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020ef970E **v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020ef970E **v10;
    struct Unkov003_020ef970E **v11;
    struct Unkov003_020ef970Y sp8;
    struct Unkov003_020ef970Y sp0;

    if ((a0->mUnk_212 & 1) != 0) {
        ((UnkVirtuals *) (&a0->mUnk_2e10))->func_v6();
        if ((u32) (a0->mUnk_2e14 << 0x1f) >> 0x1f != 0 && a0->mUnk_f4 + a0->mUnk_f8 + a0->mUnk_4c < 0x60000 &&
            func_ov003_020f72f4(a0) == 0) {
            v2 = (Unkov003_020ef970Z *) (((UnkVirtuals *) a0)->func_v11());
            v3 = v2->mUnk_00;
            v4 = v2->mUnk_04;
            sp8.mUnk_00 = v3;
            sp8.mUnk_04 = v4;
            sp8.mUnk_00 = v3 + a0->mUnk_44;
            v5 = &a0->mUnk_2e10;
            sp8.mUnk_04 = v4 + a0->mUnk_48;
            ((UnkVirtuals *) v5)->func_v10(&sp8);
            v6 = 0x60000 - (a0->mUnk_f4 + a0->mUnk_f8 + a0->mUnk_4c);
            v7 = a0->mUnk_24c->mUnk_4e * 0x1000 >> 6;
            v8 = (s32) ((((s64) v6 * 0x1000) / 0x60000));
            v9 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
            a0->mUnk_2f70 = v9;
            v10 = &a0->mUnk_2e10;
            a0->mUnk_2f74 = v9;
            ((UnkVirtuals *) v10)->func_v2(a1);
            return;
        }
        sp0.mUnk_00 = -0x80000;
        sp0.mUnk_04 = -0x80000;
        v11 = &a0->mUnk_2e10;
        ((UnkVirtuals *) v11)->func_v10(&sp0);
        return;
    }
    ((UnkVirtuals *) (&a0->mUnk_2e10))->func_v7();
}

struct Unk0202208c_26 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020efaf4 {
    /* 0000 */ u8 pad_00[0x1e8];
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u8 pad_1ea[0x27];
    /* 0211 */ u8 mUnk_211;
    /* 0212 */ u8 pad_212[0x3d4a];
    /* 3f5c */ s32 mUnk_3f5c;
    /* 3f60 */ u8 pad_3f60[0x20];
    /* 3f80 */ s32 mUnk_3f80;
    /* 3f84 */ s32 mUnk_3f84;
    /* 3f88 */ u8 pad_3f88[0x6c];
    /* 3ff4 */ s32 mUnk_3ff4;
};

struct Unk0202208c_26 *func_0202208c(...);

// non-matching: size: 8 bytes larger (0xec vs 0xe4); 17 words differ (first +0x20)
void func_ov003_020efaf4(struct Unkov003_020efaf4 *a0) {
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_211;
    if (v1 == 0) {
        return;
    }
    if (v1 == 0x3c) {
        v2 = a0->mUnk_3ff4;
        if (a0->mUnk_1e8 == 1) {
            func_0202208c(v2, 0x169);
        } else {
            func_0202208c(v2, 0x16a);
        }
    }
    v3 = a0->mUnk_211 - 1;
    v4 = v3 & 0xff;
    a0->mUnk_211 = v3;
    v5 = (v4 << 0xc) / 0x3c;
    if (a0->mUnk_1e8 == 1) {
        v6 = v5 << 6 >> 0xc;
        v7 = 0x1000 - v5;
        v8 = v7 + (v7 << 1);
        a0->mUnk_3f80 = v8;
        if (v6 > 0x1f) {
            v6 = 0x1f;
        }
        a0->mUnk_3f84 = v8;
        a0->mUnk_3f5c = v6;
        return;
    }
    v9 = 0x1000 - v5 << 6 >> 0xc;
    v10 = v5 + (v5 << 1);
    a0->mUnk_3f80 = v10;
    if (v9 > 0x1f) {
        v9 = 0x1f;
    }
    a0->mUnk_3f84 = v10;
    a0->mUnk_3f5c = v9;
}

struct Unkov003_020efbd8 {
    /* 0000 */ u8 pad_00[0x369e];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 pad_369f[0x3d9];
    /* 3a78 */ struct Unkov003_020efbd8C *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x138];
    /* 3bb4 */ s32 mUnk_3bb4;
};

struct Unkov003_020efbd8C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_020efbd8(struct Unkov003_020efbd8 *a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    struct Unkov003_020efbd8C **v4;
    s32 v5;

    v1 = a0->mUnk_369e;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    a0->mUnk_369e = v2;
    v3 = v2 & 0xff;
    if (v3 == 0) {
        v4 = &a0->mUnk_3a78;
        ((UnkVirtuals *) v4)->func_v7();
        return;
    }
    if (v3 >= 4) {
        return;
    }
    v5 = (v3 << 5) - v3;
    a0->mUnk_3bb4 = v5 / 4;
}

struct Unk020b6468_13 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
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

struct Unkov003_020efc34C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020efc34D {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

extern struct Unk020b6468_13 data_020b6468;
s32 func_020266dc(...);
s32 func_ov003_020f88b0(...);
s32 func_ov003_020f1c34(...);

void func_ov003_020efc34(struct Unkov003_020ef63c_2 *a0, s32 a1) {
    s32 v6;
    s32 v2;
    struct Unkov003_020efc34C **v3;
    s32 v4;
    struct Unkov003_020efc34B_3 *v5;
    s32 v1;
    struct Unkov003_020efc34B_3 *v7;

    v1 = a0->mUnk_2fe4.mUnk_534;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_2fe4.mUnk_530 == 0;
            if (v2 == 0) {
                return;
            }
            func_020266dc(&data_020b6468, 0xa4, -1);
            func_ov003_020f88b0(&a0->mUnk_2fe4);
            func_ov003_020f1c34(a0);
            v3 = &a0->mUnk_2e10;
            a0->mUnk_f4 = 0x190000;
            ((UnkVirtuals *) v3)->func_v7();
            a0->mUnk_218 = 0x14;
            func_ov003_020f4cc0((struct Unk020108b8 *) a0);
            break;
        case 2:
            v4 = a0->mUnk_218;
            if (v4 != 0) {
                a0->mUnk_218 = v4 - 1;
                if (a0->mUnk_218 == 0x13) {
                    ((UnkStruct_020b617c *) a0->mUnk_3ff4)->func_020220ac(0x142, 0);
                    ((UnkStruct_020b617c *) a0->mUnk_3ff4)->func_0202208c(0x14d);
                }
                if (a0->mUnk_218 == 0) {
                    a0->mUnk_21a = 2;
                }
            }
            if (a0->mUnk_369c == 0) {
                return;
            }
            v5 = &a0->mUnk_351c;
            v6 = 0;
            do {
                v7 = v5;
                ((UnkVirtuals *) v7)->func_v4(a1);
                v6++;
                v5++;
            } while (v6 < 8);
            a0->mUnk_369c = a0->mUnk_369c - 1;
            break;
    }
}

s32 func_ov003_020efd88(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = (s32) func_ov003_020d1634();
    if (v1 == 0 || (v1 = *(u16 *) ((u8 *) a0 + 0x1e8)) == 1) {
        return v1;
    }
    v2 = *(s32 *) ((u8 *) ((u8 *) &data_ov003_0211e224));
    if ((*(u8 *) ((u8 *) v2 + 0x2d) & 1) != 0 && (v3 = *(u8 *) ((u8 *) v2 + 0xc2)) == 0) {
        return v3;
    }
    v4 = *(u16 *) ((u8 *) a0 + 0x1e4);
    if (v4 >= (u32) * (u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x248) + 0x38)) {
        v5 = a0 + 0x200;
        (*(u16 *) ((u8 *) v5 + 0x16))++;
        if ((u32) * (u16 *) ((u8 *) v5 + 0x16) < (u32) * (u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x248) + 0x3a)) {
            return v5;
        }
        *(u16 *) ((u8 *) v5 + 0x16) = 0;
        v6 = *(u16 *) ((u8 *) a0 + 0x1ea) + *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x248) + 0x36);
        if (v6 > 0xffff) {
            v6 = 0xffff;
        }
        *(u16 *) ((u8 *) a0 + 0x1ea) = v6;
        if ((u32) * (u16 *) ((u8 *) a0 + 0x1ea) > (u32) func_ov003_020f1e60((struct Unkov003_020f0b38 *) a0)) {
            *(u16 *) ((u8 *) a0 + 0x1ea) = (u32) func_ov003_020f1e60((struct Unkov003_020f0b38 *) a0);
        }
        return ((s32(*)(...)) func_ov003_020f483c)(a0 + 0x720, *(u16 *) ((u8 *) a0 + 0x1ea));
    }
    v7 = v4 + 1;
    *(u16 *) ((u8 *) a0 + 0x1e4) = v7;
    return v7;
}

void UnkStruct_0211d980::func_ov003_020efe80(s32 a1) {
    s32 v1;

    v1 = (*(u16 *) ((u8 *) this + 0x214));
    if (v1 == 0) {
        return;
    }
    (*(u16 *) ((u8 *) this + 0x214)) = v1 - 1;
    if ((*(u16 *) ((u8 *) this + 0x214)) != 0) {
        return;
    }
    (*(u8 *) ((u8 *) this + 0x213)) = (*(u8 *) ((u8 *) this + 0x213)) & ~0x7f;
    mUnk_14 = 0x1000;
}
