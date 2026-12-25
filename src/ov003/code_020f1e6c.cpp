#include "ov003/code_020f1e6c.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f4420.h"
#include "unk_virtuals.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f12e0.h"

s32 func_ov003_020f1a0c(...);

s32 func_0204f508(...);

struct Unkov003_020f1e6cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020f1e6cY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unkov003_020f1e6cX {
    /* 000 */ struct Unkov003_020f1e6cZ *mUnk_00;
    /* 004 */ u8 pad_04[0x217];
    /* 21b */ u8 mUnk_21b;
    /* 21c */ s32 pad_21c[15];
    /* 258 */ struct Unkov003_020f1e6cY mUnk_258[1];
};

void func_ov003_020f1e6c(struct Unkov003_020f1e6cX *a0, s32 a1) {
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return;
    }
    func_02010a04((UnkStruct_0211d980 *) a0, 1, 0);
    v1 = a0->mUnk_258[a1].mUnk_00;
    switch (v1) {
        case 0:
        case 3:
        case 6:
            ((UnkVirtuals *) a0)->func_v5(8, 1);
            break;
        default:
            break;
        case 1:
        case 4:
        case 7:
            ((UnkVirtuals *) a0)->func_v5(0x40, 1);
            break;
        case 2:
        case 5:
        case 8:
            ((UnkVirtuals *) a0)->func_v5(0x200, 1);
            break;
        case 9:
            ((UnkVirtuals *) a0)->func_v5(0x10, 1);
            break;
        case 0xa:
            ((UnkVirtuals *) a0)->func_v5(0x80, 1);
            break;
        case 0xb:
            ((UnkVirtuals *) a0)->func_v5(0x400, 1);
            break;
        case 0xc:
            ((UnkVirtuals *) a0)->func_v5(0x10, 1);
            break;
        case 0xd:
            ((UnkVirtuals *) a0)->func_v5(0x80, 1);
            break;
        case 0xe:
            ((UnkVirtuals *) a0)->func_v5(0x400, 1);
            break;
    }
}

struct Unkov003_020f1fe0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020f1fe0Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unkov003_020f1fe0X {
    /* 000 */ struct Unkov003_020f1fe0Z *mUnk_00;
    /* 004 */ u8 pad_04[0x217];
    /* 21b */ u8 mUnk_21b;
    /* 21c */ s32 pad_21c[15];
    /* 258 */ struct Unkov003_020f1fe0Y mUnk_258[1];
};

void func_ov003_020f1fe0(struct Unkov003_020f1fe0X *a0, s32 a1) {
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return;
    }
    v1 = a0->mUnk_258[a1].mUnk_00;
    switch (v1) {
        case 0:
        case 3:
            ((s32(*)(...)) func_02010a04)(a0, 1, 0);
            ((UnkVirtuals *) a0)->func_v5(0x10, 1);
            break;
        default:
            break;
        case 1:
        case 4:
            ((s32(*)(...)) func_02010a04)(a0, 1, 0);
            ((UnkVirtuals *) a0)->func_v5(0x80, 1);
            break;
        case 2:
        case 5:
            ((s32(*)(...)) func_02010a04)(a0, 1, 0);
            ((UnkVirtuals *) a0)->func_v5(0x400, 1);
            break;
    }
}

struct Unkov003_020f209cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020f209cY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unkov003_020f209cX {
    /* 000 */ struct Unkov003_020f209cZ *mUnk_00;
    /* 004 */ u8 pad_04[0x217];
    /* 21b */ u8 mUnk_21b;
    /* 21c */ s32 pad_21c[15];
    /* 258 */ struct Unkov003_020f209cY mUnk_258[1];
};

