#include "ov002/code_020ee594.h"
#include "main/code_02000b98.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ef150.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "ov002/code_02106254.h"
#include "ov002/code_020f7514.h"
#include "main/code_02020bd4.h"
#include "code_02076ecc.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"

extern u8 data_ov002_02121e80[];
s32 func_02003880(...);
s32 func_0202208c(...);

u8 data_ov002_02121e80[12] = {0x54, 0x6f, 0x75, 0x63, 0x68, 0x25, 0x30, 0x33, 0x64, 0, 0, 0};

s32 UnkStruct_020ed9e8::func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0 &&
        (a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
        (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
        struct Unk0200d140C v1;

        func_0200d140((struct Unk0200d140 *) &a1->mUnk_b0, (struct Unk0200d140B *) func_v11(), &v1);
        struct Unk0200327cB v3 = mUnk_7f4;
        v3.mUnk_00 += v1.mUnk_00;
        v3.mUnk_04 += v1.mUnk_04;
        struct Unk0200327cB v2;
        v2.mUnk_00 = 0x10000;
        v2.mUnk_04 = 0x18000;
        v2.mUnk_08 = 0xe0000;
        v2.mUnk_0c = 0x98000;
        if (func_02003880(&v3, &v2) != 0) {
            if (mUnk_878 == 0) {
                if (mUnk_858 == 0) {
                    func_ov002_020da430((struct Unkov002_020db5b4Y *) a1);
                    func_0205c4b0(&data_020bd32c, 0, (s16) mUnk_870);
                    a1->mUnk_1f48->mUnk_18 = 1;
                    func_ov002_021068a8(a1->mUnk_1f48, 2, 1, 1, 0);
                    func_ov002_020f7764(0x3f0, 0xb4);
                    func_0202208c(((u8 *) &data_020b617c), 4);
                    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, (s32) mUnk_804);
                }
            } else {
                struct Unk02021700B *v5 = func_02021700(&data_ov002_021260e0->mUnk_2030);
                if (v5 != 0) {
                    char v4[32];

                    *--mUnk_880 = mUnk_08;
                    OS_SPrintf(v4, (const char *) data_ov002_02121e80, mUnk_878);
                    func_02066e08(mUnk_87c, v5, v4, 1);
                }
            }
        }
        return 1;
    }
    return 0;
}

struct Unkov002_020ee804_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x830];
    /* 838 */ struct Unkov002_020ee804C *mUnk_838;
    /* 83c */ u8 pad_83c[0x1c];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0xc4];
    /* 920 */ struct Unkov002_020ee804D *mUnk_920;
};

struct Unkov002_020ee804B {
    /* 0000 */ u8 pad_00[0x1f14];
    /* 1f14 */ s32 mUnk_1f14;
};

struct Unkov002_020ee804C {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
};

struct Unkov002_020ee804D {
    /* 00 */ u8 pad_00[0x13];
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
};

struct Unkov002_020df420B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
};

struct Unkov002_02126158_3 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ void *mUnk_08;
    /* 00c */ u8 pad_0c[0x48];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x8];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u8 pad_70[0x4];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unkov002_020df3acB **mUnk_78;
    /* 07c */ u8 pad_7c[0x250];
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ u8 pad_2d0[0xd0];
    /* 3a0 */ s32 mUnk_3a0;
    /* 3a4 */ u8 pad_3a4[0x110];
    /* 4b4 */ struct Unkov002_020df420B_4 mUnk_4b4[3];
    /* 4f0 */ u8 pad_4f0[0x10];
    /* 500 */ u8 mUnk_500;
    /* 501 */ u8 pad_501[0x2a7];
    /* 7a8 */ struct Unkov002_020ee804_2 *mUnk_7a8;
    /* 7ac */ struct Unkov002_0211f668 *mUnk_7ac;
};

s32 UnkStruct_020ed9e8::func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
    struct Unk0205f2b4 *v1;
    UnkStruct_020f97d4 *v2;
    struct Unk0205f25c *v3;

    if (a1->mUnk_1f14 == 2 && mUnk_04_0 && mUnk_858 != 2 && (v1 = mUnk_920) != 0 &&
        (v2 = (UnkStruct_020f97d4 *) data_ov002_021261ec.mUnk_7a8) != 0 && (v3 = v2->mUnk_838) != 0 &&
        ((struct Unkov002_020ee804C *) v3)->mUnk_30 == ((struct Unkov002_020ee804D *) v1)->mUnk_13 &&
        ((struct Unkov002_020ee804C *) v3)->mUnk_31 >= ((struct Unkov002_020ee804D *) v1)->mUnk_14) {
        return 1;
    }
    return 0;
}

