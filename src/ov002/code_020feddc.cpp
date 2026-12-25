#include "ov002/code_020feddc.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_02003060.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0201071c.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "main/code_0205d0e8.h"

struct Unkov002_020feddcZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020feddcY {
    /* 000 */ s32 pad_00[972];
    /* f30 */ s32 mUnk_f30;
};

struct Unkov002_020feddcX {
    /* 0000 */ struct Unkov002_020feddcZ *mUnk_00;
    /* 0004 */ s32 pad_04[1023];
    /* 1000 */ struct Unkov002_020feddcY mUnk_1000;
};

struct Unkov002_020feddcW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020feddcV {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020feddcU {
    /* 000 */ struct Unkov002_020feddcV *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[543];
    /* 884 */ s32 mUnk_884;
};

struct Unkov002_020feddcT {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020feddcS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020feddc_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020feddc_109 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov002_020feddcW *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 4 bytes smaller (0x234 vs 0x238); 60 words differ (first +0x20)
s32 func_ov002_020feddc(s32 a0, struct Unkov002_020feddc_109 a1) {
    struct Unkov002_020feddcX *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020feddcX *v4;
    s32 v5;
    u32 v6;
    struct Unkov002_020feddcW *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unkov002_020feddcY *v17;
    s32 v18;
    struct Unkov002_020feddcX *v19;
    struct Unkov002_020feddcU *v20;
    struct Unkov002_020feddcT *v21;
    struct Unkov002_020feddcS *v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unkov002_020feddc_108 sp20;
    struct Unkov002_020feddc_108 sp28;

    v1 = (*(struct Unkov002_020feddcX **) &data_ov002_021260e0);
    v2 = a1.mUnk_04;
    v3 = a1.mUnk_08;
    v4 = v1;
    v5 = a1.mUnk_0c;
    v6 = a1.mUnk_10;
    v7 = a1.mUnk_14;
    v8 = a1.mUnk_18;
    v9 = 0x2710000;
    v10 = -1;
    v11 = ((s32(*)(...)) func_ov002_020da0e0)(v1);
    v12 = 0;
    if (v11 > 0) {
        v13 = v6 >> 1;
        v14 = ((s16 *) &data_0209cb44)[((u16) ((v13 << 0x10) / 0x168) >> 4 << 1) + 1];
        v15 = ((s16 *) &data_0209cb44)[(v3 >> 4 << 1) + 1];
        v16 = ((s16 *) &data_0209cb44)[v3 >> 4 << 1];
        v17 = &v4->mUnk_1000;
        v18 = a1.mUnk_00;
        do {
            v19 = v4;
            v20 = (Unkov002_020feddcU *) (((UnkVirtuals *) v19)->func_v11(v12));
            if ((u32) (v20->mUnk_04 << 0x1f) >> 0x1f != 0 && (v11 <= 1 || v17->mUnk_f30 == v20->mUnk_884)) {
                v21 = (Unkov002_020feddcT *) (((UnkVirtuals *) v20)->func_v11());
                if (v8 <= 0 ||
                    ((s32(*)(...)) func_02003108)(v21->mUnk_00 - v7->mUnk_00, v21->mUnk_04 - v7->mUnk_04) <= v8) {
                    v22 = (Unkov002_020feddcS *) (((UnkVirtuals *) v20)->func_v11());
                    v23 = v22->mUnk_00 - v18;
                    sp28.mUnk_00 = v23;
                    v24 = v22->mUnk_04 - v2;
                    sp28.mUnk_04 = v24;
                    v25 = ((s32(*)(...)) func_02003108)(v23, v24);
                    if (v25 <= v5) {
                        if (v6 == 0 && v25 < v9) {
                            v9 = v25;
                            v10 = v12;
                        }
                        if (v25 == 0) {
                            v10 = v12;
                            break;
                        }
                        sp20.mUnk_00 = v15;
                        sp20.mUnk_04 = v16;
                        v26 = ((s32(*)(...)) func_0200316c)(&sp20, &sp28);
                        if (v26 != 0 && (s32) ((((s64) v26 << 0xc) / (s64) v25)) > v14 && v25 < v9) {
                            v9 = v25;
                            v10 = v12;
                        }
                    }
                }
            }
            v12++;
        } while (v12 < v11);
    }
    return v10;
}

struct Unkov003_020f8770_6 {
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

struct Unk020114d4_25 {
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

struct Unk02011884_6 {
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

struct Unk02010b3cD_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cC_6 {
    /* 00 */ struct Unk02010b3cD_8 mUnk_00;
};

struct Unk020139d8_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cC_6 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_020dc34c_6 {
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

struct Unk02013d90_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_49 {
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

struct Unk02052a1c_28 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_28 {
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
    /* 088 */ struct Unk02052a1c_28 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_49 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_49 mUnk_1e8;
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

struct Unkov003_020f1e6c_24 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_24 {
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
    /* 07c */ struct Unkov003_020f1e6c_24 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_6 **mUnk_c0;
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

struct Unk0204f2c4_24 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_24 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_28 mUnk_1f8;
};

struct Unk020108b8_6 {
    /* 0000 */ struct Unkov003_020f6bdc *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_6 mUnk_20;
    /* 00b0 */ struct Unk020139d8_6 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_23 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_25 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_24 mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_6 mUnk_160c;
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
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770_6 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_23 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_020f6bdc {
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

struct Unkov002_020ff014Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff014Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 8 bytes smaller (0x5c vs 0x64); 8 words differ (first +0x8)
s32 func_ov002_020ff014(struct Unk020108b8_6 *a0, s32 a1, s32 a2, u8 *a3, s32 a4) {
    struct Unkov002_020ff014Z *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov002_020ff014Y sp10;

    v1 = (Unkov002_020ff014Z *) (a0->mUnk_00->mUnk_2c());
    v2 = v1->mUnk_04;
    sp10.mUnk_00 = v1->mUnk_00;
    sp10.mUnk_04 = v2;
    return ((s32(*)(...)) func_ov002_020feddc)(a0, sp10.mUnk_00, sp10.mUnk_04, a0->mUnk_124, a1, a2, a3, a4);
}

struct Unkov002_020ff078 {
    /* 000 */ struct Unkov002_020ff078B *mUnk_00;
    /* 004 */ u8 pad_04[0x120];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x48a];
    /* 5b0 */ struct Unkov002_020ff078D **mUnk_5b0;
    /* 5b4 */ u8 pad_5b4[0x284];
    /* 838 */ struct Unkov002_0211e3ccB *mUnk_838;
};

struct Unkov002_020ff078B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff078D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff078Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff078Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff078X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ff078(struct Unkov002_020ff078 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct V2 {
        s32 x, y;
    };
    struct Unkov002_020ff078D **v1 __attribute__((aligned(4)));
    struct Unkov002_020ff078Z *v2;
    s32 v3;
    struct Unkov002_020ff078Y *v4;
    s32 v5;
    struct Unkov002_020ff078X *v6;
    struct Unkov002_020ff078X sp10;

    v1 = a0->mUnk_5b0;
    if (!v1) {
        v2 = (Unkov002_020ff078Z *) (((UnkVirtuals *) a0)->func_v11());
        s32 tV5 = v2->mUnk_00;
        v3 = v2->mUnk_04;
        sp10.mUnk_00 = tV5;
        sp10.mUnk_04 = v3;
    } else {
        v4 = (Unkov002_020ff078Y *) (((UnkVirtuals *) v1)->func_v11());
        s32 tV11 = v4->mUnk_00;
        v5 = v4->mUnk_04;
        sp10.mUnk_00 = tV11;
        sp10.mUnk_04 = v5;
    }
    v6 = &sp10;
    ((s32(*)(...)) func_ov002_020feddc)(a0, *(V2 *) &v6->mUnk_00, a0->mUnk_124, a1, a2, a3, a4);
}

struct Unkov002_020ff110Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff110Y {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u8 mUnk_22;
};

struct Unkov002_020ff110X {
    /* 000 */ struct Unkov002_020ff110Z *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[463];
    /* 838 */ struct Unkov002_020ff110Y *mUnk_838;
};

struct Unkov002_020ff110W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff110V {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020ff110U {
    /* 000 */ struct Unkov002_020ff110V *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[465];
    /* 840 */ s32 mUnk_840;
};

struct Unkov002_020ff110T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff110S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020ff110(struct Unkov002_020ff110X *a0, s32 a1, s32 a2) {
    struct Unkov002_020ff110W **v1;
    struct Unkov002_020ff110U *v2;
    struct Unkov002_020ff110T *v3;
    struct Unkov002_020ff110S *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = (*(struct Unkov002_020ff110W ***) &data_ov002_021260e0);
    v2 = (Unkov002_020ff110U *) (((UnkVirtuals *) v1)->func_v11(a1));
    if (v2->mUnk_840 == 0) {
        v3 = (Unkov002_020ff110T *) (((UnkVirtuals *) v2)->func_v11());
        struct Unk020031ac w = *(struct Unk020031ac *) v3;
        v6 = (Unkov002_020ff110S *) (((UnkVirtuals *) a0)->func_v11());
        v7 = w.mUnk_00 - v6->mUnk_00;
        w.mUnk_00 = v7;
        v8 = w.mUnk_04 - v6->mUnk_04;
        w.mUnk_04 = v8;
        v9 = func_02003108(v7, v8);
        v10 = a0->mUnk_838->mUnk_22;
        v11 = v2->mUnk_f4 + v2->mUnk_f8 - (a0->mUnk_f4 + a0->mUnk_f8);
        if (v9 <= v10 << 0xc && func_02003228(v11) < 0x20000) {
            if (((UnkVirtuals *) v2)->func_v34(w.mUnk_00, v8, 0x14, a2, 0x1e, 0x10) != 0) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x1d);
                return 1;
            }
        }
    }
    return 0;
}

void func_ov002_020ff234(struct Unkov002_020e914c *a0, s32 a1) {
    struct Unkov002_020ffd3c *v1;
    s32 v2;

    a0->mUnk_bc0 = a1;
    v1 = a0->mUnk_a9c;
    v2 = data_ov002_0211fae8[a1];
    if (v1 == 0) {
        return;
    }
    func_ov002_020fb4dc(a0, func_ov002_020ffd3c(v1, v2));
}

void func_ov002_020ff26c(struct Unkov002_020ff26c *a0, s32 a1, s32 a2) {
    switch (a1) {
        default:
            if (a1 == 2) {
                a0->mUnk_a98 = a2;
            }
            break;
        case 0:
            a0->mUnk_a90 = a2;
            break;
        case 1:
            a0->mUnk_a94 = a2;
            break;
    }
}

void func_ov002_020ff298(struct Unkov002_020e914c *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_85f = a1;
    v1 = a0->mUnk_85f;
    switch (v1) {
        case 0:
        default:
            v2 = a0->mUnk_a90;
            break;
        case 1:
            v2 = a0->mUnk_a94;
            break;
        case 2:
            v2 = a0->mUnk_a98;
            break;
    }
    func_ov002_020ff234(a0, v2);
}

struct Unk0205646c_3 {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x17c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk0205646cB *mUnk_198;
};

struct Unkov002_020fe91cC_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fe91cD_4 {
    /* 00 */ u8 pad_00[0x28];
};

struct Unkov002_020f7d84_4 {
    /* 000 */ struct Unkov002_020fe91c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x38];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x594];
    /* 5e0 */ struct Unkov002_020fab50C *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x34];
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ u8 pad_810[0x28];
    /* 838 */ struct Unkov002_020fe91cB *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ u8 pad_860[0x16];
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0x228];
    /* aa0 */ struct Unkov002_020fe91cC_4 mUnk_aa0;
    /* aa2 */ u8 pad_aa2[0x102];
    /* ba4 */ s32 mUnk_ba4;
    /* ba8 */ s32 mUnk_ba8;
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u16 mUnk_bb4;
    /* bb6 */ u16 mUnk_bb6;
    /* bb8 */ u16 mUnk_bb8;
    /* bba */ u8 pad_bba[0x2];
    /* bbc */ s32 mUnk_bbc;
    /* bc0 */ s32 mUnk_bc0;
    /* bc4 */ u8 mUnk_bc4;
    /* bc5 */ u8 mUnk_bc5;
    /* bc6 */ u8 pad_bc6[0x2];
    /* bc8 */ s32 mUnk_bc8;
    /* bcc */ s32 mUnk_bcc;
    /* bd0 */ u8 mUnk_bd0;
    /* bd1 */ u8 mUnk_bd1;
    /* bd2 */ u8 mUnk_bd2;
    /* bd3 */ u8 mUnk_bd3;
    /* bd4 */ u16 mUnk_bd4;
    /* bd6 */ u8 pad_bd6[0x2];
    /* bd8 */ struct Unkov002_020fe91cD_4 mUnk_bd8;
    /* c00 */ u8 mUnk_c00;
    /* c01 */ u8 pad_c01[0x3];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ struct Unk0205646c_3 mUnk_c08;
};

struct Unk020bd32c_12 {
    /* 00 */ struct Unkov026_020df464_6 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_020d4140E_5 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_6 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_6 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_6 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_6 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_5 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_6 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_6 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_6 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_6 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_5 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_6 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_6 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_6 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_6 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

s32 func_ov002_020ff2dc(struct Unkov002_020f7d84_4 *a0) {
    struct Unk020bd32c_12 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (Unk020bd32c_12 *) (&data_020bd32c);
    v2 = a0->mUnk_08;
    v3 = 1;
    if ((v1->mUnk_00->mUnk_1ce8[v1->mUnk_04] & (1 << (u16) v2)) == 0) {
        v3 = 0;
    }
    if (v3 != 0) {
        return 1;
    }
    for (v4 = 0; v4 < 4; v4++) {
        for (v5 = 0; v5 < func_0205cbb4(v1, v4); v5++) {
            if (v2 == func_0205ccf0(v1, v5, v4)) {
                return 1;
            }
        }
    }
    return 0;
}

struct Unkov002_020f7d84_4 *func_ov002_020ff450(struct Unkov002_020f7d84_4 *a0);

void func_ov002_020ff388(struct Unkov002_020f7d84 *a0) {
    struct Unkov002_020f7d84_4 *v1;

    v1 = func_ov002_020ff450((struct Unkov002_020f7d84_4 *) a0);
    if (!v1) {
        return;
    }
    ((UnkVirtuals *) v1)->func_v7();
    func_0205d2ec(&data_020bd32c, ((u32) v1->mUnk_08 >> 16) & 0xfff, (u16) v1->mUnk_08, 1);
}

void func_ov002_020ff3d0(struct Unkov002_020f7d84 *a0) {
    struct Unkov002_020f7d84_4 *v1;

    if (func_ov002_020ff2dc((struct Unkov002_020f7d84_4 *) a0)) {
        return;
    }
    v1 = func_ov002_020ff450((struct Unkov002_020f7d84_4 *) a0);
    if (!v1) {
        return;
    }
    ((UnkVirtuals *) v1)->func_v6();
    ((UnkVirtuals *) v1)->func_v10(((UnkVirtuals *) a0)->func_v11());
    func_0205d2ec(&data_020bd32c, ((u32) v1->mUnk_08 >> 16) & 0xfff, (u16) v1->mUnk_08, 0);
}

struct Unkov002_0211fb68B_15 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_17 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

struct Unk0203fdd8_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f4d20_15 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_49 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_49 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_49 mUnk_ea4;
    /* edc */ u8 pad_edc[0x38];
    /* f14 */ s32 mUnk_f14;
    /* f18 */ s32 mUnk_f18;
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x4];
    /* f24 */ s32 mUnk_f24;
    /* f28 */ s32 mUnk_f28;
    /* f2c */ s32 mUnk_f2c;
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ struct Unk020c15a8_17 *mUnk_f38;
    /* f3c */ struct Unk020c15a8_17 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8_17 *mUnk_f40;
};

struct Unkov002_020f162cC_15 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ u8 mUnk_18c[0x20];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ u8 pad_1b8[0x4];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f6de4_14 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_15 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8_17 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_17 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_15 mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70_17 mUnk_2000;
};

struct Unkov002_020d3894B_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_19 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020e3c00C_19 mUnk_70;
};

struct Unkov002_020f4670_15 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_15 {
    /* 0000 */ struct Unkov002_0211fb68B_15 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_19 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_14 mUnk_2fc;
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ s16 mUnk_232c;
    /* 232e */ u8 pad_232e[0x2];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x4];
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x2b];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 pad_2388[0x4];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ struct Unkov002_020f51d0B *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x2bc8];
    /* 5000 */ struct Unkov002_020f4670_15 mUnk_5000;
};

