#include "ov003/code_0210aa8c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02109db8.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210046c.h"
#include "unk_virtuals.h"

struct Unkov003_0210aa8c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov003_0210aa8cB *mUnk_0c;
};

struct Unkov003_0210aa8cB {
    /* 000 */ u8 pad_00[0x148];
    /* 148 */ struct Unkov003_0210aa8cD *mUnk_148;
};

struct Unkov003_0210aa8cD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov003_0210aa8c(struct Unkov003_0210aa8c *a0, s32 a1) {
    struct Unkov003_0210aa8cD **v1;

    v1 = &a0->mUnk_0c->mUnk_148;
    ((UnkVirtuals *) v1)->func_v3(a1);
}

s32 func_ov003_0210aaa8(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unkov003_020f7a00_7 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk02052a1c_54 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_54 {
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
    /* 088 */ struct Unk02052a1c_54 mUnk_88;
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

struct Unk0204f340_7 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_7 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_7 mUnk_04;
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

struct Unk02010448_7 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ u8 mUnk_1d8[0xe];
    /* 01e6 */ u8 mUnk_1e6;
    /* 01e7 */ u8 pad_1e7[0x5];
    /* 01ec */ u16 mUnk_1ec;
    /* 01ee */ u8 pad_1ee[0x6];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x48];
    /* 0240 */ u16 mUnk_240;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ s32 mUnk_248;
    /* 024c */ u8 mUnk_24c;
    /* 024d */ u8 pad_24d[0xf];
    /* 025c */ u8 mUnk_25c;
    /* 025d */ u8 pad_25d[0x2f];
    /* 028c */ struct Unkov003_020f7a00_7 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_54 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_7 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

struct Unk02010448_7 *func_ov003_0210aad0(struct Unk02010448_7 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

extern u8 data_ov003_0211d1b4[];
s32 func_ov003_0210aabc(...);

UnkStruct_0210aaec::UnkStruct_0210aaec() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_04[i].func_v7();
    }
    mUnk_4b4 = 0;
    mUnk_4c0 = 0;
    mUnk_4c4 = 0;
    mUnk_4c8 = 0;
    mUnk_4d8 = 0;
}

struct Unkov003_0210ac00 {
    /* 000 */ struct Unkov003_0210ac00B *mUnk_00;
    /* 004 */ u8 pad_04[0x12c];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x124];
};

struct Unkov003_0210ab70 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unkov003_0210ac00 mUnk_04;
    /* 25c */ u8 pad_25c[0x130];
    /* 38c */ s32 mUnk_38c;
    /* 390 */ u8 pad_390[0x124];
    /* 4b4 */ s32 mUnk_4b4;
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ u8 pad_4cc[0xc];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210ab70 *func_ov003_0210ab70(struct Unkov003_0210ab70 *a0) {
    a0->mUnk_00 = ((u8 *) &data_ov003_0211d1b4);
    ((s32(*)(...)) func_ov003_0210ac00)(a0);
    ((s32(*)(...)) func_02095118)(&a0->mUnk_04, 2, 0x258, func_ov003_0210aabc);
    return a0;
}

void func_ov003_0210aba8(void *a0, s32 a1, struct Unkov003_02111e08B *a2, s32 a3, s32 a4, s32 a5) {
    func_ov003_0210ac00((struct Unkov003_0210ac00X *) a0);
    *(s32 *) ((u8 *) a0 + 0x4b4) = (s32) a2;
    func_ov003_0210abf0((UnkStruct_0210aaec *) a0, a3, a4, a5);
    *(s32 *) ((u8 *) a0 + 0x4b8) = a1;
    *(s32 *) ((u8 *) a0 + 0x134) = 0xb01;
    *(s32 *) ((u8 *) a0 + 0x38c) = 0xb01;
}

void func_ov003_0210abf0(UnkStruct_0210aaec *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_4c0 = a1;
    a0->mUnk_4c8 = a3;
    a0->mUnk_4c4 = a2;
}