void UnkStruct_020ed9e8::func_v4(UnkStruct_020d3fe4 *a1) {
    s32 v1;

    v1 = mUnk_858;
    if (v1 == 2 || v1 == 6) {
        return;
    }
    func_ov002_020dabcc((s32(****)(...)) & a1->mUnk_1df8, 1, this);
}

void UnkStruct_020ed9e8::func_v5(UnkStruct_020d3fe4 *a1) {
    if (data_ov002_021298b0.mUnk_14 != (s32) mUnk_804) {
        return;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
}

s32 UnkStruct_020ed9e8::func_v3(UnkStruct_020d3fe4 *a1) {
    if (data_ov002_021298b0.mUnk_14 != (s32) mUnk_804) {
        return 0;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
    return 1;
}

struct Unk020114d4_24 {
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

struct Unkov002_020ee594B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020dd0dc_2 *mUnk_08;
    /* 0c */ struct Unkov002_020dd0dc_2 *mUnk_0c;
};

struct Unkov003_0211e4dc_48 {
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

struct Unk02052a1c_26 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_26 {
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
    /* 088 */ struct Unk02052a1c_26 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_48 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_48 mUnk_1e8;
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

struct Unkov003_020f1e6c_23 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_23 {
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
    /* 07c */ struct Unkov003_020f1e6c_23 mUnk_7c[1];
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

struct Unk0204f2c4_23 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_23 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_26 mUnk_1f8;
};

struct Unkov002_020dd0dc_2 {
    /* 000 */ struct Unkov002_020ee594 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x13c];
    /* 148 */ struct Unk020114d4_24 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x8];
    /* 1d8 */ struct Unk0204f2c4_23 mUnk_1d8;
    /* 7dc */ u8 pad_7dc[0x18];
    /* 7f4 */ struct Unkov002_020ee594B_2 mUnk_7f4;
    /* 804 */ s32 mUnk_804;
    /* 808 */ u8 pad_808[0x1c];
    /* 824 */ u8 mUnk_824[0x14];
    /* 838 */ struct Unkov002_020dd0dcC *mUnk_838;
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u8 pad_83e[0x2];
    /* 840 */ u8 mUnk_840[0x4];
    /* 844 */ s32 *mUnk_844;
    /* 848 */ u8 pad_848[0x10];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s16 mUnk_85c;
    /* 85e */ u8 pad_85e[0x2];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xc];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x4];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
    /* 884 */ u8 pad_884[0x9c];
    /* 920 */ struct Unkov002_020dd0dcD *mUnk_920;
};

// non-matching: order: 1 word differs (first +0x18)
s32 func_ov002_020ee90c(struct Unkov002_020dd0dc_2 *a0) {
    struct Unkov002_020dd0dc_2 *v1;

    v1 = a0->mUnk_7f4.mUnk_08;
    if (v1) {
        a0 = a0->mUnk_7f4.mUnk_0c;
        if (a0) {
            if (v1 <= a0) {
                v1 = a0;
            }
            return (s32) v1 / 2;
        }
    }
    return 0;
}

struct Unkov002_020ee93cZ {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[531];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[5];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 pad_874[1];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
};