struct Unkov003_02115bac_18 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_17 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_18 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov002_020f7d84_4 *func_ov002_020ff450(struct Unkov002_020f7d84_4 *a0) {
    struct Unkov002_021260e0_15 *v1 __attribute__((aligned(4)));
    u32 v2;
    struct Unk020c15a8_17 *v3;
    u32 v5;
    struct Unkov002_020f7d84_4 *v6;
    s32 v7;
    s32 v8;

    v1 = (*(struct Unkov002_021260e0_15 **) &data_ov002_021260e0);
    v2 = 0;
    v3 = v1->mUnk_2fc.mUnk_d04.mUnk_f38;
    if (v3->mUnk_0c > 0) {
        while (((struct Unkov002_020f7d84_4 * (*) (...)) func_02012dd0)(v3, v2) != a0) {
            v2++;
            if (v2 < v3->mUnk_0c) {
                continue;
            }
            return 0;
        }
    }
    if (v2 >= v3->mUnk_0c) {
        return 0;
    }
    struct Unk020c15a8_17 *v4 = v1->mUnk_2fc.mUnk_d04.mUnk_f3c;
    for (v5 = 0; v5 < v4->mUnk_0c; v5++) {
        v6 = ((struct Unkov002_020f7d84_4 * (*) (...)) func_02012dd0)(v4, v5);
        v7 = v6->mUnk_876;
        if (v7 == 0x1f) {
            v8 = v6->mUnk_85c;
            if (v2 == v8) {
                return v6;
            }
        }
    }
    return 0;
}

