#include "ov002/code_020f162c.h"
#include "main/code_0200191c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"

u8 data_ov002_02122e4c[20] = "sFallCrumbledFloor";

// non-matching: regs, order: 33 words differ (first +0x5c)
void func_ov002_020f162c(struct Unkov002_020f162cY *a0, struct Unkov002_020f162cV *a1) {
    s32 v2;
    struct Unkov002_020f162cT *v3;
    struct Unkov002_020f162cS *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    u32 v12;

    v2 = (&a1->mUnk_2000)->mUnk_1bc;
    v3 = (struct Unkov002_020f162cT *) ((UnkVirtuals *) a1)->func_v11(-1, (&a1->mUnk_2000));
    if (v3->mUnk_83c != 0 || v3->mUnk_840 == 0) {
        v4 = (struct Unkov002_020f162cS *) ((UnkVirtuals *) v3)->func_v11();
        v5 = a0->mUnk_840;
        v6 = v4->mUnk_00;
        if (v6 >= v5 && v6 < v5 + a0->mUnk_848) {
            v7 = a0->mUnk_844;
            v8 = v4->mUnk_04;
            v9 = v8 >= v7 && v8 < v7 + a0->mUnk_84c;
        } else {
            v9 = 0;
        }
        if (v9 != 0) {
            if (((UnkVirtuals *) a0)->func_v38() == 0) {
                if (((UnkVirtuals *) a0)->func_v33(-1) != 0) {
                    a0->mUnk_924 = 0;
                }
                return;
            }
            v10 = a0->mUnk_858;
            if (v10 != 2) {
                return;
            }
            v11 = a0->mUnk_924 + v2;
            a0->mUnk_924 = v11;
            v12 = a0->mUnk_85c;
            if (v11 > v12) {
                ((UnkVirtuals *) a0)->func_v34(-1);
                func_ov002_020d8568((struct Unkov002_020d8568Z *) a1, data_ov002_02122e4c, 0, 0);
                a1->mUnk_1f18 = 7;
                a1->mUnk_1f1c = 0;
                a0->mUnk_14 = 0x1000;
                return;
            }
            a0->mUnk_14 = 0;
            if (v11 > (u32) (v12 - 0x3c)) {
                a0->mUnk_14 = 0x1000;
            }
            return;
        }
    }
    a0->mUnk_924 = 0;
    if (a0->mUnk_858 == 2) {
        a0->mUnk_14 = 0;
    } else {
        a0->mUnk_14 = 0x1000;
    }
}

void func_ov002_020f17bc(struct Unkov002_020ee100Y *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    if (a2 == 0xffff) {
        a2 = 0x78;
    }
    func_ov002_020ee100(a0, a1, a2, a3, a4, a5, a6);
}

s32 func_ov002_020f17f4(struct Unkov002_020ee290Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    __typeof__(data_020b617c) *gp;

    v1 = func_ov002_020ee290(a0, a1, a2);
    gp = &data_020b617c;
    if (v1 != 0) {
        v2 = *(s32 *) ((u8 *) a0 + 0x858);
        switch (v2) {
            case 1:
                gp->func_020220dc(0x1f5, 0x40);
                break;
            case 3:
                gp->func_020220dc(0x1f6, 0x40);
                break;
        }
    }
    return v1;
}

