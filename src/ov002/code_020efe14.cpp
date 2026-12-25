#include "ov002/code_020efe14.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020d6408.h"
#include "vector_by_matrix_multiply.h"
#include "fx_vec.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02012314.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"

struct Unk020a20ec_10 {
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

struct Unkov003_0211e4dc_46 {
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

struct Unk02052a1c_25 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_25 {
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
    /* 088 */ struct Unk02052a1c_25 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_46 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_46 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_10 *mUnk_240;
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

struct Unkov003_020f7a00_10 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_10 {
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
    /* b0 */ struct Unkov003_020f7a00_10 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_10 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_10 mUnk_04;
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

struct Unk02012ae0_27 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_26 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_27 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_27 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_26 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_26 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_27 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_27 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_26 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_46 mUnk_260;
    /* 298 */ struct Unk02012ae0_27 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_9 {
    /* 0000 */ struct Unk020a20ec_10 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_10 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_10 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_10 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_25 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_10 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_27 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_10 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_10 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_10 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_10 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_10 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_10 *mUnk_3e20;
};

struct Unk02010448_9 *func_ov002_020efe14(struct Unk02010448_9 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_10 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_9 *func_ov002_020efe3c(struct Unk02010448_9 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_10 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020eef28_3 {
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

extern u8 data_ov002_021223b8[];
extern u8 data_ov002_02122428[];
extern u8 data_ov002_02122498[];
s32 func_ov002_020ed9e8(...);

struct Unkov002_020eef28_3 *func_ov002_020efe6c(struct Unkov002_020eef28_3 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_021223b8;
    a0->mUnk_1d4 = data_ov002_02122428;
    a0->mUnk_7f0 = data_ov002_02122498;
    return a0;
}

struct Unkov002_020efea4B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020efea4(struct Unkov002_020efea4B **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020efecc(void) {
    return 0;
}

s32 func_ov002_020efed4(void) {
    return 0;
}

s32 func_ov002_020efedc(void) {
    return 0;
}

s32 func_ov002_020efee4(void) {
    return 0;
}

void func_ov002_020efeec(struct Unkov002_020f0024Y *a0, struct Unkov002_020f0024X **a1, s32 a2, s32 a3) {
    func_ov002_020eff08(a0, a1, a3);
}

void func_ov002_020efefc(struct Unkov002_020f0024Y *a0, struct Unkov002_020f0024X **a1, s32 a2) {
    func_ov002_020eff08(a0, a1, a2);
}

s32 func_ov002_020f0024(...);

// non-matching: regs, sched: 22 words differ (first +0x4)
void func_ov002_020eff08(struct Unkov002_020f0024Y *a0, struct Unkov002_020f0024X **a1, s32 a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    s32 v1 = *(s32 *) ((u8 *) a1 + 0x21bc);
    v2 = 0;
    if (a2 != 0) {
        v3 = (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a1) + 0x48))(a1);
        if ((*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a1) + 0x4c))(a1) != 0) {
            v3 += v1 * 0x2;
        }
        v4 = v3 % 0x78;
        v2 = v4 * 3;
    }
    *(u16 *) ((u8 *) a0 + 0x924) = v2 % 0x168;
    v5 = *(u16 *) ((u8 *) a0 + 0x924);
    v6 = v5 * 65535;
    *(u16 *) ((u8 *) a0 + 0x16a) = v6 / 0x168;
    *(s32 *) ((u8 *) a0 + 0x16c) = *(s16 *) ((u8 *) data_0209cb44 + (*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 2));
    *(s32 *) ((u8 *) a0 + 0x170) =
        *(s16 *) ((u8 *) data_0209cb44 + ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
    if (func_ov002_020f0024(a0, a1) == 0) {
        return;
    }
    func_ov002_020ee218(a0, 0);
}

struct Unkov002_020f0024Z_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f0024Y_2 {
    /* 000 */ struct Unkov002_020f0024Z_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x166];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 pad_16c[418];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[74];
    /* 924 */ u16 mUnk_924;
};

struct Unkov002_020f0024X_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f0024W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f0024V {
    /* 000 */ struct Unkov002_020f0024W *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[2];
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f0024U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f0024T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f0024S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f0024_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
};

s32 MTX_RotZ33_(...);

// non-matching: size, frame: 4 bytes smaller (0x2a4 vs 0x2a8); 71 words differ (first +0x48)
s32 func_ov002_020f0024(struct Unkov002_020f0024Y_2 *a0, struct Unkov002_020f0024X_2 **a1) {
    struct Unkov002_020f0024V *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020f0024U *v5;
    struct Unkov002_020f0024T *v6;
    struct Unkov002_020f0024S *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov002_020f0024S *v14;
    s32 v15;
    struct Unkov002_020f0024S *v16;
    s32 v17;
    struct Unkov002_020f0024S spc;
    struct Unkov002_020f0024_108 sp18;
    struct Unkov002_020f0024S sp24;
    u8 sp30[36];

    v1 = (Unkov002_020f0024V *) (((UnkVirtuals *) a1)->func_v11(-1));
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = a0->mUnk_7f4 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
    v3 = (0x168 - a0->mUnk_924) % 0x168;
    v4 = a0->mUnk_7f8 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4);
    v5 = (Unkov002_020f0024U *) (((UnkVirtuals *) a0)->func_v11());
    v6 = (Unkov002_020f0024T *) (((UnkVirtuals *) v1)->func_v11());
    v7 = &sp24;
    v8 = v6->mUnk_00 - v5->mUnk_00;
    v9 = v6->mUnk_04 - v5->mUnk_04;
    v7->mUnk_00 = 0;
    v7->mUnk_04 = 0;
    sp24.mUnk_04 = v9;
    v7->mUnk_08 = 0;
    sp24.mUnk_00 = v8;
    MTX_RotZ33_(sp30, ((s16 *) &data_0209cb44)[(u16) (((v3 << 0x10) - v3) / 0x168) >> 4 << 1],
                ((s16 *) &data_0209cb44)[((u16) (((v3 << 0x10) - v3) / 0x168) >> 4 << 1) + 1]);
    ((s32(*)(...)) MTX_MultVec33)(&sp24, sp30, &sp18);
    v10 = sp18.mUnk_00;
    v11 = 0;
    if (v10 < -v4 || v10 > v2 + v4) {
        return 0;
    }
    v12 = sp18.mUnk_04;
    v13 = v12;
    if (v12 < 0) {
        v13 = -v12;
        v11 = 1;
    }
    if (v13 > v4 + v1->mUnk_800) {
        return 0;
    }
    if (v10 < 0) {
        v16 = &spc;
        spc.mUnk_00 = v10;
        spc.mUnk_04 = v12;
        spc.mUnk_08 = 0;
        ((s32(*)(...)) VEC_Normalize)(v16, v16);
    } else if (v10 > v2) {
        v14 = &spc;
        spc.mUnk_00 = v10 - v2;
        spc.mUnk_04 = v12;
        spc.mUnk_08 = 0;
        ((s32(*)(...)) VEC_Normalize)(v14, v14);
    } else {
        v15 = 0x1000;
        if (v11 != 0) {
            v15 -= 0x2000;
        }
        spc.mUnk_00 = 0;
        spc.mUnk_04 = v15;
        spc.mUnk_08 = 0;
    }
    v17 = a0->mUnk_16a >> 4 << 1;
    MTX_RotZ33_(sp30, ((s16 *) &data_0209cb44)[v17], ((s16 *) &data_0209cb44)[v17 + 1]);
    ((s32(*)(...)) MTX_MultVec33)(&spc, sp30, &sp18);
    if (((UnkVirtuals *) v1)->func_v34(sp18.mUnk_00, sp18.mUnk_04, 0x14, 3, 0x1e, 0x10) != 0) {
        ((s32(*)(...)) func_ov002_020ee218)(a0, 0x1d);
    }
    return 1;
}

void func_ov002_020f02cc(struct Unkov002_020f02ccZ *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_924 = 0;
}

struct Unk02010448_9 *func_ov002_020f0304(struct Unk02010448_9 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_10 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_9 *func_ov002_020f032c(struct Unk02010448_9 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_10 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

extern u8 data_ov002_021224ec[];
extern u8 data_ov002_0212255c[];
extern u8 data_ov002_021225cc[];

struct Unkov002_020eef28_3 *func_ov002_020f035c(struct Unkov002_020eef28_3 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_021224ec;
    a0->mUnk_1d4 = data_ov002_0212255c;
    a0->mUnk_7f0 = data_ov002_021225cc;
    return a0;
}

struct Unkov002_020f0394B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020f0394(struct Unkov002_020f0394B **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

struct Unkov002_021298b0_6 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_020ec880B_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_21 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020f03bc {
    /* 000 */ struct Unkov002_020f03bcB *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x7dc];
    /* 804 */ struct Unkov002_020ec880B_21 mUnk_804;
    /* 814 */ u8 pad_814[0x44];
    /* 858 */ s32 mUnk_858;
};

struct Unkov002_020f03bcB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x70];
    /* 88 */ s32 (*mUnk_88)(...);
};

s32 func_ov002_020f03bc(struct Unkov002_020f03bc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_24 == 0;
            if (v2 != 0) {
                ((UnkVirtuals *) a0)->func_v34(0);
            }
            break;
        case 3:
            v3 = a0->mUnk_24 == 0;
            if (v3 != 0) {
                ((UnkVirtuals *) a0)->func_v5(0x10, 0);
                a0->mUnk_858 = 4;
            }
            break;
    }
    func_ov002_020ec880((struct Unkov002_020ec880Y *) ((struct Unkov002_021298b0_6 *) &data_ov002_021298b0),
                        (struct Unkov002_020ec880Z *) &a0->mUnk_804, 1);
    return v1 != a0->mUnk_858;
}

void func_ov002_020f0470(struct Unkov002_020f0470Z *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_7f4 = a1;
    a0->mUnk_7f8 = a2;
    a0->mUnk_7fc = a3;
    a0->mUnk_800 = a3;
}

void func_ov002_020f0484(struct Unkov002_020f0484Z *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_7f4 = a1;
    a0->mUnk_7f8 = a2;
    a0->mUnk_7fc = a3;
    a0->mUnk_800 = a4;
}

s32 func_ov002_020f049c(struct Unkov002_020eddf0Z **a0, s32 a1) {
    return func_ov002_020eddf0(a0, a1) != 0;
}

s32 func_ov002_020f04b4(struct Unkov002_020ede30Z **a0, s32 a1) {
    return func_ov002_020ede30(a0, a1) != 0;
}

s32 func_ov002_020f04cc(void) {
    return 0;
}

struct Unkov002_020f04d4 {
    /* 000 */ struct Unkov002_020f04d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x7f0];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x4];
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ u8 pad_800[0x58];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0xcc];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020f04d4B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020f04d4(struct Unkov002_020f04d4 *a0, s32 a1, s32 a2) {
    if (a2 != ((UnkVirtuals *) a0)->func_v52(a1, a2)) {
        switch (a2) {
            case 0:
                ((UnkVirtuals *) a0)->func_v35(-1);
                break;
            case 1:
                ((UnkVirtuals *) a0)->func_v33(0x198);
                break;
            case 2:
                ((UnkVirtuals *) a0)->func_v34(0);
                break;
        }
    }
    func_ov002_020f0680((struct Unkov002_020f0680Y *) a0, (struct Unkov002_020f0680X **) a1);
}