void func_ov002_020ff504(struct Unkov002_020ff504Z **a0, s32 a1, s32 a2) {
    ((UnkVirtuals *) a0)->func_v5(2, 0);
    ((UnkVirtuals *) a0)->func_v12(a1, a2);
    ((UnkVirtuals *) a0)->func_v48(4);
}

struct Unkov002_020ff558 {
    /* 0000 */ struct Unkov002_020ff558B *mUnk_00;
    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ u8 pad_b4[0x34];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ u8 pad_f0[0x6ec];
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ u8 pad_7e0[0x2c];
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ u8 pad_810[0x814];
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x1];
    /* 1026 */ u16 mUnk_1026;
};

struct Unkov002_020ff558B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xa8];
    /* c0 */ s32 (*mUnk_c0)(...);
};

void func_ov002_020ff558(struct Unkov002_020ff558 *a0, s32 a1) {
    s32 v1;

    v1 = (a0->mUnk_7dc & 4) != 0;
    if (v1 == 0) {
        ((UnkVirtuals *) a0)->func_v5(1, 0);
    }
    a0->mUnk_b0 = 6;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = a1;
    a0->mUnk_80c = 1;
    ((UnkVirtuals *) a0)->func_v48(1);
}

struct Unkov002_020ff5c4 {
    /* 0000 */ struct Unkov002_020ff5c4B *mUnk_00;
    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ u8 pad_b4[0x34];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ u8 pad_f0[0x6ec];
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ u8 pad_7e0[0x2c];
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ u8 pad_810[0x814];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_020ff5c4B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xa8];
    /* c0 */ s32 (*mUnk_c0)(...);
};

