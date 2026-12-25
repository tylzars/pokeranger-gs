#include "ov003/code_020f752c.h"
#include "ov003/code_020f79e8.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200191c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02020bd4.h"
#include "main/code_02022580.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020f06f8.h"
#include "main/code_0201071c.h"
#include "main/code_0204123c.h"
#include "array_delete.h"
#include "unk_virtuals.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d18d8.h"

s32 func_02053fac(...);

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
    /* 04 */ u8 pad_04[0xc];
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

s32 data_ov003_0211be40[157] = {0x53d, 0x53e, 0x53f, 0x540, 0x541, 0x542, 0x543, 0x544, 0x545, 0x546, 0x547, 0x548, 0x549, 0x54a, 0x54b, 0x54c, 0x54d, 0x54e, 0x54f, 0x550, 0x551, 0x552, 0x553, 0x554, 0x555, 0x556, 0x557, 0x559, 0x558, 0x55a, 0x55b, 0x55d, 0x55e, 0x55f, 0x560, 0x561, 0x562, 0x563, 0x564, 0x565, 0x567, 0x566, 0x568, 0x569, 0x56a, 0x56b, 0x56c, 0x56d, 0x56e, 0x56f, 0x570, 0x571, 0x572, 0x573, 0x574, 0x575, 0x576, 0x577, 0x578, 0x579, 0x587, 0x588, 0x589, 0x58b, 0x58a, 0x58c, 0x58d, 0x58e, 0x58f, 0x590, 0x5b9, 0x5b3, 0x594, 0x5b2, 0x5b5, 0x591, 0x5b7, 0x592, 0x5a3, 0x5a6, 0x5a2, 0x5b6, 0x595, 0x5a7, 0x5a8, 0x5a9, 0x5aa, 0x5ab, 0x5ac, 0x5ad, 0x5ae, 0x5a4, 0x5b4, 0x5b0, 0x5b1, 0x5b8, 0x5a0, 0x59f, 0x5a1, 0x5a5, 0x596, 0x597, 0x598, 0x599, 0x59a, 0x59b, 0x59c, 0x59d, 0x59e, 0x5ba, 0x57a, 0x57b, 0x5d4, 0x5d5, 0x5d6, 0x5d7, 0x5d8, 0x5d9, 0x5da, 0x5db, 0x5dc, 0x57c, 0x57d, 0x57e, 0x57f, 0x580, 0x581, 0x582, 0x583, 0x584, 0x585, 0x586, 0x5d3, 0x5bb, 0x5bc, 0x5bd, 0x5be, 0x5bf, 0x5c0, 0x5c1, 0x5c2, 0x5c3, 0x5c4, 0x5c5, 0x5c6, 0x5c7, 0x5c8, 0x5c9, 0x5ca, 0x5cb, 0x5cc, 0x5cd, 0x5ce, 0x5cf, 0x5d0, 0x5d1, 0x5d2};
u8 data_ov003_0211e1b8[108];

// non-matching: size: 8 bytes smaller (0x160 vs 0x168); 21 words differ (first +0x24)
void func_ov003_020f752c(struct Unkov003_020f0fa4_9 *a0, struct Unkov003_020f752c_3 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_020f752cB_9 *v7;
    s32 v8;
    u32 v9;
    struct Unkov003_020f7efc_2 *v10;
    s32 v11;

    a0->mUnk_4c.mUnk_1fc = a1;
    if (!a1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = a1->mUnk_44;
    a0->mUnk_4c.mUnk_188 = v1;
    a0->mUnk_4c.mUnk_18c = v1;
    a0->mUnk_4c.mUnk_190 = v3 >> 1 << 0xc;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    a0->mUnk_4c.mUnk_a8 = a0->mUnk_4c.mUnk_1fc->mUnk_4a << 0xc;
    v7 = &a0->mUnk_4c.mUnk_204;
    do {
        v8 = a1->mUnk_18[v1];
        if (v8 != 0) {
            v7->mUnk_00 = v8;
            v7->mUnk_02 = a0->mUnk_4c.mUnk_1fc->mUnk_10[v1];
            v7->mUnk_04 = a0->mUnk_4c.mUnk_1fc->mUnk_20[v1];
            v7->mUnk_06 = a0->mUnk_4c.mUnk_1fc->mUnk_28[v1];
            v9 = a0->mUnk_4c.mUnk_1fc->mUnk_40[v1];
            v7->mUnk_08 = v9;
            if (v9 < 0xf) {
                v7->mUnk_09 = 0;
            } else {
                v7->mUnk_08 = v9 - 0xf;
                v7->mUnk_09 = 1;
            }
            v10 = a0->mUnk_4c.mUnk_2bec;
            if (v10) {
                ((s32(*)(...)) func_ov003_020f7efc)(v10, v1, v7->mUnk_00, 0, v5, v6, v2, v4);
                a0->mUnk_4c.mUnk_2bec->mUnk_0c[v1] = v7->mUnk_02;
            }
        }
        v1++;
        v7++;
    } while (v1 < 4);
    v11 = a0->mUnk_4c.mUnk_19c;
    if (v11 != 0 && v11 != 1) {
        if (v11 != 2) {
            return;
        }
        a0->mUnk_4c.mUnk_694 = ((s32(*)(...)) func_ov003_020f79d8)(a0->mUnk_4c.mUnk_1fc->mUnk_32);
        return;
    }
    a0->mUnk_4c.mUnk_694 = ((s32(*)(...)) func_ov003_020f79d8)(a0->mUnk_4c.mUnk_1fc->mUnk_30);
}

extern u8 data_ov003_0211e1b8[];

// non-matching: size: 12 bytes larger (0xbc vs 0xb0); 19 words differ (first +0x18)
void func_ov003_020f7694(s32 a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    s32 v1 __attribute__((aligned(4))) = *(s32 *) ((u8 *) a0 + 0x248);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    while ((u32) * (u8 *) ((u8 *) v1 + 0x40) < 0xf) {
        v2++;
        v1++;
        if (v2 < 4) {
            continue;
        }
    l17:;
        ((s32(*)(...)) func_ov003_020f103c)(a0, *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x248) + 0xc) + 0x6b7);
        ((s32(*)(...)) func_ov003_020f7b88)((s32) a0 + 0x28c, 0, *(s32 *) ((u8 *) a0 + 0x6e0));
        v3 = (s32) data_ov003_0211e1b8;
        v4 = 0;
        v5 = a0;
        do {
            if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x248) + (v4 << 1) + 0x18) != 0) {
                ((s32(*)(...)) func_ov003_020d1a14)(v3,
                                                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x2c38) + (v4 << 2) + 0x18));
            }
            v4++;
            v3 += 0x18;
        } while (v4 < 4);
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x230) = 0x6c;
    goto l17;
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