struct Unkov003_0210ac00B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_0210ac00(struct Unkov003_0210ab70 *a0) {
    s32 v1;
    struct Unkov003_0210ac00 *v2;
    struct Unkov003_0210ac00 *v3;

    v1 = 0;
    v2 = &a0->mUnk_04;
    do {
        v3 = v2;
        ((UnkVirtuals *) v3)->func_v7();
        func_02010668(v2, 0, 0);
        v1++;
        v2++;
    } while (v1 < 2);
    a0->mUnk_4bc = -1;
    a0->mUnk_4b4 = 0;
    a0->mUnk_4c0 = 0;
    a0->mUnk_4c4 = 0;
    a0->mUnk_4c8 = 0;
    a0->mUnk_4d8 = 0;
}

void func_ov003_0210ac68(struct Unkov003_0210ab70 *a0, s32 a1) {
    s32 v2 __attribute__((aligned(4)));
    struct Unkov003_0210ac00 *v1;
    struct Unkov003_0210ac00 *v3;
    struct Unkov003_0210ac00 *v4;

    a0->mUnk_4bc = a1;
    if (a1 == 2 || a1 == 3) {
        v1 = &a0->mUnk_04;
        v2 = 0;
        do {
            v3 = v1;
            ((UnkVirtuals *) v3)->func_v6();
            v2++;
            v1++;
        } while (v2 < 2);
    } else {
        v4 = &a0->mUnk_04;
        ((UnkVirtuals *) v4)->func_v6();
    }
    a0->mUnk_4d8 = 0;
}

struct Unkov023_020d5ca0_12 {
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

struct Unk0204f71cB_12 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_12 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_12 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_12 mUnk_04;
};

struct Unk02072638_10 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_7 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_10 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_12 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_7 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_7 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210acc8C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_0210acc8(struct Unkov003_0210acc8_7 *a0) {
    s32 v1;
    struct Unkov003_0210acc8B_7 *v2;
    struct Unkov003_0210acc8B_7 *v3;

    v1 = 0;
    v2 = &a0->mUnk_04;
    do {
        v3 = v2;
        ((UnkVirtuals *) v3)->func_v7();
        func_02010668(v2, 0, 0);
        v1++;
        v2++;
    } while (v1 < 2);
    a0->mUnk_4bc = -1;
    a0->mUnk_4d8 = 0;
}

struct Unkov003_0210ad20Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[2];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov003_0210ad20Y {
    /* 000 */ struct Unkov003_0210ad20Z *mUnk_00;
    /* 004 */ s32 pad_04[6];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[111];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[8];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 pad_210[1];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[15];
    /* 254 */ u8 mUnk_254[0x4];
};