void func_ov002_020ff5c4(struct Unkov002_020ff5c4 *a0, s32 a1) {
    s32 v1;

    v1 = (a0->mUnk_7dc & 4) != 0;
    if (v1 == 0) {
        ((UnkVirtuals *) a0)->func_v5(1, 0);
    }
    func_02010968(a0, a1);
    a0->mUnk_b0 = 6;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
    a0->mUnk_80c = 1;
    ((UnkVirtuals *) a0)->func_v48(1);
}

void func_ov002_020ff63c(struct Unkov002_020ff63cZ **a0) {
    (*a0)->mUnk_c0(a0, 0xf);
}

struct Unkov002_020ff654Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[46];
    /* e8 */ s32 (*mUnk_e8)(...);
};

struct Unkov002_020ff654Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[2];
    /* 28 */ s16 mUnk_28;
};

struct Unkov002_020ff654X {
    /* 000 */ struct Unkov002_020ff654Z *mUnk_00;
    /* 004 */ s32 pad_04[525];
    /* 838 */ struct Unkov002_020ff654Y *mUnk_838;
};

struct Unkov002_020ff654W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff654V {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff654U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff654T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff654S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff654_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ff654(struct Unkov002_020ff654X *a0, s32 a1) {
    struct Unkov002_020ff654W **v1;
    struct Unkov002_020ff654V **v2;
    struct Unkov002_020ff654U *v3;
    struct Unkov002_020ff654T *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov002_020ff654S *v11;
    s32 v12;
    struct Unkov002_020ff654_108 sp0;

