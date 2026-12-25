#include "ov002/code_020ef150.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"

struct Unkov002_020ef150B {
    /* 0000 */ struct Unkov002_020ef150D *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f3c];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020ef150C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ u8 pad_88[0xc];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_020ef150D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov002_020ef150Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ef150Y {
    /* 00 */ struct Unkov002_020ef150Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef150X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef150W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef150V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef150U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef150T {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ef150S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef150_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef150_109 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ef150_110 {
    /* 00 */ struct Unkov002_020ef150_109 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef150_111 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 80 bytes smaller (0x1d8 vs 0x228); 76 words differ (first +0x0)
void func_ov002_020ef150(struct Unkov002_020ef150C **a0, struct Unkov002_020ef150B *a1) {
    s32 v35 __attribute__((aligned(4)));
    s32 v34;
    struct Unkov002_020ef150X *v33;
    s32 v32;
    s32 (*v31)(...);
    s32 v30;
    struct Unkov002_020ef150C *v29;
    s32 v28;
    struct Unkov002_020ef150W *v27;
    struct Unkov002_020ef150Y *v26;
    s32 v25;
    s32 v24;
    struct Unkov002_020ef150V *v23;
    s32 v22;
    s32 (*v21)(...);
    s32 v20;
    struct Unkov002_020ef150C *v19;
    s32 v18;
    struct Unkov002_020ef150U *v17;
    struct Unkov002_020ef150T **v16;
    s32 v15;
    s32 v14;
    s32 v13;
    struct Unkov002_020ef150S *v12;
    s32 v11;
    s32 (*v10)(...);
    s32 v9;
    struct Unkov002_020ef150C *v8;
    s32 v7;
    struct Unkov002_020ef150_108 *v6;
    struct Unkov002_020ef150_110 *v5;
    struct Unkov002_020ef150_111 *v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct Unkov002_020ef150_111 sp18;

    if (((UnkVirtuals *) a0)->func_v37(a1) != 0) {
        return;
    }
    v1 = a1->mUnk_1f40;
    v2 = 0;
    if (v1 != 0) {
        ((s32(*)(...)) func_02012f04)(&sp18, v1);
        v3 = sp18.mUnk_04 >= 0;
        if (v3 != 0) {
            v4 = &sp18;
            do {
                v5 = ((struct Unkov002_020ef150_110 * (*) (...)) func_02012f54)(v4);
                if (v5 && (u32) (v5->mUnk_04 << 0x1f) >> 0x1f != 0) {
                    v6 = (Unkov002_020ef150_108 *) (((UnkVirtuals *) v5)->func_v11());
                    v7 = v6->mUnk_04;
                    v8 = *a0;
                    v9 = v6->mUnk_00;
                    v10 = v8->mUnk_2c;
                    v11 = v7;
                    v12 = (Unkov002_020ef150S *) (v10(a0));
                    v13 = v9 - v12->mUnk_00;
                    v14 = v11 - v12->mUnk_04;
                    v9 = v13;
                    v11 = v14;
                    if (((s32(*)(...)) func_02003108)(v13, v14) <= 0xc000) {
                        v2 = 1;
                        break;
                    }
                }
                v15 = sp18.mUnk_04 >= 0;
            } while (v15 != 0);
        }
    } else {
        v16 = (Unkov002_020ef150T **) (((UnkVirtuals *) a1)->func_v11(v2 - 1));
        v17 = (Unkov002_020ef150U *) (((UnkVirtuals *) v16)->func_v11());
        v18 = v17->mUnk_04;
        v19 = *a0;
        v20 = v17->mUnk_00;
        v21 = v19->mUnk_2c;
        v22 = v18;
        v23 = (Unkov002_020ef150V *) (v21(a0));
        v24 = v20 - v23->mUnk_00;
        v25 = v22 - v23->mUnk_04;
        v20 = v24;
        v22 = v25;
        if (((s32(*)(...)) func_02003108)(v24, v25) <= 0xc000) {
            v2 = 1;
        } else {
            v26 = *(struct Unkov002_020ef150Y **) ((u8 *) ((UnkVirtuals *) a1)->func_v13(-1) + 4);
            if (v26 && (u32) (v26->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v27 = (Unkov002_020ef150W *) (((UnkVirtuals *) v26)->func_v11());
                v28 = v27->mUnk_04;
                v29 = *a0;
                v30 = v27->mUnk_00;
                v31 = v29->mUnk_2c;
                v32 = v28;
                v33 = (Unkov002_020ef150X *) (v31(a0));
                v34 = v30 - v33->mUnk_00;
                v35 = v32 - v33->mUnk_04;
                v30 = v34;
                v32 = v35;
                if (((s32(*)(...)) func_02003108)(v34, v35) <= 0xc000) {
                    v2 = 1;
                }
            }
        }
    }
    if (v2 == 0) {
        return;
    }
    ((UnkVirtuals *) a0)->func_v33(-1);
}

struct Unk020a20ec_16 {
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

struct Unkov003_0211e4dc_57 {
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

struct Unk02052a1c_36 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_36 {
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
    /* 088 */ struct Unk02052a1c_36 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_57 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_57 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_16 *mUnk_240;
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

struct Unkov003_020f7a00_15 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_15 {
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
    /* b0 */ struct Unkov003_020f7a00_15 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_15 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_15 mUnk_04;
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

struct Unk02012ae0_34 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_33 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_34 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_34 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_33 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_33 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_34 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_34 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_33 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_57 mUnk_260;
    /* 298 */ struct Unk02012ae0_34 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_14 {
    /* 0000 */ struct Unk020a20ec_16 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_15 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_16 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_16 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_36 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_16 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_34 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_16 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_16 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_15 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_16 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_16 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_16 *mUnk_3e20;
};

struct Unk02010448_14 *func_ov002_020ef378(struct Unk02010448_14 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_15 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_14 *func_ov002_020ef3a0(struct Unk02010448_14 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_15 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020eef28_6 {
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

extern u8 data_ov002_02122004[];
extern u8 data_ov002_02122074[];
extern u8 data_ov002_021220e4[];
s32 func_ov002_020ed9e8(...);

struct Unkov002_020eef28_6 *func_ov002_020ef3d0(struct Unkov002_020eef28_6 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02122004;
    a0->mUnk_1d4 = data_ov002_02122074;
    a0->mUnk_7f0 = data_ov002_021220e4;
    return a0;
}

struct Unkov002_020ef408B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020ef408(struct Unkov002_020ef408B **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020ef430(struct Unkov002_020ef430Z *a0) {
    if (func_ov002_020edc20(a0) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
        return 1;
    }
    return 0;
}

s32 func_ov002_020ef478(struct Unkov002_020ef478Z *a0) {
    if (func_ov002_020eddf0((struct Unkov002_020eddf0Z **) a0, 0x1e8) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

s32 func_ov002_020ef4c8(struct Unkov002_020ef4c8Z *a0) {
    if (func_ov002_020ede30((struct Unkov002_020ede30Z **) a0, -1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

s32 func_ov002_020ef518(struct Unkov002_020ef518Z *a0) {
    if (func_ov002_020ede70((struct Unkov002_020ede70Z **) a0, -1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

struct Unkov002_020ef568B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020ef568(struct Unkov002_020ef568B **a0, s32 a1, s32 a2) {
    if (a2 == ((UnkVirtuals *) a0)->func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            ((UnkVirtuals *) a0)->func_v35(-1);
            break;
        case 1:
            ((UnkVirtuals *) a0)->func_v33(-1);
            break;
        case 2:
            ((UnkVirtuals *) a0)->func_v34(-1);
            break;
    }
}

void func_ov002_020ef5ec(s32 a0, s32 a1) {
    func_ov002_020ef5f8(a0, a1);
}

struct Unkov002_020ef5f8B {
    /* 0000 */ struct Unkov002_020ef5f8D *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f3c];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020ef5f8C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

struct Unkov002_020ef5f8D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov002_020ef5f8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ef5f8Y {
    /* 00 */ struct Unkov002_020ef5f8Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef5f8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef5f8W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef5f8V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef5f8U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef5f8T {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ef5f8S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef5f8_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef5f8_109 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ef5f8_110 {
    /* 00 */ struct Unkov002_020ef5f8_109 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ef5f8_111 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 76 bytes smaller (0x1ec vs 0x238); 79 words differ (first +0x0)
void func_ov002_020ef5f8(struct Unkov002_020ef5f8C **a0, struct Unkov002_020ef5f8B *a1) {
    struct Unkov002_020ef5f8C *v36 __attribute__((aligned(4)));
    s32 v35;
    s32 v34;
    struct Unkov002_020ef5f8X *v33;
    s32 v32;
    s32 (*v31)(...);
    s32 v30;
    struct Unkov002_020ef5f8C *v29;
    s32 v28;
    struct Unkov002_020ef5f8W *v27;
    struct Unkov002_020ef5f8Y *v26;
    s32 v25;
    s32 v24;
    struct Unkov002_020ef5f8V *v23;
    s32 v22;
    s32 (*v21)(...);
    s32 v20;
    struct Unkov002_020ef5f8C *v19;
    s32 v18;
    struct Unkov002_020ef5f8U *v17;
    struct Unkov002_020ef5f8T **v16;
    s32 v15;
    s32 v14;
    s32 v13;
    struct Unkov002_020ef5f8S *v12;
    s32 v11;
    s32 (*v10)(...);
    s32 v9;
    struct Unkov002_020ef5f8C *v8;
    s32 v7;
    struct Unkov002_020ef5f8_108 *v6;
    struct Unkov002_020ef5f8_110 *v5;
    struct Unkov002_020ef5f8_111 *v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct Unkov002_020ef5f8_111 sp18;

    if (((UnkVirtuals *) a0)->func_v52(a1) == 2) {
        return;
    }
    v1 = a1->mUnk_1f40;
    v2 = 0;
    if (v1 != 0) {
        ((s32(*)(...)) func_02012f04)(&sp18, v1);
        v3 = sp18.mUnk_04 >= 0;
        if (v3 != 0) {
            v4 = &sp18;
            do {
                v5 = ((struct Unkov002_020ef5f8_110 * (*) (...)) func_02012f54)(v4);
                if (v5 && (u32) (v5->mUnk_04 << 0x1f) >> 0x1f != 0) {
                    v6 = (Unkov002_020ef5f8_108 *) (((UnkVirtuals *) v5)->func_v11());
                    v7 = v6->mUnk_04;
                    v8 = *a0;
                    v9 = v6->mUnk_00;
                    v10 = v8->mUnk_2c;
                    v11 = v7;
                    v12 = (Unkov002_020ef5f8S *) (v10(a0));
                    v13 = v9 - v12->mUnk_00;
                    v14 = v11 - v12->mUnk_04;
                    v9 = v13;
                    v11 = v14;
                    if (((s32(*)(...)) func_02003108)(v13, v14) <= 0xc000) {
                        v2 = 1;
                        break;
                    }
                }
                v15 = sp18.mUnk_04 >= 0;
            } while (v15 != 0);
        }
    } else {
        v16 = (Unkov002_020ef5f8T **) (((UnkVirtuals *) a1)->func_v11(v2 - 1));
        v17 = (Unkov002_020ef5f8U *) (((UnkVirtuals *) v16)->func_v11());
        v18 = v17->mUnk_04;
        v19 = *a0;
        v20 = v17->mUnk_00;
        v21 = v19->mUnk_2c;
        v22 = v18;
        v23 = (Unkov002_020ef5f8V *) (v21(a0));
        v24 = v20 - v23->mUnk_00;
        v25 = v22 - v23->mUnk_04;
        v20 = v24;
        v22 = v25;
        if (((s32(*)(...)) func_02003108)(v24, v25) <= 0xc000) {
            v2 = 1;
        } else {
            v26 = *(struct Unkov002_020ef5f8Y **) ((u8 *) ((UnkVirtuals *) a1)->func_v13(-1) + 4);
            if (v26 && (u32) (v26->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v27 = (Unkov002_020ef5f8W *) (((UnkVirtuals *) v26)->func_v11());
                v28 = v27->mUnk_04;
                v29 = *a0;
                v30 = v27->mUnk_00;
                v31 = v29->mUnk_2c;
                v32 = v28;
                v33 = (Unkov002_020ef5f8X *) (v31(a0));
                v34 = v30 - v33->mUnk_00;
                v35 = v32 - v33->mUnk_04;
                v30 = v34;
                v32 = v35;
                if (((s32(*)(...)) func_02003108)(v34, v35) <= 0xc000) {
                    v2 = 1;
                }
            }
        }
    }
    v36 = *a0;
    if (v2 != 0) {
        v36->mUnk_84(a0, -1);
        return;
    }
    v36->mUnk_8c(a0, -1);
}

struct Unk02010448_14 *func_ov002_020ef830(struct Unk02010448_14 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_15 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_14 *func_ov002_020ef858(struct Unk02010448_14 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_15 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

extern u8 data_ov002_02122148[];
extern u8 data_ov002_021221b8[];
extern u8 data_ov002_02122228[];

struct Unkov002_020eef28_6 *func_ov002_020ef888(struct Unkov002_020eef28_6 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02122148;
    a0->mUnk_1d4 = data_ov002_021221b8;
    a0->mUnk_7f0 = data_ov002_02122228;
    return a0;
}

struct Unkov002_0210b5bc_26 {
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

struct Unk0208cfc4_27 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_30 {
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

struct Unk02057ec8E_27 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_27 *mUnk_0c;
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

struct Unk02057ec8C_27 {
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
    /* 064 */ struct Unk0208cfc4_27 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_30 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_27 mUnk_148;
};

struct Unk02057ec8F_27 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_27 *mUnk_0c;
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

struct Unk02057ec8D_27 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_30 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_27 mUnk_148;
};

struct Unkov003_020e3874B_27 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_26 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_27 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_27 mUnk_430;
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

struct Unk02057ec8_27 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_30 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_28 {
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

struct Unk02057ec8B_27 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_30 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_33 {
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

struct Unk02058a20G_26 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_27 {
    /* 000 */ struct Unkov002_020ec5d8_27 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_26 *mUnk_108;
    /* 10c */ struct Unk020b617c_26 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_29 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_30 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_26 *mUnk_08;
    /* 0c */ struct Unk020b617c_26 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_32 mUnk_58[1];
};

struct Unk02013d90_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020f1e6c_32 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_32 {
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
    /* 07c */ struct Unkov003_020f1e6c_32 mUnk_7c[1];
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

struct Unk0204f2c4_32 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_32 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_36 mUnk_1f8;
};

struct Unk020b617c_26 {
    /* 0000 */ struct Unk020a1e78_34 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_57 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_32 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_29 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_32 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_33 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_32 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_30 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_30 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_26 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_27 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_28 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_27 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_27 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_27 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_26 mUnk_2230;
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

struct Unk020a1e78_34 {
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

s32 func_ov002_020f6de4(...);

void func_ov002_020ef8c0(struct Unk020b617c_26 *a0, s32 a1) {
    func_ov002_020f6de4(a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020ef8e8(struct Unkov002_020ef8e8Z *a0) {
    if (func_ov002_020edc20(a0) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_850 = a0->mUnk_850 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~2;
        return 1;
    }
    return 0;
}

s32 func_ov002_020ef930(struct Unkov002_020eddf0Z **a0) {
    return func_ov002_020eddf0(a0, 0x1e9) != 0;
}

s32 func_ov002_020ef950(struct Unkov002_020ede30Z **a0) {
    return func_ov002_020ede30(a0, -1) != 0;
}

s32 func_ov002_020ef96c(struct Unkov002_020ede70Z **a0) {
    return func_ov002_020ede70(a0, -1) != 0;
}

struct Unkov002_020ef988B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020ef988(struct Unkov002_020ef988B **a0, s32 a1, s32 a2) {
    if (a2 == ((UnkVirtuals *) a0)->func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            ((UnkVirtuals *) a0)->func_v35(-1);
            break;
        case 1:
            ((UnkVirtuals *) a0)->func_v33(-1);
            break;
        case 2:
            ((UnkVirtuals *) a0)->func_v34(-1);
            break;
    }
}

void func_ov002_020efa0c(s32 a0, s32 a1) {
    func_ov002_020efa18(a0, a1);
}

struct Unkov002_020efa18Z {
    /* 00 */ s32 pad_00[33];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 pad_88[3];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_020efa18Y {
    /* 000 */ struct Unkov002_020efa18Z *mUnk_00;
    /* 004 */ s32 pad_04[534];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860[1];
};

struct Unkov002_020efa18X {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_020efa18W {
    /* 0000 */ s32 pad_00[1999];
    /* 1f3c */ struct Unkov002_020efa18X *mUnk_1f3c;
};

struct Unkov002_020efa18V {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020efa18U {
    /* 00 */ s32 pad_00[37];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_020efa18T {
    /* 00 */ struct Unkov002_020efa18U *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020efa18S {
    /* 00 */ s32 pad_00[34];
    /* 88 */ s32 (*mUnk_88)(...);
};

// non-matching: sched: 4 words differ (first +0xa8)
void func_ov002_020efa18(struct Unkov002_020efa18Y *a0, struct Unkov002_020efa18W *a1) {
    s16 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v6;
    struct Unkov002_020efa18T *v7;
    s32 v8;
    s32 v9;
    struct Unkov002_020efa18S **v10;
    struct Unkov002_020efa18V sp4;

    if (((UnkVirtuals *) a0)->func_v37(a1) != 0) {
        return;
    }
    v1 = a0->mUnk_85c;
    struct Unkov002_020efa18X *v2 = a1->mUnk_1f3c;
    if (v1 <= 0) {
        return;
    }
    if (!v2) {
        return;
    }
    v3 = 0;
    v4 = 0;
    if (v1 > 0) {
        do {
            ((s32(*)(...)) func_02012f04)((&sp4), v2);
            v6 = sp4.mUnk_04 >= 0;
            if (v6 != 0) {
                do {
                    v7 = ((struct Unkov002_020efa18T * (*) (...)) func_02012f54)((&sp4));
                    if (v7 && v7->mUnk_08 == a0->mUnk_860[v3] + v2->mUnk_14) {
                        if (((UnkVirtuals *) v7)->func_v37() != 0) {
                            v4++;
                            break;
                        }
                        break;
                    }
                    v8 = sp4.mUnk_04 >= 0;
                } while (v8 != 0);
            }
            v3++;
        } while (v3 < v1);
    }
    if (v4 != v1) {
        return;
    }
    ((UnkVirtuals *) a0)->func_v33(-1);
    v9 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        v10 = ((struct Unkov002_020efa18S * *(*) (...)) func_02012e2c)(v2, a0->mUnk_860[v9] + v2->mUnk_14);
        if (v10) {
            ((UnkVirtuals *) v10)->func_v34(-1);
        }
        v9++;
    } while (v9 < v1);
}

struct Unkov002_020efb9c {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x124];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efb9cC *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x24c];
    /* 830 */ s32 mUnk_830;
    /* 834 */ u8 pad_834[0x1c];
    /* 850 */ s32 mUnk_850;
    /* 854 */ u8 pad_854[0x20];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020efb9cC {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov002_020efb9c(struct Unkov002_020efb9c *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    struct Unkov002_020efb9cC **v1;
    struct Unkov002_020efb9cC **v2;

    ((s32(*)(...)) func_ov002_020ee100)(a0, a1, a2, a3, a4, a5, a6);
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        a0->mUnk_850 = a0->mUnk_850 | 2;
    }
    a0->mUnk_874 = a0->mUnk_874 | 2;
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        a0->mUnk_830 = a0->mUnk_830 & ~2;
    }
    a0->mUnk_874 = a0->mUnk_874 & ~1;
    if (a1 != 0x21) {
        a0->mUnk_12c = -0x200;
        v1 = &a0->mUnk_5e0;
        ((UnkVirtuals *) v1)->func_v7();
        return;
    }
    v2 = &a0->mUnk_5e0;
    ((UnkVirtuals *) v2)->func_v7();
}

struct Unkov002_020edc20_5 {
    /* 000 */ struct Unkov002_020edc20B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x104];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efc54B_3 *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ec880B_30 mUnk_804;
    /* 814 */ u8 pad_814[0xc];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 pad_838[0x8];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c[6];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0xa8];
    /* 920 */ struct Unkov002_020edc20C *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020efc54B_3 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov002_020efc54(struct Unkov002_020edc20_5 *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov002_020efc54B_3 **v3;
    struct Unkov002_020efc54B_3 **v4;
    struct Unkov002_020efc54B_3 **v5;

    if (((s32(*)(...)) func_ov002_020ee290)(a0, a1, a2) != 0) {
        v1 = a0->mUnk_858;
        if (v1 == 2 || v1 == 4) {
            if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
                a0->mUnk_850 = a0->mUnk_850 & ~2;
            }
            a0->mUnk_874 = a0->mUnk_874 & ~2;
            if (a0->mUnk_876 == 0x21) {
                a0->mUnk_12c = -0x200;
                v3 = &a0->mUnk_5e0;
                ((UnkVirtuals *) v3)->func_v7();
            }
        } else {
            if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
                a0->mUnk_850 = a0->mUnk_850 | 2;
            }
            a0->mUnk_874 = a0->mUnk_874 | 2;
            if (a0->mUnk_876 == 0x21) {
                a0->mUnk_12c = 0;
                v4 = &a0->mUnk_5e0;
                ((UnkVirtuals *) v4)->func_v6();
                v5 = &a0->mUnk_5e0;
                ((UnkVirtuals *) v5)->func_v7();
            }
        }
        return 1;
    }
    return 0;
}

struct Unk02010448_14 *func_ov002_020efd34(struct Unk02010448_14 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_15 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_14 *func_ov002_020efd5c(struct Unk02010448_14 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_15 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

extern u8 data_ov002_02122280[];
extern u8 data_ov002_021222f0[];
extern u8 data_ov002_02122360[];

struct Unkov002_020eef28_6 *func_ov002_020efd8c(struct Unkov002_020eef28_6 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02122280;
    a0->mUnk_1d4 = data_ov002_021222f0;
    a0->mUnk_7f0 = data_ov002_02122360;
    return a0;
}

void UnkStruct_020efd8c::func_v2(s32 a1) {
    func_0201046c(a1);
    func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0,
                        (struct Unkov002_020ec880Z *) ((s32) this + 0x804), 1);
}

s32 func_ov002_020efdec(void) {
    return 0;
}

s32 func_ov002_020efdf4(void) {
    return 0;
}

s32 func_ov002_020efdfc(void) {
    return 0;
}

s32 func_ov002_020efe04(void) {
    return 0;
}

void func_ov002_020efe0c(void) {}

void func_ov002_020efe10(void) {}