struct Unkov003_0210ad20X {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_0210ad20W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_0210ad20V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210ad20U {
    /* 000 */ struct Unkov003_0210ad20W *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[56];
    /* 1dc */ struct Unkov003_0210ad20V mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[8];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 pad_210[1];
    /* 214 */ s32 mUnk_214;
};

struct Unkov003_0210ad20T {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct Unkov003_0210ad20Y mUnk_04;
    /* 25c */ struct Unkov003_0210ad20X *mUnk_25c;
    /* 260 */ s32 pad_260[149];
    /* 4b4 */ struct Unkov003_0210ad20U *mUnk_4b4;
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 pad_4c0[3];
    /* 4cc */ s32 mUnk_4cc;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210ad20S {
    /* 00 */ struct Unkov003_0210ad20V mUnk_00;
};

s32 func_ov003_0210af2c(...);
s32 func_ov003_0210afcc(...);
s32 func_ov003_0210b02c(...);
s32 func_ov003_0210b0e4(...);
s32 func_ov003_0210b238(...);
s32 func_ov003_0210b2c8(...);

// non-matching: frame, regs, order: 39 words differ (first +0x0)
void func_ov003_0210ad20(struct Unkov003_0210ad20T *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_0210ad20Y *v3;
    struct Unkov003_0210ad20X **v4;
    struct Unkov003_0210ad20U *v5;
    struct Unkov003_0210ad20U *v6;
    struct Unkov003_0210ad20T *v7;
    struct Unkov003_0210ad20U *v8;
    struct Unkov003_0210ad20Y *v9;
    s32 v10;
    struct Unkov003_0210ad20S *v11;
    s32 v12;
    struct Unkov003_0210ad20Y *v13;
    s32 v14;
    struct Unkov003_0210ad20S sp0;

    v1 = a0->mUnk_4bc;
    if (v1 == -1) {
        return;
    }
    if (a0->mUnk_04.mUnk_1c == 0 && (v2 = ((s32(*)(...)) func_0200e61c)(a0->mUnk_4b8, v1 + 0x2340, -1, 5)) != 0) {
        ((s32(*)(...)) func_02010668)(&a0->mUnk_04, v2, 0);
        v3 = &a0->mUnk_04;
        ((UnkVirtuals *) v3)->func_v5(1, 0);
        ((s32(*)(...)) func_02010668)(&a0->mUnk_25c, v2, 0);
        v4 = &a0->mUnk_25c;
        ((UnkVirtuals *) v4)->func_v5(1, 0);
    }
    v5 = a0->mUnk_4b4;
    a0->mUnk_4cc = *(s32 *) ((u8 *) ((UnkVirtuals *) v5)->func_v11());
    v6 = a0->mUnk_4b4;
    v7 = a0;
    a0->mUnk_4d0 = *(s32 *) ((u8 *) ((UnkVirtuals *) v6)->func_v11() + 4);
    v8 = a0->mUnk_4b4;
    v9 = &a0->mUnk_04;
    v10 = 0;
    a0->mUnk_4d4 = v8->mUnk_f4 + v8->mUnk_f8;
    v11 = &sp0;
    v12 = a0->mUnk_4b4->mUnk_1e8 & 9;
    do {
        v11->mUnk_00 = a0->mUnk_4b4->mUnk_1dc;
        v13 = v9;
        v7->mUnk_04.mUnk_1dc = sp0.mUnk_00.mUnk_00;
        v7->mUnk_04.mUnk_1e0 = sp0.mUnk_00.mUnk_04;
        v7->mUnk_04.mUnk_1e4 = sp0.mUnk_00.mUnk_08;
        ((UnkVirtuals *) v13)->func_v8(a0->mUnk_4cc, a0->mUnk_4d0, a0->mUnk_4d4);
        v10++;
        v7->mUnk_04.mUnk_214 = a0->mUnk_4b4->mUnk_214;
        v9++;
        v7->mUnk_04.mUnk_20c = a0->mUnk_4b4->mUnk_20c;
        v7->mUnk_04.mUnk_1e8 = v7->mUnk_04.mUnk_1e8 | v12;
        v7 += 0;
    } while (v10 < 2);
    v14 = a0->mUnk_4bc;
    switch (v14) {
        case 0:
            func_ov003_0210af2c(a0, a1);
            break;
        case 1:
            func_ov003_0210afcc(a0, a1);
            break;
        case 2:
            func_ov003_0210b02c(a0, a1);
            break;
        case 3:
            func_ov003_0210b0e4(a0, a1);
            break;
        case 4:
            func_ov003_0210b238(a0, a1);
            break;
        case 5:
            func_ov003_0210b2c8(a0, a1);
            break;
    }
    a0->mUnk_4d8 = a0->mUnk_4d8 + a1;
}

struct Unkov003_0210af2c {
    /* 000 */ u8 pad_00[0x164];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ u8 pad_16c[0x98];
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ u8 pad_20c[0x2a8];
    /* 4b4 */ struct Unkov003_0210af2cB_2 *mUnk_4b4;
    /* 4b8 */ u8 pad_4b8[0x8];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ u8 pad_4cc[0xc];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unk0209cb44_10 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

struct Unkov003_0210af2cB_2 {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ s32 mUnk_214;
};

// non-matching: frame, regs, sched: 11 words differ (first +0x0)
void func_ov003_0210af2c(struct Unkov003_0210af2c *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_4d8;
    v2 = v1 % 0x78;
    v4 = a0->mUnk_4c4 - (u16) (v2 >> 3 << 0xc);
    a0->mUnk_204 = a0->mUnk_4c0 + (((struct Unk0209cb44_10 *) &data_0209cb44)[(u16) (v2 << 0xa) >> 4].mUnk_00 << 1);
    a0->mUnk_208 = v4 - a0->mUnk_4c8;
    v5 = a0->mUnk_4b4->mUnk_214;
    if (v2 < 0x1e) {
        v6 = v5 * v2;
        v5 = v6 / 0x1e;
    }
    a0->mUnk_164 = v5;
    a0->mUnk_168 = v5;
}

struct Unkov003_0210afcc {
    /* 000 */ u8 pad_00[0x164];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ u8 pad_16c[0x98];
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ u8 pad_20c[0x2a8];
    /* 4b4 */ struct Unkov003_0210afccB *mUnk_4b4;
    /* 4b8 */ u8 pad_4b8[0x8];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ u8 pad_4cc[0xc];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210afccB {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ s32 mUnk_214;
};

// non-matching: regs: 8 words differ (first +0x20)
void func_ov003_0210afcc(struct Unkov003_0210afcc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_4d8;
    v2 = a0->mUnk_4c8;
    v3 = a0->mUnk_4c4 - (u16) (v1 >> 1 << 0xc);
    a0->mUnk_204 = a0->mUnk_4c0 + (((struct Unk0209cb44_10 *) &data_0209cb44)[(u16) (v1 << 0xa) >> 4].mUnk_00 << 2);
    a0->mUnk_208 = v3 - v2;
    v4 = a0->mUnk_4b4->mUnk_214;
    a0->mUnk_164 = v4;
    a0->mUnk_168 = v4;
}

struct Unkov003_0210b02c {
    /* 000 */ u8 pad_00[0x164];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ u8 pad_16c[0x98];
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ u8 pad_20c[0x1b0];
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ u8 pad_3c4[0x98];
    /* 45c */ s32 mUnk_45c;
    /* 460 */ s32 mUnk_460;
    /* 464 */ u8 pad_464[0x50];
    /* 4b4 */ struct Unkov003_0210b02cB *mUnk_4b4;
    /* 4b8 */ u8 pad_4b8[0x8];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ u8 pad_4cc[0xc];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210b02cB {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ s32 mUnk_214;
};

void func_ov003_0210b02c(struct Unkov003_0210b02c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = a0->mUnk_4c4;
    v2 = a0->mUnk_4c8;
    a0->mUnk_204 = a0->mUnk_4c0 - 0x4000;
    a0->mUnk_208 = v1 - v2;
    v3 = a0->mUnk_4c4;
    v4 = a0->mUnk_4c8;
    a0->mUnk_45c = a0->mUnk_4c0 + 0x4000;
    a0->mUnk_460 = v3 - v4;
    v6 = a0->mUnk_4d8 + 0xa;
    v7 = a0->mUnk_4b4->mUnk_214;
    v8 = a0->mUnk_4d8 % 0x14 * v7;
    v9 = v6 % 0x14 * v7;
    v10 = v8 / 0x14;
    a0->mUnk_164 = v10;
    v11 = v9 / 0x14;
    a0->mUnk_168 = v10;
    a0->mUnk_3bc = -v11;
    a0->mUnk_3c0 = v11;
}

struct Unkov003_0210b0e4B {
    /* 000 */ struct Unkov003_0210b0e4D *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x98];
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ u8 pad_208[0x50];
};

struct Unkov003_0210b0e4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unkov003_0210b0e4B mUnk_04;
    /* 25c */ u8 pad_25c[0x160];
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ u8 pad_3c4[0x98];
    /* 45c */ s32 mUnk_45c;
    /* 460 */ s32 mUnk_460;
    /* 464 */ u8 pad_464[0x50];
    /* 4b4 */ struct Unkov003_0210b0e4C *mUnk_4b4;
    /* 4b8 */ u8 pad_4b8[0x8];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ u8 pad_4cc[0xc];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210b0e4C {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ s32 mUnk_214;
};

struct Unkov003_0210b0e4D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov003_0210b0e4(struct Unkov003_0210b0e4 *a0, s32 a1) {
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
    s32 v14;
    struct Unkov003_0210b0e4B *v15;

