#include "main/code_0204f000.h"
#include "main/code_0204f230.h"
#include "main/code_02000b98.h"
#include "main/code_0204fea8.h"
#include "main/code_0200fbcc.h"
#include "main/code_0200da64.h"
#include "unk_virtuals.h"

void func_0204f230(UnkStruct_0204f158 *a0, s32 a1, struct Unk0204f230 *a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0204f230 *v1;
    struct Unk0204f230 *v2;
    struct Unk0204f230 *v3;

    func_0204f340((struct Unk0204f1f8_20 *) a0);
    a0->mUnk_3b0 = a2;
    a0->mUnk_3ac = a1;
    a0->mUnk_3b8 = a3;
    a0->mUnk_3c0 = a5;
    a0->mUnk_3bc = a4;
    v1 = a0->mUnk_3b0;
    a0->mUnk_3c4 = a0->mUnk_3b8 + ((s32 *) v1->mUnk_00->mUnk_2c(v1))[0];
    v2 = a0->mUnk_3b0;
    a0->mUnk_3c8 = a0->mUnk_3bc + ((s32 *) v2->mUnk_00->mUnk_2c(v2))[1];
    v3 = a0->mUnk_3b0;
    a0->mUnk_3cc = a0->mUnk_3c0 + (v3->mUnk_f4 + v3->mUnk_f8);
}

void func_0204f2c4(struct Unk0204f2c4X *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0204f230 *v1;
    struct Unk0204f230 *v2;
    struct Unk0204f230 *v3;

    a0->mUnk_3b8 = a1;
    a0->mUnk_3c0 = a3;
    a0->mUnk_3bc = a2;
    v1 = a0->mUnk_3b0;
    if (!v1) {
        return;
    }
    a0->mUnk_3c4 = a0->mUnk_3b8 + ((s32 *) v1->mUnk_00->mUnk_2c(v1))[0];
    v2 = a0->mUnk_3b0;
    a0->mUnk_3c8 = a0->mUnk_3bc + ((s32 *) v2->mUnk_00->mUnk_2c(v2))[1];
    v3 = a0->mUnk_3b0;
    a0->mUnk_3cc = a0->mUnk_3c0 + (v3->mUnk_f4 + v3->mUnk_f8);
}

struct Unkov003_020f7a00_20 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_20 {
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
    /* b0 */ struct Unkov003_020f7a00_20 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_20 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_20 mUnk_04;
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

struct Unk0204f340B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_0204f340(struct Unk0204f1f8_20 *a0) {
    s32 v2;
    struct Unk0204f340_20 *v3;

    struct Unk0204f340_20 *v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        v3 = v1;
        ((UnkVirtuals *) v3)->func_v7();
        v2++;
        v1++;
    } while (v2 < 2);
    a0->mUnk_3b4 = -1;
    a0->mUnk_3b0 = 0;
    a0->mUnk_3b8 = 0;
    a0->mUnk_3bc = 0;
    a0->mUnk_3c0 = 0;
    a0->mUnk_3c4 = 0;
    a0->mUnk_3c8 = 0;
    a0->mUnk_3cc = 0;
    a0->mUnk_3d0 = 0;
    a0->mUnk_3d4 = 0;
    a0->mUnk_3ac = 0;
}