void func_ov002_020f0568(struct Unkov002_020f0680Y *a0, struct Unkov002_020f0680X **a1) {
    func_ov002_020f0588((struct Unkov002_020f07b4Z **) a0, a1);
    func_ov002_020f0680(a0, a1);
}

struct Unkov002_020f0588 {
    /* 0000 */ u8 pad_00[0x1f40];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020f0588Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f07b4(...);

void func_ov002_020f0588(struct Unkov002_020f04d4 *a0, struct Unkov002_020f0588 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    struct Unkov002_020f0588Z sp0;

    v1 = ((UnkVirtuals *) a0)->func_v52(a1);
    switch (v1) {
        case 0:
            v2 = a1->mUnk_1f40;
            if (v2 == 0) {
                return;
            }
            ((s32(*)(...)) func_02012f04)(&sp0, v2);
            v3 = sp0.mUnk_04 >= 0;
            if (v3 == 0) {
                return;
            }
            do {
                v5 = ((s32(*)(...)) func_02012f54)((&sp0));
                if (v5 != 0 && func_ov002_020f07b4(a0, a1, a0->mUnk_7f4 << 0xc, v5) != 0) {
                    ((UnkVirtuals *) a0)->func_v33(0x198);
                }
                v6 = sp0.mUnk_04 >= 0;
            } while (v6 != 0);
            break;
        case 2:
            ((UnkVirtuals *) a0)->func_v34(0);
            break;
    }
}

struct Unkov002_020f0680Z_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f0680Y_2 {
    /* 000 */ struct Unkov002_020f0680Z_2 *mUnk_00;
    /* 004 */ s32 pad_04[511];
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f0680X_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f0680W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f0680V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020031e4(...);

void func_ov002_020f0680(struct Unkov002_020f0680Y *a0, struct Unkov002_020f0680X **a1) {
    s32 v1;
    struct Unkov002_020f0680Y_2 *v2;
    struct Unkov002_020f0680X_2 *v3;
    struct Unkov002_020f0680W *v4;
    struct Unkov002_020f0680V spc;

    if (((UnkVirtuals *) a1)->func_v29() != 0) {
        a0->mUnk_928 = 1;
    } else {
        v1 = a0->mUnk_858 != 0;
        a0->mUnk_928 = v1;
    }
    if (a0->mUnk_858 != 3) {
        return;
    }
    if (func_ov002_020f07b4(a0, a1,
                            (v2 = (Unkov002_020f0680Y_2 *) (((UnkVirtuals *) a1)->func_v11(-1)))->mUnk_800 +
                                (a0->mUnk_7fc << 0xc),
                            v2) == 0) {
        return;
    }
    v3 = (Unkov002_020f0680X_2 *) (((UnkVirtuals *) a0)->func_v11());
    v4 = (Unkov002_020f0680W *) (((UnkVirtuals *) v2)->func_v11());
    spc.mUnk_00 = v4->mUnk_00 - v3->mUnk_00;
    spc.mUnk_04 = v4->mUnk_04 - v3->mUnk_04;
    func_020031e4(&spc);
    if (((UnkVirtuals *) v2)->func_v34(spc.mUnk_00, spc.mUnk_04, 0x14, 5, 0x1e, 0x10) == 0) {
        return;
    }
    func_ov002_020ee218(a0, 0x1d);
}

struct Unkov002_020f07b4 {
    /* 000 */ struct Unkov002_020f0680C *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x7ec];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x8];
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f0680C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x58];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f07b4Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f07b4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f07b4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f07b4(struct Unkov002_020f04d4 *a0, s32 a1, s32 a2, struct Unkov002_020f07b4 *a3) {
    struct Unkov002_020f07b4Z_2 *v1;
    struct Unkov002_020f07b4Y *v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020f07b4X sp0;

    if (a3->mUnk_7f4 == 3) {
        return 0;
    }
    if ((u32) (a3->mUnk_04 << 0x1f) >> 0x1f == 0) {
        return 0;
    }
    v1 = (Unkov002_020f07b4Z_2 *) (((UnkVirtuals *) a0)->func_v11());
    v2 = (Unkov002_020f07b4Y *) (((UnkVirtuals *) a3)->func_v11());
    v3 = v2->mUnk_00 - v1->mUnk_00;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v2->mUnk_04 - v1->mUnk_04;
    if (func_02003228(v3) > a2 || func_02003228(sp0.mUnk_04) > a2) {
        return 0;
    }
    v4 = 0;
    v4 = func_020031ac((struct Unk020031ac *) &sp0) <= (s32) (((s64) a2 * a2 + 0x800) >> 12) ? 1 : v4;
    return v4;
}