    v1 = (Unkov002_020ff654W **) (data_ov002_021260e0);
    v2 = (Unkov002_020ff654V **) (((UnkVirtuals *) v1)->func_v11(a1));
    v3 = (Unkov002_020ff654U *) (((UnkVirtuals *) a0)->func_v11());
    v4 = (Unkov002_020ff654T *) (((UnkVirtuals *) v2)->func_v11());
    v5 = v4->mUnk_04 - v3->mUnk_04;
    v6 = v4->mUnk_00 - v3->mUnk_00;
    sp0.mUnk_00 = v6;
    sp0.mUnk_04 = v5;
    v7 = func_02003108(v6, v5);
    if (v7 < 0x1000) {
        sp0.mUnk_00 = 0;
        sp0.mUnk_04 = 0;
    } else {
        v8 = (s32) (((s64) sp0.mUnk_00 * (a0->mUnk_838->mUnk_28 << 0xc) + 0x800) >> 12);
        sp0.mUnk_00 = v8;
        v9 = (s32) (((s64) sp0.mUnk_04 * (a0->mUnk_838->mUnk_28 << 0xc) + 0x800) >> 12);
        sp0.mUnk_04 = v9;
        v10 = (s32) (((s64) v8 * a0->mUnk_838->mUnk_1c + 0x800) >> 12);
        sp0.mUnk_00 = v10;
        sp0.mUnk_04 = (s32) (((s64) v9 * a0->mUnk_838->mUnk_1c + 0x800) >> 12);
        sp0.mUnk_00 = (s32) ((((s64) v10 << 0xc) / (s64) v7));
        sp0.mUnk_04 = (s32) ((((s64) sp0.mUnk_04 << 0xc) / (s64) v7));
    }
    v11 = (Unkov002_020ff654S *) (((UnkVirtuals *) a0)->func_v11());
    v12 = sp0.mUnk_04 + v11->mUnk_04;
    sp0.mUnk_00 = sp0.mUnk_00 + v11->mUnk_00;
    sp0.mUnk_04 = v12;
    ((UnkVirtuals *) a0)->func_v58(&sp0);
}

struct Unkov002_020ff804 {
    /* 0000 */ struct Unkov002_020ff804C *mUnk_00;
    /* 0004 */ u8 pad_04[0x834];
    /* 0838 */ struct Unkov002_0210c108 *mUnk_838;
    /* 083c */ u8 pad_83c[0x370];
    /* 0bac */ s32 mUnk_bac;
    /* 0bb0 */ s32 mUnk_bb0;
    /* 0bb4 */ u8 pad_bb4[0x470];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_020ff804B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff804C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xa8];
    /* c0 */ s32 (*mUnk_c0)(...);
};