struct Unkov003_0211e4dc_78 {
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

struct Unk02052a1c_51 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_50 {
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
    /* 088 */ struct Unk02052a1c_51 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_78 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8_2 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K_3 *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_78 mUnk_1e8;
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

struct Unkov003_020f1e6c_41 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_41 {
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
    /* 07c */ struct Unkov003_020f1e6c_41 mUnk_7c[1];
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

struct Unk0204f2c4_41 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_41 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_50 mUnk_1f8;
};

struct Unk0204f3a8_2 {
    /* 00 */ struct Unk0204f3a8B *mUnk_00;
    /* 04 */ u8 pad_04[0xf0];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unk0204f3a8B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02058a20K_3 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_0204f3a8(struct Unk0204f2c4_41 *a0, s32 a1) {
    struct Unk0204f3a8_2 *v1;
    struct Unk0204f3a8_2 *v2;
    struct Unk0204f3a8_2 *v3;
    s32 v4;

    a0->mUnk_1f8.mUnk_1bc = a1;
    a0->mUnk_1f8.mUnk_1d8 = 0;
    a0->mUnk_1f8.mUnk_1dc = 0;
    v1 = a0->mUnk_1f8.mUnk_1b8;
    a0->mUnk_1f8.mUnk_1cc =
        (int) ((void *) ((u8 *) a0->mUnk_1f8.mUnk_1c0 + *(s32 *) ((u8 *) v1->mUnk_00->mUnk_2c(v1))));
    v2 = a0->mUnk_1f8.mUnk_1b8;
    a0->mUnk_1f8.mUnk_1d0 = a0->mUnk_1f8.mUnk_1c4 + *(s32 *) ((u8 *) v2->mUnk_00->mUnk_2c(v2) + 4);
    v3 = a0->mUnk_1f8.mUnk_1b8;
    v4 = v3->mUnk_f4;
    a0->mUnk_1f8.mUnk_1d4 = a0->mUnk_1f8.mUnk_1c8 + (v4 + v3->mUnk_f8);
    switch (a1) {
        case 0:
            ((s32(*)(...)) func_0204f75c)(a0, v4);
            break;
        case 1:
            ((s32(*)(...)) func_0204f87c)(a0, v4);
            break;
        case 2:
            ((s32(*)(...)) func_0204f95c)(a0, v4);
            break;
        case 3:
            ((s32(*)(...)) func_0204fac0)(a0, v4);
            break;
        case 4:
            ((s32(*)(...)) func_0204fca8)(a0, v4);
            break;
        case 5:
            ((s32(*)(...)) func_0204fda8)(a0, v4);
            break;
        case 7:
            ((s32(*)(...)) func_0204ff58)(a0, v4);
            break;
        case 8:
            ((s32(*)(...)) func_02050008)(a0, v4);
            break;
        case 6:
            ((s32(*)(...)) func_0204fea8)(a0, v4);
            break;
        default:
            if (a1 >= 0x64 && a1 < 0xc8) {
                func_020500b8((struct Unk0204fea8 *) a0, v4);
            } else if (a1 >= 0xc8 && a1 < 0x12c) {
                func_02050310((struct Unk0204fea8 *) a0, v4);
            } else if (a1 >= 0x12c) {
                func_02050568((struct Unk0204fea8 *) a0, v4);
            }
            break;
    }
}

struct Unk0204f75c {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_0204f508(struct Unk0204f2c4_41 *a0) {
    s32 v2;
    struct Unk0204f508_41 *v3;