struct Unkov002_020ee93cY {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ee93cX {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_020ee93cW {
    /* 0000 */ struct Unkov002_020ee93cY *mUnk_00;
    /* 0004 */ s32 pad_04[1988];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 pad_1f1c[11];
    /* 1f48 */ struct Unkov002_020ee93cX *mUnk_1f48;
};

// non-matching: size: 16 bytes larger (0x1e4 vs 0x1d4); 15 words differ (first +0x84)
s32 func_ov002_020ee93c(struct Unkov002_020ee93cZ *a0, struct Unkov002_020ee93cW *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 sp4[32];

    v1 = a1->mUnk_1f14;
    if (v1 == 1) {
        v2 = a1->mUnk_1f18;
        if (v2 == 0) {
            if (*(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f4) != 0 &&
                *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f4) != 1 &&
                *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f4) != 2) {
                return 0;
            }
            if (*(s8 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x83c) >= 0) {
                if (*(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x870) != 0) {
                    return 0;
                }
            }
            if (a0->mUnk_878 == 0) {
                if (a0->mUnk_858 == 0) {
                    ((s32(*)(...)) func_ov002_020da430)(a1);
                    ((s32(*)(...)) func_0205c4b0)(((u8 *) &data_020bd32c), 0, (s16) a0->mUnk_870);
                    a1->mUnk_1f48->mUnk_18 = 1;
                    ((s32(*)(...)) func_ov002_021068a8)(a1->mUnk_1f48, 2, 1, 1, 0);
                    ((s32(*)(...)) func_ov002_020f7764)(a0, 0x3f0, 0xb4);
                    ((s32(*)(...)) func_0202208c)(((u8 *) &data_020b617c), 4);
                }
            } else {
                v3 = ((s32(*)(...)) func_02021700)((*(s32 *) &data_ov002_021260e0) + 0x2030);
                if (v3 != 0) {
                    a0->mUnk_880 = (a0->mUnk_880 - 1);
                    *(a0->mUnk_880 - 1) = a0->mUnk_08;
                    ((s32(*)(...)) OS_SPrintf)(sp4, ((u8 *) &data_ov002_02121e80), a0->mUnk_878);
                    ((s32(*)(...)) func_02066e08)(a0->mUnk_87c, v3, sp4, 1);
                }
            }
            return 1;
        }
    }
    return 0;
}

struct Unkov002_020eeb10B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eeb10_3 {
    /* 000 */ struct Unkov002_020f7e0c_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x4e8];
    /* 5e0 */ struct Unkov002_020f7e0cC *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eeb10B_3 mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020fae70 *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eeb10C *mUnk_920;
};

struct Unkov002_020f7e0c_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020eeb10C {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
};

struct Unkov002_020eeb10Z {
    /* 00 */ struct Unkov002_020eeb10B_3 mUnk_00;
};

s32 func_ov002_020f7e0c(...);

// non-matching: size, frame: 32 bytes smaller (0x120 vs 0x140); 54 words differ (first +0x18)
void func_ov002_020eeb10(struct Unkov002_020eeb10_3 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov002_020eeb10C *v1 __attribute__((aligned(4)));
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
    s32 v13;
    struct Unkov002_020eeb10Z sp0;

    func_ov002_020f7e0c(a0, a1, a2, a3);
    v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0.mUnk_00 = a0->mUnk_820;
    v4 = sp0.mUnk_00.mUnk_0c;
    v5 = sp0.mUnk_00.mUnk_08;
    v6 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 << 0xc);
    v7 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 << 0xc) - (v5 >> 1);
    sp0.mUnk_00.mUnk_04 = v6 - (v4 >> 1);
    sp0.mUnk_00.mUnk_00 = v7;
    sp0.mUnk_00.mUnk_08 = v5;
    sp0.mUnk_00.mUnk_0c = v4;
    v8 = a0->mUnk_834;
    a0->mUnk_820.mUnk_00 = v7;
    a0->mUnk_820.mUnk_04 = sp0.mUnk_00.mUnk_04;
    a0->mUnk_820.mUnk_08 = sp0.mUnk_00.mUnk_08;
    a0->mUnk_820.mUnk_0c = sp0.mUnk_00.mUnk_0c;
    a0->mUnk_834 = v8;
    sp0.mUnk_00.mUnk_00 = a0->mUnk_840;
    sp0.mUnk_00.mUnk_04 = a0->mUnk_844;
    v9 = a0->mUnk_848;
    sp0.mUnk_00.mUnk_08 = v9;
    v10 = a0->mUnk_84c;
    sp0.mUnk_00.mUnk_0c = v10;
    v11 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 << 0xc);
    v12 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 << 0xc) - (v9 >> 1);
    sp0.mUnk_00.mUnk_00 = v12;
    sp0.mUnk_00.mUnk_04 = v11 - (v10 >> 1);
    sp0.mUnk_00.mUnk_08 = v9;
    sp0.mUnk_00.mUnk_0c = v10;
    v13 = a0->mUnk_854;
    a0->mUnk_840 = v12;
    a0->mUnk_844 = sp0.mUnk_00.mUnk_04;
    a0->mUnk_848 = sp0.mUnk_00.mUnk_08;
    a0->mUnk_84c = sp0.mUnk_00.mUnk_0c;
    a0->mUnk_854 = v13;
}