void func_ov002_020ff804(struct Unkov002_020ff804 *a0, struct Unkov002_020ff804B *a1) {
    ((UnkVirtuals *) a0)->func_v48(6);
    a0->mUnk_bac = a1->mUnk_00;
    a0->mUnk_bb0 = a1->mUnk_04;
}

void func_ov002_020ff834(struct Unkov002_020ff834Z **a0) {
    (*a0)->mUnk_c0(a0, 0x11);
}

struct Unkov002_020ff84c {
    /* 000 */ struct Unkov002_020ff84cC *mUnk_00;
    /* 004 */ u8 pad_04[0xba8];
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
};

struct Unkov002_020ff84cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff84cC {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ s32 (*mUnk_c0)(...);
};

void func_ov002_020ff84c(struct Unkov002_020ff84c *a0, struct Unkov002_020ff84cB *a1) {
    ((UnkVirtuals *) a0)->func_v48(0x11);
    a0->mUnk_bac = a1->mUnk_00;
    a0->mUnk_bb0 = a1->mUnk_04;
}

struct Unkov002_020ff87cZ {
    /* 00 */ s32 pad_00[55];
    /* dc */ s32 (*mUnk_dc)(...);
};

struct Unkov002_020ff87cY {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff87cX {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff87cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff87cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ff87c(struct Unkov002_020ff87cZ **a0, s32 a1) {
    struct Unkov002_020ff87cY **v1;
    struct Unkov002_020ff87cX **v2;
    struct Unkov002_020ff87cW *v3;
    s32 v4;
    struct Unkov002_020ff87cV sp0;