    struct Unk0204f508_41 *v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        v3 = v1;
        ((UnkVirtuals *) v3)->func_v7();
        v2++;
        v1++;
    } while (v2 < 2);
    a0->mUnk_1f8.mUnk_1bc = -1;
    a0->mUnk_1f8.mUnk_1d8 = 0;
    a0->mUnk_1f8.mUnk_1dc = 0;
}

struct Unk0204f550B_2 {
    /* 000 */ struct Unk0204f550D_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
};

struct Unk0204f550_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unk0204f550B_2 mUnk_04;
    /* 1d8 */ struct Unk0204fa04B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x15c];
    /* 338 */ s32 mUnk_338;
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x70];
    /* 3b0 */ struct Unk0204f550C *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[0x4];
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk0204f550C {
    /* 00 */ struct Unk0204f550E *mUnk_00;
    /* 04 */ u8 pad_04[0xf0];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unk0204f550D_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x14];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unk0204f550E {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_0204f550(struct Unk0204f550_2 *a0, s32 a1) {
    struct Unk0204f550C *v1;
    struct Unk0204f550C *v2;
    struct Unk0204f550C *v3;
    s32 v4;
    s32 v6;
    struct Unk0204f550B_2 *v7;

    if (a0->mUnk_3b4 == -1) {
        return;
    }
    v1 = a0->mUnk_3b0;
    a0->mUnk_3c4 = a0->mUnk_3b8 + *(s32 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11());
    v2 = a0->mUnk_3b0;
    a0->mUnk_3c8 = a0->mUnk_3bc + *(s32 *) ((u8 *) ((UnkVirtuals *) v2)->func_v11() + 4);
    v3 = a0->mUnk_3b0;
    a0->mUnk_3cc = a0->mUnk_3c0 + (v3->mUnk_f4 + v3->mUnk_f8);
    v4 = a0->mUnk_3b4;
    switch (v4) {
        case 0:
            ((s32(*)(...)) func_0204f7d4)(a0, a1);
            break;
        case 1:
            ((s32(*)(...)) func_0204f8f8)(a0, a1);
            break;
        case 2:
            ((s32(*)(...)) func_0204fa04)(a0, a1);
            break;
        case 3:
            ((s32(*)(...)) func_0204fb68)(a0, a1);
            break;
        case 4:
            ((s32(*)(...)) func_0204fd24)(a0, a1);
            break;
        case 5:
            ((s32(*)(...)) func_0204fe24)(a0, a1);
            break;
        case 7:
            ((s32(*)(...)) func_0204ffd4)(a0, a1);
            break;
        case 8:
            ((s32(*)(...)) func_02050084)(a0, a1);
            break;
        case 6:
            ((s32(*)(...)) func_0204ff24)(a0, a1);
            break;
        default:
            if (v4 >= 0x64 && v4 < 0xc8) {
                func_02050204(a0, a1);
            } else if (v4 >= 0xc8 && v4 < 0x12c) {
                func_0205045c(a0, a1);
            } else if (v4 >= 0x12c) {
                func_020506b4(a0, a1);
            }
            break;
    }
    struct Unk0204f550B_2 *v5 = &a0->mUnk_04;
    v6 = 0;
    do {
        v7 = v5;
        ((UnkVirtuals *) v7)->func_v2(a1);
        v6++;
        v5++;
    } while (v6 < 2);
    a0->mUnk_3d4 = a0->mUnk_3d4 + a1;
}

struct Unkov023_020d5ca0_5 {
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

struct Unk0204f71cB_5 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_5 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_5 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_5 mUnk_04;
};

struct Unk0204f71cC {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_0204f71c(struct Unk0204f71c_5 *a0) {
    s32 v2;
    struct Unk0204f71cB_5 *v3;

    struct Unk0204f71cB_5 *v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        if ((u32) (v1->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v3 = v1;
            ((UnkVirtuals *) v3)->func_v3();
        }
        v2++;
        v1++;
    } while (v2 < 2);
}

struct Unk02010668_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_7 *mUnk_2c;
};

struct Unk02050568B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_0204f75c(struct Unk0204f2c4_41 *a0, s32 a1) {
    s32 v1;
    struct Unk0204f3a8_2 *v2;
    struct Unk0204f508_41 *v3;
    struct Unk0204f508_41 *v4;
    struct Unk02050568B **v5;

    v1 = a0->mUnk_1f8.mUnk_1b4;
    if (v1 == 0 || !((v2 = a0->mUnk_1f8.mUnk_1b8))) {
        return;
    }
    func_02010668((void *) &a0->mUnk_04,
                  (void *) (struct Unk02010668_7 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x2340, -1, 5),
                  0);
    v3 = &a0->mUnk_04;
    ((UnkVirtuals *) v3)->func_v5(1, 0);
    v4 = &a0->mUnk_04;
    ((UnkVirtuals *) v4)->func_v6();
    v5 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v5)->func_v7();
}

struct Unk0209cb44_10 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

void func_0204f7d4(struct Unk0204f550_2 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0204f550B_2 *v3;
    s32 v4;

    v1 = a0->mUnk_3d4;
    v2 = v1 % 0x78;
    v3 = &a0->mUnk_04;
    ((UnkVirtuals *) v3)
        ->func_v8(a0->mUnk_3c4 + (((struct Unk0209cb44_10 *) &data_0209cb44)[(u16) (v2 << 0xa) >> 4].mUnk_00 << 1),
                  a0->mUnk_3c8, a0->mUnk_3cc + (u16) (v2 >> 3 << 0xc));
    v4 = 0x1000;
    if (v2 < 0x1e) {
        v4 = (v2 << 0xc) / 0x1e;
    }
    a0->mUnk_04.mUnk_160 = v4;
    a0->mUnk_04.mUnk_164 = v4;
}

void func_0204f87c(struct Unk0204f2c4_41 *a0, s32 a1) {
    s32 v1;
    struct Unk0204f3a8_2 *v2;
    struct Unk0204f508_41 *v3;
    struct Unk0204f508_41 *v4;
    struct Unk02050568B **v5;

    v1 = a0->mUnk_1f8.mUnk_1b4;
    if (v1 == 0 || !((v2 = a0->mUnk_1f8.mUnk_1b8))) {
        return;
    }
    func_02010668((void *) &a0->mUnk_04,
                  (void *) (struct Unk02010668_7 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x2341, -1, 5),
                  0);
    v3 = &a0->mUnk_04;
    ((UnkVirtuals *) v3)->func_v5(1, 0);
    v4 = &a0->mUnk_04;
    ((UnkVirtuals *) v4)->func_v6();
    v5 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v5)->func_v7();
}