struct Unkov003_020f7744 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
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
extern u8 data_ov003_0211bda8[];
s32 func_ov003_020f0a7c(...);

// non-matching: size: 8 bytes smaller (0xf8 vs 0x100); 20 words differ (first +0x14)
void func_ov003_020f7804(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    *(u16 *) ((u8 *) a0 + 0x242) = a1;
    v1 = 0;
    *(s32 *) ((u8 *) a0 + 0x244) = v1;
    if (*(u16 *) ((u8 *) data_ov003_0211bda8) != 0xffff) {
        v2 = *(u16 *) ((u8 *) a0 + 0x1e6);
        v3 = (s32) data_ov003_0211bda8;
        do {
            if (*(u16 *) ((u8 *) v3) == v2) {
                *(s32 *) ((u8 *) a0 + 0x244) = v1 * 0xc + (s32) data_ov003_0211bda8;
                break;
            }
            v3 += 0xc;
            v4 = *(u16 *) ((u8 *) v3);
            v1++;
        } while (v4 != 0xffff);
    }
    if (*(s32 *) ((u8 *) a0 + 0x244) == 0) {
        *(s32 *) ((u8 *) a0 + 0x244) = (s32) data_ov003_0211bda8;
    }
    *(u16 *) ((u8 *) a0 + 0x702) = 0xe;
    *(s32 *) ((u8 *) a0 + 0x6e4) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x244) + 3);
    *(u16 *) ((u8 *) a0 + 0x700) = 0;
    ((s32(*)(...)) func_02010a04)(a0, 1, 0);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x14))(a0, *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x244) + 4), 1);
    ((s32(*)(...)) func_02010968)(a0, 0x6000);
    *(s32 *) ((u8 *) a0 + 0xb0) = 6;
    *(s32 *) ((u8 *) a0 + 0xec) = 0;
    *(s32 *) ((u8 *) a0 + 0xe8) = 0;
    *(s32 *) ((u8 *) a0 + 0x1e0) = 0;
    func_ov003_020f0a7c(a0, 1);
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

UnkStruct_ov003_020f79e8::UnkStruct_ov003_020f79e8() : mUnk_04(0) {}

UnkStruct_ov003_020f79e8::~UnkStruct_ov003_020f79e8() {
    func_ov003_020f7ae0(this);
}

struct Unkov003_020f7a48 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 *mUnk_04;
};

void func_ov003_020f7a48(struct Unkov003_020f7a48 *a0) {
    s32 *v1;
    s32 *v2;

    v1 = a0->mUnk_04;
    if (v1) {
        ((s32(*)(...)) __cxa_vec_delete)(v1, 0x1c, 8, func_ov003_020f7ab0);
        a0->mUnk_04 = 0;
    }
    v2 = ((s32 * (*) (...)) func_02094f20)(1, 0x1c, 8, func_ov003_020f7ac8, func_ov003_020f7ab0);
    a0->mUnk_04 = v2;
    *v2 = 0;
}

s32 func_ov003_020f7ab0(s32 a0) {
    func_020216b8((void *) (a0 + 4));
    return a0;
}

s32 func_ov003_020f7ac8(s32 a0) {
    func_02021698((void **) (a0 + 4));
    return a0;
}

struct Unkov003_020f7ae0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
    /* 18 */ s32 mUnk_18;
};

static inline s32 func_ov003_020f7ae0_inline(struct Unkov003_020f7ae0 *a0) {
    return a0->mUnk_18 == 5 || a0->mUnk_18 == 0;
}