struct Unk020a20ec_15 {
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

struct Unkov003_0211e4dc_56 {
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

struct Unk02052a1c_35 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_35 {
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
    /* 088 */ struct Unk02052a1c_35 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_56 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_56 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_15 *mUnk_240;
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

struct Unkov003_020f7a00_14 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_14 {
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
    /* b0 */ struct Unkov003_020f7a00_14 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_14 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_14 mUnk_04;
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

struct Unk02012ae0_32 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_31 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_32 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_32 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_31 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_31 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_32 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_32 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_31 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_56 mUnk_260;
    /* 298 */ struct Unk02012ae0_32 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_13 {
    /* 0000 */ struct Unk020a20ec_15 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_14 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_15 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_15 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_35 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_15 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_32 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_15 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_15 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_14 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_15 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_15 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_15 *mUnk_3e20;
};

struct Unk02010448_13 *func_ov002_020f1854(struct Unk02010448_13 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_14 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_13 *func_ov002_020f187c(struct Unk02010448_13 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_14 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020eef28_5 {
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

extern u8 data_ov002_02122ea0[];
extern u8 data_ov002_02122f10[];
extern u8 data_ov002_02122f80[];
s32 func_ov002_020ed9e8(...);

struct Unkov002_020eef28_5 *func_ov002_020f18ac(struct Unkov002_020eef28_5 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02122ea0;
    a0->mUnk_1d4 = data_ov002_02122f10;
    a0->mUnk_7f0 = data_ov002_02122f80;
    a0->mUnk_858 = -1;
    return a0;
}

struct Unkov002_020f18ecB {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020f18ec(struct Unkov002_020f18ecB **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

struct Unkov002_020ec880B_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_26 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020edc20_3 {
    /* 000 */ struct Unkov002_020edc20B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x104];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efc54B *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ec880B_26 mUnk_804;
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

s32 func_ov002_020f1914(struct Unkov002_020edc20_3 *a0, s32 a1) {
    func_ov002_020f1cb8((struct Unkov002_020ee290Y *) a0);
    if (((s32(*)(...)) func_ov002_020edc20)(a0, a1) != 0) {
        func_ov002_020ee218(a0, 0);
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
        return 1;
    }
    return 0;
}

s32 func_ov002_020f1978(struct Unkov002_020eddf0Z **a0) {
    return func_ov002_020eddf0(a0, 0x1e8) != 0;
}

s32 func_ov002_020f1994(struct Unkov002_020ede30Z **a0) {
    return func_ov002_020ede30(a0, -1) != 0;
}

s32 func_ov002_020f19b0(struct Unkov002_020f19b0Z *a0) {
    if (func_ov002_020ede70((struct Unkov002_020ede70Z **) a0, -1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

struct Unkov002_020f1a00B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020f1a00(struct Unkov002_020f1a00B **a0, s32 a1, s32 a2) {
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

void func_ov002_020f1a84(s32 a0, s32 a1) {
    func_ov002_020f1a90(a0, a1);
}

struct Unkov002_020f1a90B {
    /* 0000 */ struct Unkov002_020f1a90D *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f3c];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020f1a90C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ u8 pad_88[0xc];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_020f1a90D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov002_020f1a90Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1a90Y {
    /* 00 */ struct Unkov002_020f1a90Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90T {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1a90S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90_109 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1a90_110 {
    /* 00 */ struct Unkov002_020f1a90_109 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90_111 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 80 bytes smaller (0x1d8 vs 0x228); 76 words differ (first +0x0)
void func_ov002_020f1a90(struct Unkov002_020f1a90C **a0, struct Unkov002_020f1a90B *a1) {
    s32 v35 __attribute__((aligned(4)));
    s32 v34;
    struct Unkov002_020f1a90X *v33;
    s32 v32;
    s32 (*v31)(...);
    s32 v30;
    struct Unkov002_020f1a90C *v29;
    s32 v28;
    struct Unkov002_020f1a90W *v27;
    struct Unkov002_020f1a90Y *v26;
    s32 v25;
    s32 v24;
    struct Unkov002_020f1a90V *v23;
    s32 v22;
    s32 (*v21)(...);
    s32 v20;
    struct Unkov002_020f1a90C *v19;
    s32 v18;
    struct Unkov002_020f1a90U *v17;
    struct Unkov002_020f1a90T **v16;
    s32 v15;
    s32 v14;
    s32 v13;
    struct Unkov002_020f1a90S *v12;
    s32 v11;
    s32 (*v10)(...);
    s32 v9;
    struct Unkov002_020f1a90C *v8;
    s32 v7;
    struct Unkov002_020f1a90_108 *v6;
    struct Unkov002_020f1a90_110 *v5;
    struct Unkov002_020f1a90_111 *v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct Unkov002_020f1a90_111 sp18;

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
                v5 = ((struct Unkov002_020f1a90_110 * (*) (...)) func_02012f54)(v4);
                if (v5 && (u32) (v5->mUnk_04 << 0x1f) >> 0x1f != 0) {
                    v6 = (Unkov002_020f1a90_108 *) (((UnkVirtuals *) v5)->func_v11());
                    v7 = v6->mUnk_04;
                    v8 = *a0;
                    v9 = v6->mUnk_00;
                    v10 = v8->mUnk_2c;
                    v11 = v7;
                    v12 = (Unkov002_020f1a90S *) (v10(a0));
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
        v16 = (Unkov002_020f1a90T **) (((UnkVirtuals *) a1)->func_v11(v2 - 1));
        v17 = (Unkov002_020f1a90U *) (((UnkVirtuals *) v16)->func_v11());
        v18 = v17->mUnk_04;
        v19 = *a0;
        v20 = v17->mUnk_00;
        v21 = v19->mUnk_2c;
        v22 = v18;
        v23 = (Unkov002_020f1a90V *) (v21(a0));
        v24 = v20 - v23->mUnk_00;
        v25 = v22 - v23->mUnk_04;
        v20 = v24;
        v22 = v25;
        if (((s32(*)(...)) func_02003108)(v24, v25) <= 0xc000) {
            v2 = 1;
        } else {
            v26 = *(struct Unkov002_020f1a90Y **) ((u8 *) ((UnkVirtuals *) a1)->func_v13(-1) + 4);
            if (v26 && (u32) (v26->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v27 = (Unkov002_020f1a90W *) (((UnkVirtuals *) v26)->func_v11());
                v28 = v27->mUnk_04;
                v29 = *a0;
                v30 = v27->mUnk_00;
                v31 = v29->mUnk_2c;
                v32 = v28;
                v33 = (Unkov002_020f1a90X *) (v31(a0));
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

static inline s32 func_ov002_020f1cb8_inline(s32 a, u16 b) {
    return (a & (1 << b)) != 0;
}

static inline void func_ov002_020f1cb8_inline2(struct Unk020b8838 *a, s32 b) {
    a->mUnk_00 = (a->mUnk_00 & 0xffffff) | 0x2000000;
    a->mUnk_0c |= 1 << b;
}

// non-matching: regs: the ldr of data_020b99f8 first in r1 vs in r0 at +0x1c; ldr r9, [r7, #8] then lsr r2 vs ldr r2
// then lsr r9 at +0x88
void func_ov002_020f1cb8(struct Unkov002_020ee290Y *a0) {
    if (((UnkVirtuals *) a0)->func_v37() == 0) {
        return;
    }
    UnkStruct_020422a4 *v1 = data_020b99f8;
    struct Unk02012dd0Z *v2 = *(struct Unk02012dd0Z **) ((u8 *) data_ov002_021260e0 + 0x1f38);
    if ((u8) (data_020b8838[v1->vfunc_74()].mUnk_00 >> 24) > 1) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if (a0->mUnk_85c[i] != 0xffff) {
            struct Unkov002_020f1cb8 *v3 = (struct Unkov002_020f1cb8 *) func_02012dd0(v2, a0->mUnk_85c[i]);
            if (!func_ov002_020f1cb8_inline(data_020b874c.mUnk_cc, v3->mUnk_08) &&
                !func_ov002_020f1cb8_inline(data_020b874c.mUnk_c4, v3->mUnk_08)) {
                func_ov002_020f1cb8_inline2(&data_020b8838[v1->vfunc_74()], v3->mUnk_08);
                func_ov002_020fe6f0((struct Unkov002_020fe6f0Z *) v3, v3->mUnk_ba4);
            }
        }
    }
}

s32 func_ov002_020f1de4(struct Unkov002_020ee290Y *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = func_ov002_020ee290(a0, a1, a2);
    if (v1 != 0 && (a1 == 2 || a1 == 4 || a1 == 6)) {
        func_ov002_020f1cb8(a0);
    }
    return v1;
}

struct Unk02010448_13 *func_ov002_020f1e1c(struct Unk02010448_13 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_14 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_13 *func_ov002_020f1e44(struct Unk02010448_13 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_14 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020f1e74Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1e74Y {
    /* 0000 */ struct Unkov002_020f1e74Z *mUnk_00;
    /* 0004 */ s32 pad_04[1988];
    /* 1f14 */ s32 mUnk_1f14;
};

s32 func_ov002_020edde4(...);

// non-matching: regs: 5 words differ (first +0x8)
s32 func_ov002_020f1e74(s32 a0) {
    struct Unkov002_020f1e74Y *v1;
    s32 v2;

    v1 = (Unkov002_020f1e74Y *) (data_ov002_021260e0);
    v2 = *(s8 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11(-1) + 0x83c);
    if (v2 != 0 || (v2 = v1->mUnk_1f14) != 1) {
        return v2;
    }
    return func_ov002_020edde4(a0);
}

void func_ov002_020f1ec4(struct Unkov002_020f1ec4Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_13c = 0x16;
}

struct Unkov002_020f1ef8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1ef8Y {
    /* 0000 */ struct Unkov002_020f1ef8Z *mUnk_00;
    /* 0004 */ s32 pad_04[1988];
    /* 1f14 */ s32 mUnk_1f14;
};

// non-matching: regs: 5 words differ (first +0x8)
s32 func_ov002_020f1ef8(s32 a0) {
    struct Unkov002_020f1ef8Y *v1;
    s32 v2;

    v1 = (Unkov002_020f1ef8Y *) (data_ov002_021260e0);
    v2 = *(s8 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11(-1) + 0x83c);
    if (v2 != 2 || (v2 = v1->mUnk_1f14) != 1) {
        return v2;
    }
    return func_ov002_020edde4(a0);
}

void func_ov002_020f1f48(struct Unkov002_020f1f48Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_13c = 0x16;
}

struct Unk02010448_13 *func_ov002_020f1f7c(struct Unk02010448_13 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_14 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_13 *func_ov002_020f1fa4(struct Unk02010448_13 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_14 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02010448_13 *func_ov002_020f1fd4(struct Unk02010448_13 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_14 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_13 *func_ov002_020f1ffc(struct Unk02010448_13 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_14 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020f202cB {
    /* 0000 */ struct Unkov002_020f202cD *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f3c];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020f202cC {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ u8 pad_88[0xc];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_020f202cD {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov002_020f202cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f202cY {
    /* 00 */ struct Unkov002_020f202cZ *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cU {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cT {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f202cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202c_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202c_109 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f202c_110 {
    /* 00 */ struct Unkov002_020f202c_109 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202c_111 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 80 bytes smaller (0x1d8 vs 0x228); 76 words differ (first +0x0)
void func_ov002_020f202c(struct Unkov002_020f202cC **a0, struct Unkov002_020f202cB *a1) {
    s32 v35 __attribute__((aligned(4)));
    s32 v34;
    struct Unkov002_020f202cX *v33;
    s32 v32;
    s32 (*v31)(...);
    s32 v30;
    struct Unkov002_020f202cC *v29;
    s32 v28;
    struct Unkov002_020f202cW *v27;
    struct Unkov002_020f202cY *v26;
    s32 v25;
    s32 v24;
    struct Unkov002_020f202cV *v23;
    s32 v22;
    s32 (*v21)(...);
    s32 v20;
    struct Unkov002_020f202cC *v19;
    s32 v18;
    struct Unkov002_020f202cU *v17;
    struct Unkov002_020f202cT **v16;
    s32 v15;
    s32 v14;
    s32 v13;
    struct Unkov002_020f202cS *v12;
    s32 v11;
    s32 (*v10)(...);
    s32 v9;
    struct Unkov002_020f202cC *v8;
    s32 v7;
    struct Unkov002_020f202c_108 *v6;
    struct Unkov002_020f202c_110 *v5;
    struct Unkov002_020f202c_111 *v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct Unkov002_020f202c_111 sp18;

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
                v5 = ((struct Unkov002_020f202c_110 * (*) (...)) func_02012f54)(v4);
                if (v5 && (u32) (v5->mUnk_04 << 0x1f) >> 0x1f != 0) {
                    v6 = (Unkov002_020f202c_108 *) (((UnkVirtuals *) v5)->func_v11());
                    v7 = v6->mUnk_04;
                    v8 = *a0;
                    v9 = v6->mUnk_00;
                    v10 = v8->mUnk_2c;
                    v11 = v7;
                    v12 = (Unkov002_020f202cS *) (v10(a0));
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
        v16 = (Unkov002_020f202cT **) (((UnkVirtuals *) a1)->func_v11(v2 - 1));
        v17 = (Unkov002_020f202cU *) (((UnkVirtuals *) v16)->func_v11());
        v18 = v17->mUnk_04;
        v19 = *a0;
        v20 = v17->mUnk_00;
        v21 = v19->mUnk_2c;
        v22 = v18;
        v23 = (Unkov002_020f202cV *) (v21(a0));
        v24 = v20 - v23->mUnk_00;
        v25 = v22 - v23->mUnk_04;
        v20 = v24;
        v22 = v25;
        if (((s32(*)(...)) func_02003108)(v24, v25) <= 0xc000) {
            v2 = 1;
        } else {
            v26 = *(struct Unkov002_020f202cY **) ((u8 *) ((UnkVirtuals *) a1)->func_v13(-1) + 4);
            if (v26 && (u32) (v26->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v27 = (Unkov002_020f202cW *) (((UnkVirtuals *) v26)->func_v11());
                v28 = v27->mUnk_04;
                v29 = *a0;
                v30 = v27->mUnk_00;
                v31 = v29->mUnk_2c;
                v32 = v28;
                v33 = (Unkov002_020f202cX *) (v31(a0));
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

struct Unkov002_020f2254B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020f2254(struct Unkov002_020f2254B **a0, s32 a1, s32 a2) {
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