    v1 = (Unkov002_020ff87cY **) (data_ov002_021260e0);
    v2 = (Unkov002_020ff87cX **) (((UnkVirtuals *) v1)->func_v11(a1));
    v3 = (Unkov002_020ff87cW *) (((UnkVirtuals *) v2)->func_v11());
    v4 = v3->mUnk_00;
    sp0.mUnk_04 = v3->mUnk_04;
    sp0.mUnk_00 = v4;
    ((UnkVirtuals *) a0)->func_v55(&sp0);
}

struct Unkov002_020ff8d8 {
    /* 0000 */ struct Unkov002_020ff8d8C *mUnk_00;
    /* 0004 */ u8 pad_04[0x834];
    /* 0838 */ struct Unkov002_0210c17c *mUnk_838;
    /* 083c */ u8 pad_83c[0x370];
    /* 0bac */ s32 mUnk_bac;
    /* 0bb0 */ s32 mUnk_bb0;
    /* 0bb4 */ u8 pad_bb4[0x470];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_020ff8d8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff8d8C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xa8];
    /* c0 */ s32 (*mUnk_c0)(...);
};

void func_ov002_020ff8d8(struct Unkov002_020ff8d8 *a0, struct Unkov002_020ff8d8B *a1) {
    ((UnkVirtuals *) a0)->func_v48(0xa);
    a0->mUnk_bac = a1->mUnk_00;
    a0->mUnk_bb0 = a1->mUnk_04;
}

struct Unkov002_020ff908Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff908X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff908W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff908V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ff908(struct Unkov002_0210c1c4Z *a0, s32 a1) {
    struct Unkov002_020ff908Y **v1;
    struct Unkov002_020ff908X **v2;
    struct Unkov002_020ff908W *v3;
    s32 v4;
    struct Unkov002_020ff908V sp0;