s32 func_ov003_020f7ae0(UnkStruct_ov003_020f79e8 *a0) {
    s32 i;

    if (a0->mUnk_04 != 0) {
        for (i = 0; i < 1; i++) {
            if (a0->mUnk_04[i].mUnk_00 != 0) {
                a0->mUnk_04[i].mUnk_00 = 0;
            }
            if (!func_ov003_020f7ae0_inline(&a0->mUnk_04[i])) {
                return 0;
            }
            func_02002150((struct Unk02002150Z *) a0->mUnk_04[i].mUnk_04);
        }
        if (a0->mUnk_04 != 0) {
            ((s32(*)(...)) __cxa_vec_delete)(a0->mUnk_04, 0x1c, 8, func_ov003_020f7ab0);
            a0->mUnk_04 = 0;
        }
    }
    return 1;
}

struct Unk02002330_19 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_18 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_18 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_18 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_18 mUnk_6400;
};

struct Unk020aa2d4_18 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_19 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_18 mUnk_26c;
};

// non-matching: size: 4 bytes larger (0xa4 vs 0xa0); 20 words differ (first +0x8)
void func_ov003_020f7b88(u8 *a0, s32 a1, s32 a2) {
    s32 v2;
    s32 v3;
    s32 v4;

    s32 v1 __attribute__((aligned(4))) = *(s32 *) ((u8 *) a0 + 4) + a1 * 0x1c;
    v2 = *(s32 *) ((u8 *) v1 + 0x18);
    v3 = 1;
    if (v2 != 5 && v2 != 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        return;
    }
    ((s32(*)(...)) func_02002150)(v1 + 4);
    v4 = *(s32 *) ((u8 *) ((struct Unk020aa2d4_18 **) &data_020aa2d4));
    if ((*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v4)))(v4, *(s32 *) ((u8 *) a0 + 4) + a1 * 0x1c + 4, a2, 0, 0) == 0) {
        return;
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 4) + a1 * 0x1c) = 1;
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
            return func_02021700(&a0->mUnk_04[i].mUnk_04);
        }
    }
    return NULL;
}

void func_ov003_020f7d28(struct Unkov003_020f7d70 *a0) {
    for (s32 i = 0; i < 6; i++) {
        a0->mUnk_18[i] = NULL;
    }
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
}

struct Unkov003_020f7d70 *func_ov003_020f7d50(struct Unkov003_020f7d70 *a0) {
    func_ov003_020f7d70(a0);
    return a0;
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
            ((s32(*)(...)) func_02053fac)(v2);
        }
    }
    v3 = 0;
    do {
        v5 = a0->mUnk_18[v3];
        if (v5) {
            v6 = v5->mUnk_0f;
            if (v6 != 0) {
                v5->mUnk_00->mUnk_28(v5, a1);
                ((s32(*)(...)) func_02055e5c)(a0->mUnk_18[v3], (&sp0));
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
s32 func_02053650(...);
s32 func_020530b4(...);

void func_ov003_020f7efc(struct Unkov003_020f7efcY_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unkov003_020f7efcZ_2 *v1;
    s32 v2;
    struct Unkov003_020f7efcZ_2 *v4;
    struct Unkov003_020f7efcZ_2 *v5;

    v1 = a0->mUnk_18[a1];
    if (v1) {
        ((s32(*)(...)) func_ov003_020f8478)(((u8 *) &data_ov003_021222c0), v1);
        a0->mUnk_18[a1] = 0;
    }
    a0->mUnk_18[a1] =
        (struct Unkov003_020f7efcZ_2 *) func_ov003_020f8424((struct Unkov003_0211e228 *) ((u8 *) &data_ov003_021222c0));
    a0->mUnk_00[a1] = a2;
    v2 = ((s32(*)(...)) func_0200e61c)(data_ov003_0211e4dc, 0x18dc, 1, 0x45);
    if (a3 != 0) {
        ((s32(*)(...)) func_02053038)(a0->mUnk_18[a1], a2);
        v4 = a0->mUnk_18[a1];
        v4->mUnk_17 = v4->mUnk_17 | 0x10;
        func_02053650(a0->mUnk_18[a1], v2, 0xb, 0);
        return;
    }
    func_020530b4(a0->mUnk_18[a1], a2);
    v5 = a0->mUnk_18[a1];
    v5->mUnk_17 = v5->mUnk_17 | 0x10;
    func_02053650(a0->mUnk_18[a1], v2, 0xb, 0);
}

void func_ov003_020f7fe8(struct Unkov003_020f7fe8 *a0) {
    s32 v1;
    UnkStruct_02052d68 *v2;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            func_020532f0(v2);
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

void func_ov003_020f80cc(struct Unkov003_020f80cc *a0, s32 a1, UnkStruct_020edb9c *a2, void *a3, s32 a4) {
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

Unkov003_020f81bc::Unkov003_020f81bc() {
    func_02094fd8(this, 8, 0x38, (s32(*)(...)) func_ov003_020f7d28, (s32(*)(...)) func_ov003_020f7d50);
    mUnk_1c0 = 0;
}