struct Unkov002_020eec50B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eec50_3 {
    /* 000 */ struct Unkov002_020f7ea8_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4f0];
    /* 5e0 */ struct Unkov002_020f7ea8C *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eec50B_3 mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020faf1c *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eec50C *mUnk_920;
};

struct Unkov002_020f7ea8_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020eec50C {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
};

struct Unkov002_020eec50Z {
    /* 00 */ struct Unkov002_020eec50B_3 mUnk_00;
};

s32 func_ov002_020f7ea8(...);

// non-matching: size, frame: 32 bytes smaller (0x120 vs 0x140); 54 words differ (first +0x18)
void func_ov002_020eec50(struct Unkov002_020eec50_3 *a0, s32 a1, s32 a2) {
    struct Unkov002_020eec50C *v1 __attribute__((aligned(4)));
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
    s32 v13;
    struct Unkov002_020eec50Z sp0;

    func_ov002_020f7ea8(a0, a1, a2);
    v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0.mUnk_00 = a0->mUnk_820;
    v4 = sp0.mUnk_00.mUnk_0c;
    v5 = sp0.mUnk_00.mUnk_08;
    v6 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 << 0xc);
    v7 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 << 0xc) - (v5 >> 1);
    sp0.mUnk_00.mUnk_04 = v6 - (v4 >> 1);
    sp0.mUnk_00.mUnk_00 = v7;
    sp0.mUnk_00.mUnk_08 = v5;
    sp0.mUnk_00.mUnk_0c = v4;
    v8 = a0->mUnk_834;
    a0->mUnk_820.mUnk_00 = v7;
    a0->mUnk_820.mUnk_04 = sp0.mUnk_00.mUnk_04;
    a0->mUnk_820.mUnk_08 = sp0.mUnk_00.mUnk_08;
    a0->mUnk_820.mUnk_0c = sp0.mUnk_00.mUnk_0c;
    a0->mUnk_834 = v8;
    sp0.mUnk_00.mUnk_00 = a0->mUnk_840;
    sp0.mUnk_00.mUnk_04 = a0->mUnk_844;
    v9 = a0->mUnk_848;
    sp0.mUnk_00.mUnk_08 = v9;
    v10 = a0->mUnk_84c;
    sp0.mUnk_00.mUnk_0c = v10;
    v11 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 << 0xc);
    v12 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 << 0xc) - (v9 >> 1);
    sp0.mUnk_00.mUnk_00 = v12;
    sp0.mUnk_00.mUnk_04 = v11 - (v10 >> 1);
    sp0.mUnk_00.mUnk_08 = v9;
    sp0.mUnk_00.mUnk_0c = v10;
    v13 = a0->mUnk_854;
    a0->mUnk_840 = v12;
    a0->mUnk_844 = sp0.mUnk_00.mUnk_04;
    a0->mUnk_848 = sp0.mUnk_00.mUnk_08;
    a0->mUnk_84c = sp0.mUnk_00.mUnk_0c;
    a0->mUnk_854 = v13;
}

struct Unkov002_020eed90B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020eed90_3 {
    /* 000 */ struct Unkov002_020f7f40B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4f0];
    /* 5e0 */ struct Unkov002_020f7f40D *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x4c];
    /* 820 */ struct Unkov002_020eed90B_3 mUnk_820;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ s32 mUnk_834;
    /* 838 */ struct Unkov002_020fafc8 *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xbc];
    /* 920 */ struct Unkov002_020eed90C *mUnk_920;
};

struct Unkov002_020f7f40B_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020eed90C {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
};

struct Unkov002_020eed90Z {
    /* 00 */ struct Unkov002_020eed90B_3 mUnk_00;
};

s32 func_ov002_020f7f40(...);