void func_0204f8f8(struct Unk0204f550_2 *a0) {
    s32 v1;
    struct Unk0204f550B_2 *v2;

    v1 = a0->mUnk_3d4;
    v2 = &a0->mUnk_04;
    ((UnkVirtuals *) v2)
        ->func_v8(a0->mUnk_3c4 + (((struct Unk0209cb44_10 *) &data_0209cb44)[(u16) (v1 << 0xa) >> 4].mUnk_00 << 2),
                  a0->mUnk_3c8, a0->mUnk_3cc + (u16) (v1 >> 1 << 0xc));
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = 0x1000;
}

void func_0204f95c(struct Unk0204f2c4_41 *a0, s32 a1) {
    s32 v1;
    struct Unk0204f3a8_2 *v2;
    struct Unk02010668_7 *v3;
    struct Unk0204f508_41 *v4;
    struct Unk0204f508_41 *v5;
    struct Unk02050568B **v6;
    struct Unk02050568B **v7;

    v1 = a0->mUnk_1f8.mUnk_1b4;
    if (v1 == 0 || !((v2 = a0->mUnk_1f8.mUnk_1b8))) {
        return;
    }
    v3 = (struct Unk02010668_7 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x2342, -1, 5);
    func_02010668(&a0->mUnk_04, v3, 0);
    v4 = &a0->mUnk_04;
    ((UnkVirtuals *) v4)->func_v5(1, 0);
    v5 = &a0->mUnk_04;
    ((UnkVirtuals *) v5)->func_v6();
    func_02010668(&a0->mUnk_1d8, v3, 0);
    v6 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v6)->func_v5(1, 0);
    v7 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v7)->func_v6();
}

struct Unk0204fa04B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_0204fa04(struct Unk0204f550_2 *a0) {
    struct Unk0204f550B_2 *v1;
    struct Unk0204fa04B **v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &a0->mUnk_04;
    ((UnkVirtuals *) v1)->func_v8(a0->mUnk_3c4 - 0x4000, a0->mUnk_3c8, a0->mUnk_3cc);
    v2 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v2)->func_v8(a0->mUnk_3c4 + 0x4000, a0->mUnk_3c8, a0->mUnk_3cc);
    v3 = a0->mUnk_3d4;
    v4 = v3 + 0xa;
    v5 = v3 % 0x14 << 0xc;
    v6 = v5 / 0x14;
    a0->mUnk_04.mUnk_160 = v6;
    a0->mUnk_04.mUnk_164 = v6;
    v7 = v4 % 0x14 << 0xc;
    v8 = v7 / 0x14;
    a0->mUnk_338 = -v8;
    a0->mUnk_33c = v8;
}