void func_ov002_020f088c(struct Unkov002_020f088cZ *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_924 = 0;
}

void UnkStruct_020f035c::func_v3() {
    if (mUnk_928 == 0) {
        return;
    }
    UnkStruct_020ed9e8::func_v3();
}

struct Unk02010448_9 *func_ov002_020f08dc(struct Unk02010448_9 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_10 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_9 *func_ov002_020f0904(struct Unk02010448_9 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_10 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020f0934 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x618];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ u8 pad_7f4[0x130];
    /* 924 */ s32 mUnk_924;
};

extern u8 data_ov002_02122684[];
extern u8 data_ov002_021226f4[];
extern u8 data_ov002_02122764[];

struct Unkov002_020f0934 *func_ov002_020f0934(struct Unkov002_020f0934 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02122684;
    a0->mUnk_1d4 = data_ov002_021226f4;
    a0->mUnk_7f0 = data_ov002_02122764;
    a0->mUnk_924 = 0;
    return a0;
}

struct Unkov002_020f0974Z {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[390];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ s32 pad_7f4[76];
    /* 924 */ s32 mUnk_924;
};

struct Unkov002_020f0974Z *func_ov002_020f0974(struct Unkov002_020f0974Z *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02122684;
    a0->mUnk_1d4 = data_ov002_021226f4;
    a0->mUnk_7f0 = data_ov002_02122764;
    a0->mUnk_924 = 0;
    return a0;
}

s32 func_ov002_020f09b4(struct Unkov002_020f09b4Z *a0) {
    s32 v1;

    v1 = func_ov002_020edc20(a0);
    if (v1 == 0) {
        return v1;
    }
    if (a0->mUnk_858 == 2) {
        a0->mUnk_928 = 0;
    }
    return v1;
}

void func_ov002_020f09dc(void) {}