// non-matching: size, frame: 32 bytes smaller (0x120 vs 0x140); 54 words differ (first +0x18)
void func_ov002_020eed90(struct Unkov002_020eed90_3 *a0, s32 a1) {
    struct Unkov002_020eed90C *v1 __attribute__((aligned(4)));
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
    s32 v13;
    struct Unkov002_020eed90Z sp0;

    func_ov002_020f7f40(a0, a1);
    v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0.mUnk_00 = a0->mUnk_820;
    v4 = sp0.mUnk_00.mUnk_0c;
    v5 = sp0.mUnk_00.mUnk_08;
    v6 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 << 0xc);
    v7 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 << 0xc) - (v5 >> 1);
    sp0.mUnk_00.mUnk_04 = v6 - (v4 >> 1);
    sp0.mUnk_00.mUnk_00 = v7;
    sp0.mUnk_00.mUnk_08 = v5;
    sp0.mUnk_00.mUnk_0c = v4;
    v8 = a0->mUnk_834;
    a0->mUnk_820.mUnk_00 = v7;
    a0->mUnk_820.mUnk_04 = sp0.mUnk_00.mUnk_04;
    a0->mUnk_820.mUnk_08 = sp0.mUnk_00.mUnk_08;
    a0->mUnk_820.mUnk_0c = sp0.mUnk_00.mUnk_0c;
    a0->mUnk_834 = v8;
    sp0.mUnk_00.mUnk_00 = a0->mUnk_840;
    sp0.mUnk_00.mUnk_04 = a0->mUnk_844;
    v9 = a0->mUnk_848;
    sp0.mUnk_00.mUnk_08 = v9;
    v10 = a0->mUnk_84c;
    sp0.mUnk_00.mUnk_0c = v10;
    v11 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 << 0xc);
    v12 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 << 0xc) - (v9 >> 1);
    sp0.mUnk_00.mUnk_00 = v12;
    sp0.mUnk_00.mUnk_04 = v11 - (v10 >> 1);
    sp0.mUnk_00.mUnk_08 = v9;
    sp0.mUnk_00.mUnk_0c = v10;
    v13 = a0->mUnk_854;
    a0->mUnk_840 = v12;
    a0->mUnk_844 = sp0.mUnk_00.mUnk_04;
    a0->mUnk_848 = sp0.mUnk_00.mUnk_08;
    a0->mUnk_84c = sp0.mUnk_00.mUnk_0c;
    a0->mUnk_854 = v13;
}

struct Unk020a20ec_14 {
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

struct Unkov003_020f7a00_13 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_13 {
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
    /* b0 */ struct Unkov003_020f7a00_13 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_13 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_13 mUnk_04;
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

struct Unk02012ae0_30 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_29 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_29 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_30 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_29 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_30 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_29 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_29 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_30 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_30 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_29 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_48 mUnk_260;
    /* 298 */ struct Unk02012ae0_30 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_12 {
    /* 0000 */ struct Unk020a20ec_14 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_13 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_14 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_14 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_26 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_14 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_30 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_14 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_14 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_13 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_14 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_14 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_14 *mUnk_3e20;
};

struct Unk02010448_12 *func_ov002_020eeed0(struct Unk02010448_12 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_13 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02009064_41 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_41 *mUnk_28;
    /* 2c */ struct Unk02009064_41 *mUnk_2c;
};

struct Unk02010448_12 *func_ov002_020eeef8(struct Unk02010448_12 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_13 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020eef28_4 {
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

extern u8 data_ov002_02121ecc[];
extern u8 data_ov002_02121f3c[];
extern u8 data_ov002_02121fac[];
s32 func_ov002_020ed9e8(...);

struct Unkov002_020eef28_4 *func_ov002_020eef28(struct Unkov002_020eef28_4 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02121ecc;
    a0->mUnk_1d4 = data_ov002_02121f3c;
    a0->mUnk_7f0 = data_ov002_02121fac;
    return a0;
}

struct Unkov002_020eef60B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020eef60(struct Unkov002_020eef60B **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020eef88(struct Unkov002_020eef88Z *a0) {
    if (func_ov002_020edc20(a0) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
        return 1;
    }
    return 0;
}

s32 func_ov002_020eefd0(struct Unkov002_020eefd0Z *a0) {
    if (func_ov002_020eddf0((struct Unkov002_020eddf0Z **) a0, 0x1e8) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

s32 func_ov002_020ef020(struct Unkov002_020ef020Z *a0) {
    if (func_ov002_020ede30((struct Unkov002_020ede30Z **) a0, -1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

s32 func_ov002_020ef070(struct Unkov002_020ef070Z *a0) {
    if (func_ov002_020ede70((struct Unkov002_020ede70Z **) a0, -1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

struct Unkov002_020ef0c0B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020ef0c0(struct Unkov002_020ef0c0B **a0, s32 a1, s32 a2) {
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

void func_ov002_020ef144(s32 a0, s32 a1) {
    func_ov002_020ef150(a0, a1);
}
