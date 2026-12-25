#include "ov002/code_020f22d8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "main/code_0200da64.h"
#include "main/code_02003060.h"

struct Unkov002_020f22d8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f22d8Y {
    /* 000 */ struct Unkov002_020f22d8Z *mUnk_00;
    /* 004 */ s32 pad_04[584];
    /* 924 */ u16 mUnk_924;
};

struct Unkov002_020f22d8X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f22d8W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f22d8V {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f22d8U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_020ab588[];
extern s32 data_020b99f8;
extern struct Unkov002_020f22d8X **data_ov002_021260e0;
s32 func_02044134(...);

u8 data_ov002_02123678[20] = "sFallCrumbledFloor";

s32 func_ov002_020f22d8(struct Unkov002_020f22d8Y *a0) {
    s32 v1;
    struct Unkov002_020f22d8X **v2;
    struct Unkov002_020f22d8W *v3;
    struct Unkov002_020f22d8X **v4;
    struct Unkov002_020f22d8V **v5;
    struct Unkov002_020f22d8U *v6;
    s32 v7;

    v1 = func_ov002_020eddf0((struct Unkov002_020eddf0Z **) a0, 0);
    if (v1 != 0 && ((UnkStruct_0200d5ec *) data_020ab588)->func_0200de98() == 3 && (v2 = data_ov002_021260e0)) {
        v3 = (Unkov002_020f22d8W *) (((UnkVirtuals *) a0)->func_v11());
        v4 = v2;
        v5 = (Unkov002_020f22d8V **) (((UnkVirtuals *) v4)->func_v11(-1));
        v6 = (Unkov002_020f22d8U *) (((UnkVirtuals *) v5)->func_v11());
        if (func_02003108(v6->mUnk_00 - v3->mUnk_00, v6->mUnk_04 - v3->mUnk_04) < 0xc000 && (v7 = data_020b99f8) != 0) {
            func_02044134(v7, a0->mUnk_924, -1);
        }
    }
    return v1;
}

struct Unk020a20ec_19 {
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

struct Unkov003_0211e4dc_64 {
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

struct Unk02052a1c_41 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_41 {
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
    /* 088 */ struct Unk02052a1c_41 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_64 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_64 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_19 *mUnk_240;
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

struct Unkov003_020f7a00_17 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_17 {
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
    /* b0 */ struct Unkov003_020f7a00_17 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_17 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_17 mUnk_04;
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

struct Unk02012ae0_41 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_40 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_41 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_41 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_40 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_40 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_41 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_41 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_40 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_64 mUnk_260;
    /* 298 */ struct Unk02012ae0_41 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_16 {
    /* 0000 */ struct Unk020a20ec_19 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_17 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_19 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_19 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_41 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_19 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_41 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_19 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_19 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_17 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_19 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_19 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_19 *mUnk_3e20;
};

struct Unk02010448_16 *func_ov002_020f239c(struct Unk02010448_16 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_17 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_16 *func_ov002_020f23c4(struct Unk02010448_16 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_17 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020eef28_7 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x618];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ u8 pad_7f4[0x64];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0xc8];
    /* 924 */ u16 mUnk_924;
};

extern u8 data_ov002_02123328[];
extern u8 data_ov002_02123398[];
extern u8 data_ov002_02123408[];
s32 func_ov002_020ed9e8(...);

struct Unkov002_020eef28_7 *func_ov002_020f23f4(struct Unkov002_020eef28_7 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02123328;
    a0->mUnk_1d4 = data_ov002_02123398;
    a0->mUnk_7f0 = data_ov002_02123408;
    return a0;
}

struct Unkov002_020f242cB {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020f242c(struct Unkov002_020f242cB **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020f2454(void) {
    return 0;
}

void func_ov002_020f245c(void) {}

void func_ov002_020f2460(struct Unkov002_020f2584Y *a0, struct Unkov002_020f2584X **a1) {
    func_ov002_020f246c(a0, a1);
}

struct Unkov002_020f246cZ {
    /* 00 */ s32 pad_00[53];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f246cY {
    /* 000 */ struct Unkov002_020f246cZ *mUnk_00;
    /* 004 */ s32 pad_04[533];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[2];
    /* 864 */ u32 mUnk_864;
    /* 868 */ s32 pad_868[47];
    /* 924 */ s32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u32 mUnk_92c;
};

struct Unkov002_020f246cX {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4[1];
};

struct Unkov002_020f246cW {
    /* 00 */ struct Unkov002_020f246cX *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f2584(...);

// non-matching: size: 4 bytes larger (0xf4 vs 0xf0); 19 words differ (first +0x68)
void func_ov002_020f246c(struct Unkov002_020f246cY *a0, struct Unkov002_020f2584X **a1) {
    s32 v1;
    u32 v2;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 1:
            break;
        default:
            return;
        case 0:
            v2 = (*(struct Unkov002_020f246cW *) &data_020bd32c)
                     .mUnk_00->mUnk_1df4[(*(struct Unkov002_020f246cW *) &data_020bd32c).mUnk_04];
            if (v2 < a0->mUnk_864) {
                return;
            }
            a0->mUnk_924 = v2;
            ((UnkVirtuals *) a0)->func_v53(1, 0x1e0);
            break;
        case 2:
            if (((u32(*)(...)) func_ov002_020f255c)(a0) < a0->mUnk_92c) {
                return;
            }
            a0->mUnk_924 = (*(struct Unkov002_020f246cW *) &data_020bd32c)
                               .mUnk_00->mUnk_1df4[(*(struct Unkov002_020f246cW *) &data_020bd32c).mUnk_04];
            ((UnkVirtuals *) a0)->func_v53(1, 0x1e0);
            return;
    }
    if (((u32(*)(...)) func_ov002_020f255c)(a0) < a0->mUnk_928) {
        func_ov002_020f2584(a0, a1);
        return;
    }
    ((UnkVirtuals *) a0)->func_v53(2, 0x1e0);
}

s32 func_ov002_020f255c(struct Unkov002_020f2584Y *a0) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1df4) -
           a0->mUnk_924;
}

struct Unkov002_020f246c {
    /* 000 */ struct Unkov002_020f246cB *mUnk_00;
    /* 004 */ u8 pad_04[0x81c];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ u8 pad_830[0x28];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x8];
    /* 864 */ u32 mUnk_864;
    /* 868 */ u8 pad_868[0xbc];
    /* 924 */ s32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u32 mUnk_92c;
};

struct Unkov002_020f246cB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xa4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f2584B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f2584Z_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f2584Y_2 {
    /* 000 */ struct Unkov002_020f2584Z_2 *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unkov002_020f2584X_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f2584W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f2584V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 32 bytes smaller (0x134 vs 0x154); 36 words differ (first +0x0)
s32 func_ov002_020f2584(struct Unkov002_020f246c *a0, struct Unkov002_020f2584B **a1) {
    struct Unkov002_020f2584Y_2 *v1;
    struct Unkov002_020f2584X_2 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov002_020f2584W *v8;
    s32 v9;
    struct Unkov002_020f246cB *v10;
    s32 v11;
    s32 (*v12)(...);
    s32 v13;
    struct Unkov002_020f2584V *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v1 = (Unkov002_020f2584Y_2 *) (((UnkVirtuals *) a1)->func_v11(-1));
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = (Unkov002_020f2584X_2 *) (((UnkVirtuals *) v1)->func_v11());
    v3 = a0->mUnk_820;
    v4 = v2->mUnk_00;
    if (v4 >= v3 && v4 < v3 + a0->mUnk_828) {
        v5 = a0->mUnk_824;
        v6 = v2->mUnk_04;
        v7 = v6 >= v5 && v6 < v5 + a0->mUnk_82c;
    } else {
        v7 = 0;
    }
    if (v7 != 0) {
        v8 = (Unkov002_020f2584W *) (((UnkVirtuals *) v1)->func_v11());
        v9 = v8->mUnk_00;
        v10 = a0->mUnk_00;
        v11 = v8->mUnk_04;
        v12 = v10->mUnk_2c;
        v13 = v9;
        v14 = (Unkov002_020f2584V *) (v12(a0));
        v15 = v13 - v14->mUnk_00;
        v16 = v11;
        v17 = v14->mUnk_04;
        v13 = v15;
        v18 = v16 - v17;
        v11 = v18;
        if (v15 == 0 && v18 == 0) {
            v13 = -0x1000;
        }
        if (((UnkVirtuals *) v1)->func_v34(v13, v11, 0x14, 8, 0x1e, 0x10) != 0) {
            func_ov002_020ee218(a0, 0x1d);
        }
        return 1;
    }
    return 0;
}

void func_ov002_020f26d8(struct Unkov002_020f26d8Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_928 = a0->mUnk_860;
    a0->mUnk_92c = a0->mUnk_85c + a0->mUnk_860;
}

void func_ov002_020f271c(s32 a0) {
    func_ov002_020f2734(a0);
}

void func_ov002_020f2728(s32 a0) {
    func_ov002_020f2734(a0);
}

struct Unkov002_020f2734Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[47];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f2734Y {
    /* 000 */ struct Unkov002_020f2734Z *mUnk_00;
    /* 004 */ s32 pad_04[536];
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 pad_868[47];
    /* 924 */ s32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u32 mUnk_92c;
};

struct Unkov002_020f2734X {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4[1];
};

struct Unkov002_020f2734W {
    /* 00 */ struct Unkov002_020f2734X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f2734(struct Unkov002_020f2734Y *a0) {
    u32 v1;
    u32 v2;
    u32 v3;

    v1 = a0->mUnk_864;
    v2 = *(s32 *) (((*(struct Unkov002_020f2734W *) &data_020bd32c).mUnk_04 << 2) +
                   (s32) (*(struct Unkov002_020f2734W *) &data_020bd32c).mUnk_00 + 0x1df4);
    if (v2 > v1) {
        v3 = (u32) (v2 - v1) % a0->mUnk_92c;
        a0->mUnk_924 = v2 - v3;
        if (v3 < a0->mUnk_928) {
            return ((UnkVirtuals *) a0)->func_v53(1, -1);
        }
        ((UnkVirtuals *) a0)->func_v53(2, -1);
        ((UnkVirtuals *) a0)->func_v5(1, 0);
        return 0;
    }
    return ((UnkVirtuals *) a0)->func_v53(0, -1);
}

struct Unk02010448_16 *func_ov002_020f27e8(struct Unk02010448_16 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_17 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_16 *func_ov002_020f2810(struct Unk02010448_16 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_17 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

extern u8 data_ov002_02123454[];
extern u8 data_ov002_021234c4[];
extern u8 data_ov002_02123534[];

struct Unkov002_020eef28_7 *func_ov002_020f2840(struct Unkov002_020eef28_7 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02123454;
    a0->mUnk_1d4 = data_ov002_021234c4;
    a0->mUnk_7f0 = data_ov002_02123534;
    return a0;
}

void UnkStruct_020f2840::func_v2(s32 a1) {
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) this) + 0x78))(this, a1);
}

s32 func_ov002_020f288c(void) {
    return 0;
}

void func_ov002_020f2894(void) {}

void func_ov002_020f2898(struct Unkov002_020f28bcY *a0, struct Unkov002_020f28bcX **a1) {
    func_ov002_020f28bc(a0, a1);
    ((UnkStruct_020f63c8 *) a0)->UnkStruct_020f63c8::func_v2(*(s32 *) ((u8 *) a1 + 0x21bc));
}

struct Unkov002_0210b5bc_29 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_30 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_35 {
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

struct Unk02057ec8E_30 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_30 *mUnk_0c;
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

struct Unk02057ec8C_30 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_30 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_35 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_30 mUnk_148;
};

struct Unk02057ec8F_30 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_30 *mUnk_0c;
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

struct Unk02057ec8D_30 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_35 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_30 mUnk_148;
};

struct Unkov003_020e3874B_30 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_29 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_30 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_30 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_30 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_35 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_31 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_30 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_35 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_36 {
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

struct Unk02058a20G_29 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_30 {
    /* 000 */ struct Unkov002_020ec5d8_30 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_29 *mUnk_108;
    /* 10c */ struct Unk020b617c_29 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_33 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_29 *mUnk_08;
    /* 0c */ struct Unk020b617c_29 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_35 mUnk_58[1];
};

struct Unk02013d90_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020f1e6c_35 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_35 {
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
    /* 07c */ struct Unkov003_020f1e6c_35 mUnk_7c[1];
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

struct Unk0204f2c4_35 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_35 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_41 mUnk_1f8;
};

struct Unk020b617c_29 {
    /* 0000 */ struct Unk020a1e78_37 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_64 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_35 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_32 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_35 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_36 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_35 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_33 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_33 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_29 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_30 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_31 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_30 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_30 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_30 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_29 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov002_020f2898 {
    /* 0000 */ struct Unkov002_020f28bc *mUnk_00;
    /* 0004 */ u8 pad_04[0x21b8];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unk020a1e78_37 {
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
    /* 6c */ u8 pad_6c[0xc];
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

struct Unkov002_020f28bc {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f28bcZ_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f28bcY_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f2a0c(...);
s32 func_ov002_020f2a98(...);

void func_ov002_020f28bc(struct Unk020b617c_29 *a0, struct Unkov002_020f28bcX **a1) {
    s32 v1;
    s32 v2;
    struct Unkov002_020f28bcZ_2 **v3;
    struct Unkov002_020f28bcY_2 *v4;
    s32 v5;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 0:
            if (func_ov002_020f2a0c(a0, a1) != 1) {
                return;
            }
            ((UnkVirtuals *) a0)->func_v53(1, 0x1e3);
            break;
        case 1:
            v2 = !a0->mUnk_20.mUnk_04;
            if (v2 == 0) {
                return;
            }
            v3 = (Unkov002_020f28bcZ_2 **) (((UnkVirtuals *) a1)->func_v11(-1));
            v4 = (Unkov002_020f28bcY_2 *) (((UnkVirtuals *) v3)->func_v11());
            func_02013a88(&a0->mUnk_b0,
                          FX_Atan2Idx(v4->mUnk_04 - a0->mUnk_904.mUnk_28, v4->mUnk_00 - a0->mUnk_904.mUnk_24),
                          a0->mUnk_860 << 0xc);
            ((UnkVirtuals *) a0)->func_v53(2, -1);
            break;
        case 2:
            if (func_ov002_020f2a98(a0, a1) != 1) {
                return;
            }
            ((UnkVirtuals *) a0)->func_v53(3, 0x1e4);
            break;
        case 3:
            v5 = !a0->mUnk_20.mUnk_04;
            if (v5 == 0) {
                return;
            }
            ((UnkVirtuals *) a0)->func_v53(4, -1);
            ((UnkVirtuals *) a0)->func_v7();
            break;
        case 4:
            ((UnkVirtuals *) a0)->func_v7();
            break;
    }
}

struct Unkov002_020f2a0cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f2a0cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f2a0cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f2a0c(struct Unk020b617c_29 *a0, struct Unkov002_020f2898 *a1) {
    struct Unkov002_020f2a0cZ **v1 __attribute__((aligned(4)));
    struct Unkov002_020f2a0cY *v2;
    struct Unkov002_020f2a0cX *v5;
    s32 v6;
    s32 v7;

    v1 = (Unkov002_020f2a0cZ **) (((UnkVirtuals *) a1)->func_v11(-1));
    v2 = (Unkov002_020f2a0cY *) (((UnkVirtuals *) v1)->func_v11());
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    v5 = (Unkov002_020f2a0cX *) (((UnkVirtuals *) a0)->func_v11());
    v6 = w.mUnk_00 - v5->mUnk_00;
    v7 = w.mUnk_04 - v5->mUnk_04;
    w.mUnk_00 = v6;
    w.mUnk_04 = v7;
    return func_02003108(v6, v7) <= a0->mUnk_85c << 0xc;
}

struct Unkov002_020f2a98Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f2a98Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f2a98X {
    /* 000 */ struct Unkov002_020f2a98Y *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[2];
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f2a98W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f2a98V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, sched: 6 words differ (first +0x1c)
s32 func_ov002_020f2a98(struct Unk020b617c_29 *a0, struct Unkov002_020f2898 *a1) {
    struct Unkov002_020f2a98Z *v1;
    struct Unkov002_020f2a98X *v2;
    struct Unkov002_020f2a98W *v3;
    struct Unkov002_020f2a98V *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = (Unkov002_020f2a98Z *) (((UnkVirtuals *) a0)->func_v11(a1));
    if (((s32(*)(...)) func_02003108)(a0->mUnk_904.mUnk_24 - v1->mUnk_00, a0->mUnk_904.mUnk_28 - v1->mUnk_04) >
        a0->mUnk_85c << 0xc) {
        return 1;
    }
    v2 = (Unkov002_020f2a98X *) (((UnkVirtuals *) a1)->func_v11(-1));
    v3 = (Unkov002_020f2a98W *) (((UnkVirtuals *) a0)->func_v11());
    v4 = (Unkov002_020f2a98V *) (((UnkVirtuals *) v2)->func_v11());
    v5 = a0->mUnk_824.mUnk_04;
    v6 = v4->mUnk_00 - v3->mUnk_00;
    v7 = v4->mUnk_04 - v3->mUnk_04;
    v8 = v2->mUnk_800 + v5 / 2;
    if (((s32(*)(...)) func_02003108)(v6, v7) <= v8) {
        a0->mUnk_b0 = 6;
        a0->mUnk_ec = 0;
        a0->mUnk_e8 = 0;
        if (v2->mUnk_7f4 != 3) {
            v9 = a0->mUnk_864;
            if (((UnkVirtuals *) v2)->func_v34(v6, v7, 0x14, v9, 0x1e, 0x10) != 0) {
                func_ov002_020ee218(a0, 0x1d);
            }
        }
        return 1;
    }
    return 0;
}

struct Unkov002_020f2bdc {
    /* 000 */ struct Unkov002_020f2bdcB *mUnk_00;
    /* 004 */ u8 pad_04[0x7c0];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ u8 pad_7cc[0x15c];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020f2bdcB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f2bdcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020f2bdc(struct Unkov002_020f2bdc *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    struct Unkov002_020f2bdcZ *v1;

    ((s32(*)(...)) func_ov002_020ee100)(a0, a1, a2, a3, a4, a5, a6);
    v1 = (Unkov002_020f2bdcZ *) (((UnkVirtuals *) a0)->func_v11());
    a0->mUnk_928 = v1->mUnk_00;
    a0->mUnk_92c = v1->mUnk_04;
    a0->mUnk_7c4 = 0x333;
    a0->mUnk_7c8 = 0x333;
}

void func_ov002_020f2c38(struct Unk01ff8050B **a0) {
    (*a0)->mUnk_8c(a0, -1);
}

struct Unk02010448_16 *func_ov002_020f2c50(struct Unk02010448_16 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_17 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_16 *func_ov002_020f2c78(struct Unk02010448_16 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_17 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020f2ca8Z {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[390];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ s32 pad_7f4[76];
    /* 924 */ s32 mUnk_924;
};

extern u8 data_ov002_02123580[];
extern u8 data_ov002_021235f0[];
extern u8 data_ov002_02123660[];

struct Unkov002_020f2ca8Z *func_ov002_020f2ca8(struct Unkov002_020f2ca8Z *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02123580;
    a0->mUnk_1d4 = data_ov002_021235f0;
    a0->mUnk_7f0 = data_ov002_02123660;
    a0->mUnk_924 = 0;
    return a0;
}

void func_ov002_020f2ce8(void *a0) {
    func_ov002_020edc20(a0);
}

void func_ov002_020f2cf4(void) {}

void func_ov002_020f2ee4(struct Unkov002_020ee100Y *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100(a0, a1, a2, a3, a4, a5, a6);
}

struct Unkov002_020f2cf8Z {
    /* 00 */ s32 pad_00[33];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f2cf8Y {
    /* 000 */ struct Unkov002_020f2cf8Z *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[526];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 pad_854[1];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u32 mUnk_85c;
    /* 860 */ s32 pad_860[5];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 pad_875[0xaf];
    /* 924 */ s32 mUnk_924;
};

struct Unkov002_020f2cf8X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f2cf8W {
    /* 0000 */ struct Unkov002_020f2cf8X *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[167];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unkov002_020f2cf8V {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f2cf8U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f2cf8T {
    /* 00 */ s32 pad_00[34];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f2cf8S {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ u32 mUnk_1df4[1];
};

struct Unkov002_020f2cf8_108 {
    /* 00 */ struct Unkov002_020f2cf8S *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov002_02123678[];
s32 func_ov002_020d8568(...);

struct RPoint_175 {
    s32 x, y;
};
struct RRect_175 {
    s32 x, y, w, h;
    BOOL has(RPoint_175 *p) {
        if (p->x >= x && p->x < x + w && p->y >= y && p->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};
void func_ov002_020f2cf8(struct Unkov002_020f2cf8Y *a0, struct Unkov002_020f2cf8W *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020f2cf8V **v4;
    struct Unkov002_020f2cf8U *v5;
    s32 v10;
    struct Unkov002_020f2cf8T **v11;

    v1 = a0->mUnk_858;
    v2 = a1->mUnk_21bc;
    switch (v1) {
        case 0:
            if ((*(struct Unkov002_020f2cf8_108 *) &data_020bd32c)
                    .mUnk_00->mUnk_1df4[(*(struct Unkov002_020f2cf8_108 *) &data_020bd32c).mUnk_04] <= a0->mUnk_85c) {
                return;
            }
            a0->mUnk_924 = 0;
            ((UnkVirtuals *) a0)->func_v33(-1);
            break;
        case 2:
            v3 = a0->mUnk_924 + v2;
            a0->mUnk_924 = v3;
            if (v3 <= 0x3c) {
                return;
            }
            ((UnkVirtuals *) a0)->func_v34(-1);
            if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
                a0->mUnk_850 = a0->mUnk_850 | 2;
            }
            a0->mUnk_874 = a0->mUnk_874 | 2;
            v4 = (Unkov002_020f2cf8V **) (((UnkVirtuals *) a1)->func_v11(-1));
            v5 = (Unkov002_020f2cf8U *) (((UnkVirtuals *) v4)->func_v11());
            v10 = ((RRect_175 *) &a0->mUnk_840)->has((RPoint_175 *) &v5->mUnk_00);
            if (v10 == 0) {
                return;
            }
            v11 = (Unkov002_020f2cf8T **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) v11)->func_v34(0, 0, 0x3c, 2, 0x1e, 0x10);
            func_ov002_020d8568(a1, data_ov002_02123678, 0, 0);
            a1->mUnk_1f18 = 7;
            a1->mUnk_1f1c = 0;
            break;
        case 4:
            if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
                a0->mUnk_850 = a0->mUnk_850 | 2;
            }
            a0->mUnk_874 = a0->mUnk_874 | 2;
            break;
    }
}

struct Unk02010448_16 *func_ov002_020f2f0c(struct Unk02010448_16 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_17 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_16 *func_ov002_020f2f34(struct Unk02010448_16 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_17 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

extern u8 data_ov002_021236c4[];
extern u8 data_ov002_02123734[];
extern u8 data_ov002_021237a4[];

struct Unkov002_020eef28_7 *func_ov002_020f2f64(struct Unkov002_020eef28_7 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_021236c4;
    a0->mUnk_1d4 = data_ov002_02123734;
    a0->mUnk_7f0 = data_ov002_021237a4;
    return a0;
}