    v1 = a0->mUnk_4d8;
    v2 = a0->mUnk_4c4;
    v3 = a0->mUnk_4c8 + ((v1 >> 1) % 0xa << 0xc);
    a0->mUnk_04.mUnk_200 = a0->mUnk_4c0 - (v1 % 0x14 << 0xc);
    a0->mUnk_04.mUnk_204 = v2 - v3;
    v4 = a0->mUnk_4d8 + 0xa;
    v5 = v2 - (a0->mUnk_4c8 + ((v4 >> 1) % 0xa << 0xc));
    a0->mUnk_45c = a0->mUnk_4c0 + (v4 % 0x14 << 0xc);
    a0->mUnk_460 = v5;
    v6 = a0->mUnk_4d8;
    v7 = a0->mUnk_4b4->mUnk_214;
    v8 = v6 % 0x14 * v7;
    v9 = v8 / 0x14;
    a0->mUnk_04.mUnk_160 = v9;
    v10 = v6 + 0xa;
    a0->mUnk_04.mUnk_164 = v9;
    v11 = v10 % 0x14 * v7;
    v12 = v11 / 0x14;
    a0->mUnk_3bc = -v12;
    a0->mUnk_3c0 = v12;
    struct Unkov003_0210b0e4B *v13 = &a0->mUnk_04;
    v14 = 0;
    do {
        v15 = v13;
        ((UnkVirtuals *) v15)->func_v2(a1);
        v14++;
        v13++;
    } while (v14 < 2);
}

void UnkStruct_0210aaec::func_ov003_0210b238(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;

    v1 = mUnk_4c4 - mUnk_4c8;
    (*(s32 *) ((u8 *) this + 0x204)) = mUnk_4c0;
    (*(s32 *) ((u8 *) this + 0x208)) = v1;
    v2 = mUnk_4d8;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    v6 = mUnk_4b4->mUnk_214;
    v7 = ((s64) v3 * v6 + 0x800);
    (*(s32 *) ((u8 *) this + 0x164)) = v6;
    (*(s32 *) ((u8 *) this + 0x168)) = (s32) (v7 >> 12);
}

void UnkStruct_0210aaec::func_ov003_0210b2c8(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;

    v1 = mUnk_4c4 - mUnk_4c8;
    (*(s32 *) ((u8 *) this + 0x204)) = mUnk_4c0;
    (*(s32 *) ((u8 *) this + 0x208)) = v1;
    v2 = mUnk_4d8;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    v6 = mUnk_4b4->mUnk_214;
    v7 = ((s64) v3 * v6 + 0x800);
    (*(s32 *) ((u8 *) this + 0x164)) = v6;
    (*(s32 *) ((u8 *) this + 0x168)) = (s32) (v7 >> 12);
}

struct Unkov003_0210b358Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_0210b358Y {
    /* 000 */ struct Unkov003_0210b358Z *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[5];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[141];
    /* 254 */ u8 mUnk_254[0x4];
};

struct Unkov003_0210b358X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov003_0210b358Y mUnk_04;
};

// non-matching: size: 4 bytes larger (0x54 vs 0x50); 3 words differ (first +0x20)
s32 func_ov003_0210b358(struct Unkov003_0210b358X *a0) {
    struct Unkov003_0210b358X *v1;
    s32 v3;
    s32 v4;
    struct Unkov003_0210b358Y *v5;

    v1 = a0;
    struct Unkov003_0210b358Y *v2 = &v1->mUnk_04;
    v3 = 0;
    do {
        v4 = (u32) (v2->mUnk_04 << 0x1f) >> 0x1f;
        if (v4 != 0) {
            v4 = v1->mUnk_04.mUnk_1c;
        }
        if (v4 != 0 && v4 != 0) {
            v5 = v2;
            v4 = ((UnkVirtuals *) v5)->func_v3();
        }
        v3++;
        v2++;
        v1 += 0x4b;
    } while (v3 < 2);
    return v4;
}

void func_ov003_0210b3a8(struct Unkov003_0210b3a8 *a0, void *a1) {
    s32 v1;

    v1 = 0;
    do {
        v1++;
        a0->mUnk_1dc = a1;
        a0++;
    } while (v1 < 2);
}

void func_ov003_0210b3c4(struct Unkov003_0210b3c4 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    do {
        a0->mUnk_12c = 1;
        v1++;
        a0->mUnk_134 = a1;
        a0++;
    } while (v1 < 2);
}

struct Unk020a1e78_22 {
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
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unk02013730_62 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_02109db8B_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02109db8 *mUnk_0c;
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

struct Unkov003_0210bee0C_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_0210bee0B_2 *mUnk_0c;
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

struct Unkov003_0210bee0B_2 {
    /* 000 */ struct Unk020a1e78_22 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_62 mUnk_b0;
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
    /* 148 */ struct Unkov003_0210bee0C_2 mUnk_148;
};

struct Unkov003_0210bee0 {
    /* 000 */ u8 pad_00[0x35c];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 mUnk_364;
    /* 368 */ s32 mUnk_368;
    /* 36c */ u8 pad_36c[0x4];
    /* 370 */ s32 mUnk_370;
    /* 374 */ u8 pad_374[0x8];
    /* 37c */ struct Unkov003_0210bee0B_2 mUnk_37c;
    /* 550 */ u8 pad_550[0xc];
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u8 pad_564[0x4];
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0xc];
    /* 578 */ u8 mUnk_578[0x288];
    /* 800 */ struct Unk020a1e78_22 *mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ struct Unkov003_02109db8 *mUnk_80c;
    /* 810 */ u8 mUnk_810[0x188];
    /* 998 */ s32 mUnk_998;
};

struct Unkov003_02109db8 {
    /* 000 */ struct Unk020a1e78_22 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_62 mUnk_b0;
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
    /* 148 */ struct Unkov003_02109db8B_2 mUnk_148;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ struct Unk020a1e78_22 *mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ struct Unkov003_02109db8 *mUnk_240;
    /* 244 */ u8 pad_244[0x14];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x14];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0x18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 mUnk_2c0[0x7c];
    /* 33c */ struct Unkov003_0210bee0 mUnk_33c;
};

extern struct Unk020a1e78_22 data_ov003_0211d1ec;

UnkStruct_0210b3e8::UnkStruct_0210b3e8() : mUnk_258(0), mUnk_25c(0x1000) {}

struct Unk02010448_7 *func_ov003_0210b418(struct Unk02010448_7 *a0) {
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_7 *func_ov003_0210b42c(struct Unk02010448_7 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov003_0210b448Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_0210b448Y {
    /* 000 */ struct Unkov003_0210b448Z *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[2];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x92];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x5];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[3];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[27];
    /* 258 */ s32 mUnk_258;
};

void func_ov003_0210b448(struct Unkov003_0210b448Y *a0, s32 a1, s32 a2) {
    a0->mUnk_258 = a1;
    func_ov003_0210a90c((struct Unkov003_0210a90cZ *) a0,
                        (struct Unkov003_0211e4dc *) ((*(s32 *) &data_ov003_02123148) + 0xe08), 0x18dd, -1, 5);
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    a0->mUnk_13c = 0x10;
    a0->mUnk_1d2 = 6;
    a0->mUnk_1d8 = a2;
    a0->mUnk_128 = 1;
    a0->mUnk_130 = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x49;
    ((UnkVirtuals *) a0)->func_v6();
}

void func_ov003_0210b4e0(struct Unkov003_0210a90c *a0, s32 a1) {
    s32 v1;

    v1 = a1 << 0xc;
    a0->mUnk_25c = v1 / 0x40;
}

struct Unkov003_0210b4f8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_0210b4f8Y {
    /* 000 */ struct Unkov003_0210b4f8Z *mUnk_00;
    /* 004 */ s32 pad_04[78];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[39];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 pad_1e8[17];
    /* 22c */ s32 mUnk_22c;
};

struct Unkov003_0210b4f8X {
    /* 000 */ s32 pad_00[5];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[73];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[8];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[28];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[10];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[16];
    /* 258 */ struct Unkov003_0210b4f8Y *mUnk_258;
    /* 25c */ s32 mUnk_25c;
};

struct Unkov003_0210b4f8W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210b4f8V {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_0210b4f8U {
    /* 000 */ s32 pad_00[917];
    /* e54 */ struct Unkov003_0210b4f8V *mUnk_e54;
};

void func_ov003_0210b4f8(struct Unkov003_0210b4f8X *a0) {
    struct Unkov003_0210b4f8Y *v1;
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
    struct Unkov003_0210b4f8W sp0;

    v1 = a0->mUnk_258;
    if (!v1) {
        return;
    }
    if (v1->mUnk_13c != 0) {
        if ((a0->mUnk_1e8 & 0x80000000) != 0) {
            func_ov003_021008d8((struct Unkov003_02100394 *) a0->mUnk_1d8,
                                (struct Unkov003_021008d8 *) ((UnkVirtuals *) v1)->func_v11(), v1->mUnk_22c,
                                (struct Unk0207178c *) &sp0);
        } else {
            sp0.mUnk_00 = v1->mUnk_1dc;
            sp0.mUnk_04 = v1->mUnk_1e0;
            sp0.mUnk_08 = v1->mUnk_1e4;
        }
        v2 = sp0.mUnk_08;
        a0->mUnk_1dc = sp0.mUnk_00;
        a0->mUnk_1e0 = -0x50000;
        a0->mUnk_1e4 = v2;
        v3 = func_ov003_02100998((struct Unkov003_021007a8 *) a0->mUnk_1d8, (struct Unk0207178c *) &sp0);
        if (v3 > 0x180000) {
            a0->mUnk_13c = 0;
        } else if (v3 <= 0) {
            a0->mUnk_13c = 6;
        } else {
            v4 = v3 * -6;
            a0->mUnk_13c = v4 / 0x180000 + 6;
        }
        v5 = (sp0.mUnk_04 >> 0xc) + 0x50;
        if (v5 < 0) {
            v5 = 0;
        } else if (v5 > 0xc0) {
            a0->mUnk_13c = 0;
            v5 = 0xc0;
        }
        v6 = a0->mUnk_25c;
        v7 = v5 * ((v6 >> 1) - v6);
        v8 = v6 + v7 / 0xc0;
        v9 = a0->mUnk_214;
        v10 = (s32) (((s64) v8 * v9 + 0x800) >> 12);
        a0->mUnk_160 = v10;
        a0->mUnk_164 = v10;
        v11 = (*(struct Unkov003_0210b4f8U **) &data_ov003_02123148)->mUnk_e54->mUnk_18;
        if (v11 > 0x1000) {
            v11 = 0x1000;
        }
        a0->mUnk_14 = v11;
    } else {
        a0->mUnk_13c = 0;
    }
    func_0201046c((struct Unk0201046cY *) a0, 1);
}