// non-matching: size: 8 bytes larger (0xe8 vs 0xe0); 15 words differ (first +0x28)
struct Unkov003_020f209cX *func_ov003_020f209c(struct Unkov003_020f209cX *a0, s32 a1) {
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return a0;
    }
    v1 = a0->mUnk_258[a1].mUnk_00;
    switch (v1) {
        case 3:
        case 0xc:
            ((s32(*)(...)) func_02010a04)(a0, 1, 0);
            return (Unkov003_020f209cX *) (((UnkVirtuals *) a0)->func_v5(0x20, 1));
        default:
            return a0;
        case 0:
            return a0;
        case 1:
            return a0;
        case 2:
            return a0;
        case 6:
            return a0;
        case 7:
            return a0;
        case 8:
            return a0;
        case 9:
            return a0;
        case 0xa:
            return a0;
        case 0xb:
            return a0;
        case 4:
        case 0xd:
            ((s32(*)(...)) func_02010a04)(a0, 1, 0);
            return (Unkov003_020f209cX *) (((UnkVirtuals *) a0)->func_v5(0x100, 1));
        case 5:
        case 0xe:
            ((s32(*)(...)) func_02010a04)(a0, 1, 0);
            return (Unkov003_020f209cX *) (((UnkVirtuals *) a0)->func_v5(0x800, 1));
    }
}

struct Unk02052a1c_71 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_71 {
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
    /* 088 */ struct Unk02052a1c_71 mUnk_88;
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

struct Unkov003_020f4288B_8 {
    /* 000 */ struct Unkov003_020f4288C *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x98];
    /* 1c4 */ u8 mUnk_1c4[0x10];
};

struct Unkov003_020f4288_8 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ struct Unkov003_020f4288B_8 mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4504_8 {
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
    /* 0794 */ struct Unkov003_020f4288_8 mUnk_794;
    /* 0ef4 */ u8 pad_ef4[0x1620];
    /* 2514 */ u8 mUnk_2514;
    /* 2515 */ u8 pad_2515[0x3];
};

struct Unkov003_020f7b88_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7b88B *mUnk_04;
};

struct Unkov003_020f752cB_8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unkov003_020f1e6c_65 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_65 {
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
    /* 07c */ struct Unkov003_020f1e6c_65 mUnk_7c[1];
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

struct Unk0204f2c4_65 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_65 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_71 mUnk_1f8;
};

struct Unkov003_020f217cB_7 {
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
    /* 01fc */ struct Unkov003_020f752c *mUnk_1fc;
    /* 0200 */ struct Unkov003_020dbd2cE *mUnk_200;
    /* 0204 */ struct Unkov003_020f752cB_8 mUnk_204;
    /* 020e */ u8 pad_20e[0x32];
    /* 0240 */ struct Unkov003_020f7b88_8 mUnk_240;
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
    /* 06d4 */ struct Unkov003_020f4504_8 mUnk_6d4;
    /* 2bec */ struct Unkov003_020f7efc *mUnk_2bec;
    /* 2bf0 */ u8 pad_2bf0[0xa63];
    /* 3653 */ u8 mUnk_3653;
    /* 3654 */ struct Unk0204f2c4_65 mUnk_3654;
};

struct Unkov003_020f0fa4_8 {
    /* 0000 */ struct Unkov003_020f37b8 *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x10];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 pad_20[0x2c];
    /* 004c */ struct Unkov003_020f217cB_7 mUnk_4c;
    /* 3ca4 */ u8 pad_3ca4[0x17c];
    /* 3e20 */ struct Unkov003_020f12e0B *mUnk_3e20;
    /* 3e24 */ u8 pad_3e24[0x165];
    /* 3f89 */ u8 mUnk_3f89;
};

struct Unkov003_020f217cC {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov003_020f217c(struct Unkov003_020f0fa4_8 *a0, s32 a1, s32 a2) {
    struct Unkov003_020f217cC **v2;
    struct Unkov003_020f217cC **v3;