void func_0204fac0(struct Unk0204f2c4_41 *a0, s32 a1) {
    s32 v1;
    struct Unk0204f3a8_2 *v2;
    struct Unk02010668_7 *v3;
    struct Unk0204f508_41 *v4;
    struct Unk0204f508_41 *v5;
    struct Unk02050568B **v6;
    struct Unk02050568B **v7;

    v1 = a0->mUnk_1f8.mUnk_1b4;
    if (v1 == 0 || !((v2 = a0->mUnk_1f8.mUnk_1b8))) {
        return;
    }
    v3 = (struct Unk02010668_7 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x2343, -1, 5);
    func_02010668(&a0->mUnk_04, v3, 0);
    v4 = &a0->mUnk_04;
    ((UnkVirtuals *) v4)->func_v5(1, 0);
    v5 = &a0->mUnk_04;
    ((UnkVirtuals *) v5)->func_v6();
    func_02010668(&a0->mUnk_1d8, v3, 0);
    v6 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v6)->func_v5(1, 0);
    v7 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v7)->func_v6();
}

void func_0204fb68(struct Unk0204f550_2 *a0) {
    s32 v1;
    struct Unk0204f550B_2 *v2;
    s32 v3;
    struct Unk0204fa04B **v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_3d4;
    v2 = &a0->mUnk_04;
    ((UnkVirtuals *) v2)
        ->func_v8(a0->mUnk_3c4 - (v1 % 0x14 << 0xc), a0->mUnk_3c8, a0->mUnk_3cc + ((v1 >> 1) % 0xa << 0xc));
    v3 = a0->mUnk_3d4 + 0xa;
    v4 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v4)
        ->func_v8(a0->mUnk_3c4 + (v3 % 0x14 << 0xc), a0->mUnk_3c8, a0->mUnk_3cc + ((v3 >> 1) % 0xa << 0xc));
    v5 = a0->mUnk_3d4;
    v6 = v5 % 0x14 << 0xc;
    v7 = v5 + 0xa;
    v8 = v6 / 0x14;
    v9 = v7 % 0x14 << 0xc;
    a0->mUnk_04.mUnk_160 = v8;
    v10 = v9 / 0x14;
    a0->mUnk_04.mUnk_164 = v8;
    a0->mUnk_338 = -v10;
    a0->mUnk_33c = v10;
}

void func_0204fca8(struct Unk0204f2c4_41 *a0, s32 a1) {
    s32 v1;
    struct Unk0204f3a8_2 *v2;
    struct Unk0204f508_41 *v3;
    struct Unk0204f508_41 *v4;
    struct Unk02050568B **v5;

    v1 = a0->mUnk_1f8.mUnk_1b4;
    if (v1 == 0 || !((v2 = a0->mUnk_1f8.mUnk_1b8))) {
        return;
    }
    func_02010668((void *) &a0->mUnk_04,
                  (void *) (struct Unk02010668_7 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x2344, -1, 5),
                  0);
    v3 = &a0->mUnk_04;
    ((UnkVirtuals *) v3)->func_v5(1, 0);
    v4 = &a0->mUnk_04;
    ((UnkVirtuals *) v4)->func_v6();
    v5 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v5)->func_v7();
}

void func_0204fd24(struct Unk0204f550_2 *a0) {
    struct Unk0204f550B_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &a0->mUnk_04;
    ((UnkVirtuals *) v1)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    v2 = a0->mUnk_3d4;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = v3;
}

void func_0204fda8(struct Unk0204f2c4_41 *a0, s32 a1) {
    s32 v1;
    struct Unk0204f3a8_2 *v2;
    struct Unk0204f508_41 *v3;
    struct Unk0204f508_41 *v4;
    struct Unk02050568B **v5;

    v1 = a0->mUnk_1f8.mUnk_1b4;
    if (v1 == 0 || !((v2 = a0->mUnk_1f8.mUnk_1b8))) {
        return;
    }
    func_02010668((void *) &a0->mUnk_04,
                  (void *) (struct Unk02010668_7 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x2345, -1, 5),
                  0);
    v3 = &a0->mUnk_04;
    ((UnkVirtuals *) v3)->func_v5(1, 0);
    v4 = &a0->mUnk_04;
    ((UnkVirtuals *) v4)->func_v6();
    v5 = &a0->mUnk_1d8;
    ((UnkVirtuals *) v5)->func_v7();
}

void func_0204fe24(struct Unk0204f550_2 *a0) {
    struct Unk0204f550B_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &a0->mUnk_04;
    ((UnkVirtuals *) v1)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    v2 = a0->mUnk_3d4;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = v3;
}