    v1 = (Unkov002_020ff908Y **) (data_ov002_021260e0);
    v2 = (Unkov002_020ff908X **) (((UnkVirtuals *) v1)->func_v11(a1));
    v3 = (Unkov002_020ff908W *) (((UnkVirtuals *) v2)->func_v11());
    v4 = v3->mUnk_00;
    sp0.mUnk_04 = v3->mUnk_04;
    sp0.mUnk_00 = v4;
    ((UnkVirtuals *) a0)->func_v60(&sp0);
}

struct Unkov002_020ff964B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff964C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xc4];
    /* f4 */ s32 (*mUnk_f4)(...);
};

struct Unkov002_020ff964Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ff964(struct Unkov002_020ff964C **a0, struct Unkov002_020ff964B *a1) {
    struct Unkov002_020ff964Z *v1;

    v1 = (Unkov002_020ff964Z *) (((UnkVirtuals *) a0)->func_v11(a1));
    ((UnkVirtuals *) a0)->func_v61(FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00));
}

struct Unkov002_020ff9a8 {
    /* 0000 */ struct Unkov002_020ff9a8B *mUnk_00;
    /* 0004 */ u8 pad_04[0xbb0];
    /* 0bb4 */ u16 mUnk_bb4;
    /* 0bb6 */ u8 pad_bb6[0x46e];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_020ff9a8B {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ s32 (*mUnk_c0)(...);
};

void func_ov002_020ff9a8(struct Unkov002_020ff9a8 *a0, s32 a1) {
    ((UnkVirtuals *) a0)->func_v48(0x10);
    func_02010968(a0, a1);
    a0->mUnk_bb4 = a1;
}

struct Unkov002_020ff9dcZ {
    /* 00 */ s32 pad_00[63];
    /* fc */ s32 (*mUnk_fc)(...);
};

struct Unkov002_020ff9dcY {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff9dcX {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ff9dcW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ff9dcV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ff9dc(struct Unkov002_020ff9dcZ **a0, s32 a1) {
    struct Unkov002_020ff9dcY **v1;
    struct Unkov002_020ff9dcX **v2;
    struct Unkov002_020ff9dcW *v3;
    s32 v4;
    struct Unkov002_020ff9dcV sp0;

    v1 = (Unkov002_020ff9dcY **) (data_ov002_021260e0);
    v2 = (Unkov002_020ff9dcX **) (((UnkVirtuals *) v1)->func_v11(a1));
    v3 = (Unkov002_020ff9dcW *) (((UnkVirtuals *) v2)->func_v11());
    v4 = v3->mUnk_00;
    sp0.mUnk_04 = v3->mUnk_04;
    sp0.mUnk_00 = v4;
    ((UnkVirtuals *) a0)->func_v63(&sp0);
}

struct Unkov002_020ffa38 {
    /* 0000 */ struct Unkov002_020ffa38C *mUnk_00;
    /* 0004 */ u8 pad_04[0xba8];
    /* 0bac */ s32 mUnk_bac;
    /* 0bb0 */ s32 mUnk_bb0;
    /* 0bb4 */ u8 pad_bb4[0x470];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_020ffa38B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ffa38C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x90];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_020ffa38Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ffa38(struct Unkov002_020ffa38 *a0, struct Unkov002_020ffa38B *a1) {
    struct Unkov002_020ffa38Z_2 *v1;

    v1 = (Unkov002_020ffa38Z_2 *) (((UnkVirtuals *) a0)->func_v11(a1));
    FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    a0->mUnk_bac = a1->mUnk_00;
    a0->mUnk_bb0 = a1->mUnk_04;
    ((UnkVirtuals *) a0)->func_v48(9);
}