    if (a1 == 0) {
        a0->mUnk_4c.mUnk_1c7 = 0;
        v2 = &(&a0->mUnk_4c)->mUnk_3654.mUnk_1f8.mUnk_3b4;
        ((UnkVirtuals *) v2)->func_v5(a1, 1);
        return;
    }
    a0->mUnk_4c.mUnk_1c7 = a1;
    v3 = &(&a0->mUnk_4c)->mUnk_3654.mUnk_1f8.mUnk_3b4;
    ((UnkVirtuals *) v3)->func_v5(a1, 1);
    if (a1 == 1) {
        a0->mUnk_4c.mUnk_1c8 = a2;
    }
    if (a1 == 4) {
        a0->mUnk_4c.mUnk_1c8 = a2;
    }
    if (a1 == 2) {
        a0->mUnk_4c.mUnk_1c8 = a2;
    }
    if (a1 == 8) {
        a0->mUnk_4c.mUnk_1c8 = a2;
    }
}

s32 func_ov003_020f1d94(...);
s32 func_ov003_020f12e0(...);

// non-matching: regs, order: 67 words differ (first +0x10)
s32 func_ov003_020f2200(struct Unkov003_020f0fa4_8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_4c.mUnk_19e;
    v2 = a1;
    if (v1 == 0) {
        return 0;
    }
    if (a0->mUnk_4c.mUnk_19c != 1) {
        if (v2 >= v1) {
            v2 = 0;
        }
        if (v2 < v1) {
            v2 = v1 - v2;
        }
        v3 = v1 * 0x64 / ((s32(*)(...)) func_ov003_020f1e60)(a0);
        v4 = v2 * 0x64 / ((s32(*)(...)) func_ov003_020f1e60)(a0);
        v5 = a0->mUnk_4c.mUnk_1a0[a0->mUnk_4c.mUnk_1c4] * ((s32(*)(...)) func_ov003_020f1e60)(a0);
        v6 = v5 / 0x64;
        v7 = a0->mUnk_4c.mUnk_19e;
        if (func_ov003_020f1d94(a0, v3, v4, 1) != 0) {
            v2 = v6;
        }
        v8 = v7 - v2;
        a0->mUnk_4c.mUnk_19e = a0->mUnk_4c.mUnk_19e - v8;
        a0->mUnk_4c.mUnk_198 = 0;
        if (a0->mUnk_4c.mUnk_19e == 0) {
            ((s32(*)(...)) func_ov003_020f1a0c)(a0);
            a0->mUnk_4c.mUnk_1f2 = a3;
        }
        return v8;
    }
    v9 = v2;
    v10 = v9 / 0xa;
    if (v10 == 0) {
        v10 = 1;
    }
    if (v10 < a0->mUnk_4c.mUnk_1c0) {
        a0->mUnk_4c.mUnk_1c0 = a0->mUnk_4c.mUnk_1c0 - v10;
    } else {
        v10 = a0->mUnk_4c.mUnk_1c0;
        a0->mUnk_4c.mUnk_1c0 = 0;
        func_ov003_020f12e0(a0, 0, 0);
    }
    return v10;
}

// non-matching: regs, order: 39 words differ (first +0x30)
s32 func_ov003_020f235c(struct Unkov003_020f0fa4_8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_4c.mUnk_19e;
    v2 = a1;
    if (v1 == 0) {
        return 0;
    }
    if (a0->mUnk_4c.mUnk_19c != 1) {
        v2 = v2 >= v1 ? 1 : v1 - v2;
        v3 = v1 * 0x64 / ((s32(*)(...)) func_ov003_020f1e60)(a0);
        v4 = v2 * 0x64 / ((s32(*)(...)) func_ov003_020f1e60)(a0);
        v5 = a0->mUnk_4c.mUnk_1a0[a0->mUnk_4c.mUnk_1c4] * ((s32(*)(...)) func_ov003_020f1e60)(a0) / 0x64;
        v6 = a0->mUnk_4c.mUnk_19e;
        if (((s32(*)(...)) func_ov003_020f1d94)(a0, v3, v4, 1) != 0) {
            v2 = v5;
        }
        v7 = v6 - v2;
        a0->mUnk_4c.mUnk_198 = 0;
        a0->mUnk_4c.mUnk_19e = a0->mUnk_4c.mUnk_19e - v7;
        if (a2 != 0) {
            ((s32(*)(...)) func_ov003_020f217c)(a0, a2, a3);
        }
        return v7;
    }
    v8 = a0->mUnk_4c.mUnk_1c0;
    if (v2 < v8) {
        a0->mUnk_4c.mUnk_1c0 = v8 - v2;
    } else {
        v2 = v8;
        a0->mUnk_4c.mUnk_1c0 = 0;
        ((s32(*)(...)) func_ov003_020f12e0)(a0, 0, 0);
        ((s32(*)(...)) func_0204f508)(&a0->mUnk_4c.mUnk_3654);
    }
    if (a2 != 0) {
        ((s32(*)(...)) func_ov003_020f217c)(a0, a2, a3);
    }
    return v2;
}

s32 func_ov003_020f24c0(struct Unkov003_020f24c0 *a0, s32 a1) {
    if (a0->mUnk_1ea == 0) {
        return 0;
    }
    a0->mUnk_21c = 0x46;
    a0->mUnk_21d = 0xa0;
    a0->mUnk_21e = a1;
    a0->mUnk_1e4 = 0;
    return 1;
}

class CC {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30(s32 a1, void *a2);
};
s32 func_ov003_020f2690(struct Unkov003_020f2690Y *a0, s32 a1, s32 a2, struct Unkov003_020f2690X *a3) {
    switch (a1) {
        case 1:
        case 2:
            func_ov003_020f4890(a0->mUnk_720, a3->mUnk_00, a3->mUnk_03);
            break;
        case 3:
            break;
    }
    if (a0->mUnk_21a != 0) {
        return 0;
    }
    ((CC *) a0)->func_v30(a1, a3);
    return 0;
}

s32 func_ov003_020f24fc(struct Unkov003_020f0fa4_8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v9;
    s32 v10;

    v1 = 0;
    a0->mUnk_4c.mUnk_1d0 = v1;
    v2 = a0->mUnk_4c.mUnk_19e;
    if (v2 == 0) {
        return v1;
    }
    v3 = a0->mUnk_4c.mUnk_1d2;
    if (v2 == 0) {
        return v1;
    }
    if (a0->mUnk_4c.mUnk_19c != 1) {
        v1 = v3 < v2 ? v2 - v3 : v1;
        v4 = v2 * 0x64 / ((s32(*)(...)) func_ov003_020f1e60)(a0);
        v5 = v1 * 0x64 / ((s32(*)(...)) func_ov003_020f1e60)(a0);
        v6 = a0->mUnk_4c.mUnk_1a0[a0->mUnk_4c.mUnk_1c4] * ((s32(*)(...)) func_ov003_020f1e60)(a0);
        v7 = v6 / 0x64;
        if (((s32(*)(...)) func_ov003_020f1d94)(a0, v4, v5, 1) != 0) {
            v1 = v7;
        }
        v9 = a0->mUnk_4c.mUnk_19e - v1;
        a0->mUnk_4c.mUnk_198 = 0;
        a0->mUnk_4c.mUnk_19e = a0->mUnk_4c.mUnk_19e - v9;
        if (a0->mUnk_4c.mUnk_19e == 0) {
            ((s32(*)(...)) func_ov003_020f1a0c)(a0);
            a0->mUnk_4c.mUnk_1f2 = 0;
        }
        return v9;
    }
    v10 = v3 / 0xa;
    if (v10 == 0) {
        v10 = 1;
    }
    if (v10 < a0->mUnk_4c.mUnk_1c0) {
        a0->mUnk_4c.mUnk_1c0 = a0->mUnk_4c.mUnk_1c0 - v10;
    } else {
        v10 = a0->mUnk_4c.mUnk_1c0;
        a0->mUnk_4c.mUnk_1c0 = 0;
        ((s32(*)(...)) func_ov003_020f12e0)(a0, 0, 0);
        ((s32(*)(...)) func_0204f508)(&a0->mUnk_4c.mUnk_3654);
    }
    return v10;
}

u16 func_ov003_020f2674(struct Unkov003_020f0fa4Z *a0, s32 a1) {
    switch (a1) {
        case 0:
            return a0->mUnk_24c->mUnk_2e;
    }
    return 0;
}
