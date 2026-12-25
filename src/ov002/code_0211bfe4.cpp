#include "ov002/code_0211bfe4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_0202815c.h"
#include "main/code_02028e3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_021180a8.h"
#include "main/code_0205c43c.h"
#include "main/code_0200e724.h"
#include "main/code_02023108.h"
#include "unk_virtuals.h"

struct Unkov002_0211bfe4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211bfe4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_0211bfe4X {
    /* 00 */ struct Unkov002_0211bfe4Y *mUnk_00;
    /* 04 */ s32 pad_04[2];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0211bfe4W {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_0211bfe4V {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

s32 func_ov002_020ea8c0(...);
s32 func_ov002_020ea54c(...);

s32 func_ov002_0211bfe4(struct Unkov002_0211bfe4Z *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_0211bfe4W *v5;
    struct Unkov002_0211bfe4V **v6;
    s32 v7;
    s32 v8;

    struct Unkov002_0211bfe4X *v1 = ((struct Unkov002_0211bfe4X *) &data_ov002_0212981c);
    v2 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    if (v1->mUnk_0c != 0) {
        v4 = func_ov002_020ea8c0(v1, v2, v3);
        if (v4 != -1 && (v5 = ((struct Unkov002_0211bfe4W * (*) (...)) func_02012e2c)(v1, v4))) {
            v6 = (*(struct Unkov002_0211bfe4V ***) &data_ov002_021260e0);
            v7 = v5->mUnk_1c;
            func_ov002_020ea54c(((UnkVirtuals *) v6)->func_v13(-1), v5);
            func_0205ca38((Unk020bd32c *) ((u8 *) &data_020bd32c), v4);
            ((UnkVirtuals *) v1)->func_v5(v5);
            func_0200e920((struct Unk0200e724Z *) ((*(struct Unkov002_0211bfe4V ***) &data_ov002_021260e0) + 1933),
                          (struct Unk0200e61cZ *) v7);
            return 1;
        }
    } else {
        for (v8 = 0; v8 < func_0205cbb4((((u8 *) &data_020bd32c)), -1); v8++) {
            if (v2 == func_0205cc5c((Unk020bd32c *) (((u8 *) &data_020bd32c)), v8, -1)) {
                if (v3 <= 0) {
                    func_0205c90c(((u8 *) &data_020bd32c), v8, -1);
                    return 1;
                }
                v3--;
            }
        }
    }
    return 0;
}

struct Unkov002_0211c11cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_0211c11cY {
    /* 00 */ struct Unkov002_0211c11cZ *mUnk_00;
    /* 04 */ s32 pad_04[2];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0211c11cX {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_0211c11cW {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

s32 func_ov002_0211c11c(s32 *a0) {
    struct Unkov002_0211c11cY *v2;
    struct Unkov002_0211c11cX *v3;
    struct Unkov002_0211c11cW **v4;
    s32 v5;

    s32 v1 = *a0;
    v2 = ((struct Unkov002_0211c11cY *) &data_ov002_0212981c);
    if (v1 != 0) {
        if (v2->mUnk_0c != 0) {
            v3 = ((struct Unkov002_0211c11cX * (*) (...)) func_02012e2c)(v2, v1);
            if (v3) {
                v4 = (*(struct Unkov002_0211c11cW ***) &data_ov002_021260e0);
                v5 = v3->mUnk_1c;
                ((s32(*)(...)) func_ov002_020ea54c)(((UnkVirtuals *) v4)->func_v13(-1), v3);
                func_0205ca38((Unk020bd32c *) ((u8 *) &data_020bd32c), v1);
                ((UnkVirtuals *) v2)->func_v5(v3);
                func_0200e920((struct Unk0200e724Z *) ((*(struct Unkov002_0211c11cW ***) &data_ov002_021260e0) + 1933),
                              (struct Unk0200e61cZ *) v5);
                return 1;
            }
        } else if (func_0205cbb4(((u8 *) &data_020bd32c), -1) != 0) {
            return func_0205ca38((Unk020bd32c *) ((u8 *) &data_020bd32c), v1);
        }
    }
    return 0;
}

struct Unk020bd32c_14 {
    /* 00 */ struct Unkov026_020df464_8 *mUnk_00;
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

struct Unkov002_020d4140E_7 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_8 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_8 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_8 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_7 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_8 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_8 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_8 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_8 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_7 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_8 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_8 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_8 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_8 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

s32 func_ov002_0211c1ec(void) {
    return (u32) ((*(struct Unk020bd32c_14 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x17) >> 0x1f;
}

struct Unkov002_0211fb68B_16 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_18 {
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

struct Unk0203fdd8_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e4dc_58 {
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

struct Unkov002_020f4d20_16 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_58 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_58 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_58 mUnk_ea4;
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
    /* f38 */ struct Unk020c15a8_18 *mUnk_f38;
    /* f3c */ struct Unk020c15a8_18 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8_18 *mUnk_f40;
};

struct Unkov002_020f162cC_16 {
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

struct Unkov002_020f6de4_15 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_16 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8_18 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_18 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_16 mUnk_1d04;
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
    /* 2000 */ struct Unk02012e70_18 mUnk_2000;
};

struct Unkov002_020d3894B_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_20 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_20 mUnk_70;
};

struct Unkov002_020f4670_16 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_16 {
    /* 0000 */ struct Unkov002_0211fb68B_16 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_20 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_15 mUnk_2fc;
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
    /* 5000 */ struct Unkov002_020f4670_16 mUnk_5000;
};

struct Unkov003_02115bac_19 {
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

struct Unk020c15a8_18 {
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
    /* 028 */ struct Unkov003_02115bac_19 mUnk_28;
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

struct Unkov002_021260e0_16 *func_ov002_020eb058(...);

s32 func_ov002_0211c20c(void) {
    s32 v1;
    struct Unkov026_020df464_8 *v2;
    s32 v3;

    v1 = (*(struct Unk020bd32c_14 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04];
    if (((struct {
             u32 p : 8;
             u32 f : 1;
         } *) &(*(struct Unk020bd32c_14 *) &data_020bd32c)
             .mUnk_00->mUnk_00[data_020bd32c.mUnk_04])
            ->f != 0) {
        if (((struct {
                 u32 p : 9;
                 u32 f : 1;
             } *) &(*(struct Unk020bd32c_14 *) &data_020bd32c)
                 .mUnk_00->mUnk_00[data_020bd32c.mUnk_04])
                ->f == 0) {
            func_ov002_020eb058(((struct Unk020c15a8_18 *) &data_ov002_0212981c), 0, 1);
        }
        v2 = (*(struct Unk020bd32c_14 *) &data_020bd32c).mUnk_00;
        v3 = data_020bd32c.mUnk_04;
        v2->mUnk_00[v3] = v2->mUnk_00[v3] & ~0x100;
    }
    return 0;
}

s32 func_ov002_0211c270(void) {
    func_020266bc(&data_020b6468, 0x32, -1);
    return 0;
}

s32 func_ov002_0211c290(void) {
    func_020266dc(&data_020b6468, 0x32, -1);
    return 0;
}

s32 func_ov002_0211c2b0(struct Unkov002_02119644 *a0) {
    struct Unk02026704Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v5 = a0->mUnk_10;
    UnkStruct_02023088 b0;
    b0.mUnk_34.mUnk_00 = v2 << 0xc;
    b0.mUnk_34.mUnk_04 = v3 << 0xc;
    func_02026704((struct Unk02026704X *) (&data_020b6468), (struct Unk02026704Y *) 0x2f, v1, &b0);
    b0.mUnk_08 = v5;
    b0.mUnk_0a = v4 + 0x4000;
    func_02026704((struct Unk02026704X *) (&data_020b6468), (struct Unk02026704Y *) 0x2e, v1, &b0);
    return 0;
}

s32 func_ov002_0211c31c(struct Unkov002_02119644 *a0) {
    struct Unk02026704Y *v1;

    v1 = a0->mUnk_00;
    if (a0->mUnk_04 == 0) {
        func_020266bc(&data_020b6468, 0x2e, (s32) v1);
        func_020266bc(&data_020b6468, 0x2f, (s32) v1);
    } else {
        func_020266dc(&data_020b6468, 0x2e, (s32) v1);
        func_020266dc(&data_020b6468, 0x2f, (s32) v1);
    }
    return 0;
}

struct Unk02012ae0_36 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_35 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_36 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_36 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_36 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_35 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_35 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_36 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_36 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_35 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_58 mUnk_260;
    /* 298 */ struct Unk02012ae0_36 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_16 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_36 mUnk_400;
};

struct Unk020b6468_16 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_16 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02023088_8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unkov002_0211c37c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020c20bc_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211c37cZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[9];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 pad_64[6];
};

struct Unk02023088_8 *func_02023088(...);

// non-matching: size, frame: 24 bytes smaller (0x1f8 vs 0x210); 61 words differ (first +0xc)
s32 func_ov002_0211c37c(struct Unkov002_0211c37c *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    struct Unkov002_0211c37cZ sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    func_02023088(&sp0);
    v4 = v1 << 0xc;
    sp0.mUnk_02 = 0x33;
    sp0.mUnk_34 = v4;
    sp0.mUnk_38 = v2 - 0xff << 0xc;
    sp0.mUnk_0e = v3;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v2 + 8;
    ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_16 *) &data_020b6468), &sp0);
    func_02023088(&sp0);
    sp0.mUnk_34 = v4;
    sp0.mUnk_38 = v2 + 4 << 0xc;
    sp0.mUnk_02 = 0x34;
    sp0.mUnk_0e = v3 + 5;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v2 + 0xc;
    ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_16 *) &data_020b6468), &sp0);
    v5 = 0;
    v6 = v2 - 7 << 0xc;
    v7 = v3 + 7;
    while (v5 < 3) {
        sp0.mUnk_0e = v7 + (v5 << 3);
        sp0.mUnk_02 = 0x35;
        sp0.mUnk_34 = v4;
        sp0.mUnk_38 = v6;
        sp0.mUnk_2c = 0;
        sp0.mUnk_30 = -0x100;
        ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_16 *) &data_020b6468), &sp0);
        v5++;
    }
    v8 = (*(struct Unk020c20bc_14 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_14 *) &data_020c20bc).mUnk_00 +
         (*(struct Unk020c20bc_14 *) &data_020c20bc).mUnk_08;
    v9 = (u16) (u16) (v8 >> 0x10 >> 0xd) + 4;
    (*(struct Unk020c20bc_14 *) &data_020c20bc).mUnk_00 = v8;
    sp0.mUnk_02 = 0x36;
    sp0.mUnk_34 = v1 + 4 + v9 << 0xc;
    sp0.mUnk_38 = v2 + 1 << 0xc;
    sp0.mUnk_0e = v3 + v9;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v2 + 0xa;
    sp0.mUnk_0a = 0xce00;
    sp0.mUnk_18 = 0x2000;
    ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_16 *) &data_020b6468), &sp0);
    v10 = (*(struct Unk020c20bc_14 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_14 *) &data_020c20bc).mUnk_00 +
          (*(struct Unk020c20bc_14 *) &data_020c20bc).mUnk_08;
    v11 = (u16) (u16) (v10 >> 0x10 >> 0xd) + 4;
    (*(struct Unk020c20bc_14 *) &data_020c20bc).mUnk_00 = v10;
    sp0.mUnk_02 = 0x36;
    sp0.mUnk_34 = v1 - 4 - v11 << 0xc;
    sp0.mUnk_38 = v2 + 1 << 0xc;
    sp0.mUnk_0e = v3 + v11;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v2 + 0xa;
    sp0.mUnk_60 = 2;
    sp0.mUnk_0a = 0xb400;
    sp0.mUnk_18 = 0x1800;
    ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_16 *) &data_020b6468), &sp0);
    return 0;
}

s32 func_ov002_0211c58c(void) {
    func_020266bc(&data_020b6468, 0x33, -1);
    func_020266bc(&data_020b6468, 0x34, -1);
    func_020266bc(&data_020b6468, 0x35, -1);
    return 0;
}

s32 func_ov002_0211c5cc(struct Unkov002_02119644 *a0) {
    func_02028b70(&data_020b6468, (s32) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 0, -1);
    return 0;
}

s32 func_ov002_0211c600(struct Unkov002_02119068 *a0) {
    struct Unkov003_020f2674 *v1;
    UnkStruct_020287f4 *v2;

    v1 = a0->mUnk_04;
    v2 = &data_020b6468;
    if (a0->mUnk_00 == 0) {
        v2->mUnk_7ee = 1;
    } else {
        v2->mUnk_7ef = 1;
    }
    v2->mUnk_7f0 = v1;
    return 0;
}

s32 func_ov002_0211c628(s32 *a0) {
    func_020266dc(&data_020b6468, *a0, -1);
    return 0;
}

s32 func_ov002_0211c648(struct Unkov002_02119644 *a0) {
    struct Unk02026704Y *v1;
    struct Unk02026704Y *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00;
    v2 = (struct Unk02026704Y *) a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    UnkStruct_02023088 b0;
    b0.mUnk_34.mUnk_00 = v3 << 0xc;
    b0.mUnk_34.mUnk_04 = v4 - 0x1c << 0xc;
    func_02026704((struct Unk02026704X *) (&data_020b6468), v1, v2, &b0);
    return 0;
}

s32 func_ov002_0211c694(struct Unkov002_02119644 *a0) {
    struct Unk02026704Y *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (a0->mUnk_08 == 0) {
        func_020266bc(&data_020b6468, (s32) v1, v2);
    } else {
        func_020266dc(&data_020b6468, (s32) v1, v2);
    }
    return 0;
}

s32 func_ov002_0211c6cc(s32 *a0) {
    func_02026ee0(&data_020b6468, *a0, 0);
    return 0;
}

// non-matching: frame, regs, order: 21 words differ (first +0x0)
s32 func_ov002_0211c6ec(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp14[8];

    v2 = *(s32 *) ((u8 *) a0 + 0x10) << 0xc;
    v3 = *(s32 *) ((u8 *) a0 + 0x14);
    v4 = (s32) sp14;
    *(s32 *) ((u8 *) sp14) = *(s32 *) ((u8 *) a0 + 4) << 0xc;
    *(s32 *) ((u8 *) sp14 + 4) = *(s32 *) ((u8 *) a0 + 8) << 0xc;
    v1 = *(s32 *) ((u8 *) a0 + 0xc) << 0xc;
    ((s32(*)(...)) func_02028880)((s32) ((u8 *) &data_020b6468), *(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) v4),
                                  *(s32 *) ((u8 *) v4 + 4), v1, v2, v3, v1, v2);
    return 0;
}

struct Unk02013b3c_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk02012214_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02012314 *mUnk_18;
    /* 1c */ u8 pad_1c[0x6];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
};

struct Unk0201046c {
    /* 000 */ struct Unkov002_02119120B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ struct Unk02012214_2 mUnk_20;
    /* 064 */ u8 pad_64[0x4c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ struct Unk02013b3c_3 mUnk_f0;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xe];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ struct Unk0201046cC **mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x8a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x40d];
    /* 5e0 */ struct Unkov002_02119ce4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x1e0];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x8];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ u8 pad_7e4[0x7c];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xc];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x1];
    /* 875 */ u8 mUnk_875;
    /* 876 */ u8 pad_876[0xaa];
    /* 920 */ struct Unk0205f2b4 *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_0211c754 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_02119120B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x20];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x24];
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ u8 pad_84[0x3c];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_0211c754Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211c754Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 4 bytes smaller (0x7c vs 0x80); 16 words differ (first +0x30)
s32 func_ov002_0211c754(struct Unkov002_0211c754 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0201046c *v7;
    struct Unkov002_0211c754Z *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov002_0211c754Y *v13;
    struct Unkov002_0211c754Y sp14;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = a0->mUnk_14;
    v6 = a0->mUnk_18;
    v7 = ((struct Unk0201046c * (*) (...)) func_ov002_02118414)(a0->mUnk_00, 1);
    if (v7) {
        v8 = (Unkov002_0211c754Z *) (v7->mUnk_00->mUnk_2c(v7));
        v9 = v8->mUnk_00 + (v2 << 0xc);
        v10 = v8->mUnk_04 + (v3 << 0xc);
        v11 = v9 + (v4 << 0xc);
        v12 = v10 + (v5 << 0xc);
        v13 = &sp14;
        sp14.mUnk_00 = v9;
        sp14.mUnk_04 = v10;
        ((s32(*)(...)) func_02028880)(((struct Unk020b6468_16 *) &data_020b6468), v1, v13->mUnk_00, v13->mUnk_04, v11,
                                      v12, v6, v11, v12);
    }
    return 0;
}

s32 func_ov002_0211c7d4(void) {
    func_0202878c((s32) (&data_020b6468));
    return 0;
}

s32 func_ov002_0211c7ec(struct Unkov002_02119644 *a0) {
    func_020287a0(&data_020b6468, (s32) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

// non-matching: size, frame: 12 bytes smaller (0x5c vs 0x68); 22 words differ (first +0x0)
s32 func_ov002_0211c808(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 spc[8];
    u8 x1[64];

    v1 = *(s32 *) ((u8 *) a0 + 8) << 0xc;
    v2 = *(s32 *) ((u8 *) a0 + 0xc) << 0xc;
    *(s32 *) ((u8 *) x1) = v1;
    *(s32 *) ((u8 *) x1 + 4) = v2;
    v3 = (s32) spc;
    *(s32 *) ((u8 *) spc) = *(s32 *) ((u8 *) a0) << 0xc;
    *(s32 *) ((u8 *) spc + 4) = *(s32 *) ((u8 *) a0 + 4) << 0xc;
    *(s32 *) ((u8 *) x1 + 0xc) = v2;
    *(s32 *) ((u8 *) x1 + 8) = v1;
    ((s32(*)(...)) func_020287f4)((s32) ((u8 *) &data_020b6468), *(s32 *) ((u8 *) v3), *(s32 *) ((u8 *) v3 + 4), x1);
    return 0;
}

struct Unkov002_0211c870 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_021186bcB_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211c870Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0211c870Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 12 bytes larger (0xa0 vs 0x94); 32 words differ (first +0x0)
s32 func_ov002_0211c870(struct Unkov002_0211c870 *a0) {
    struct Unkov002_0211c870Z *v13 __attribute__((aligned(4)));
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    struct Unkov002_0211c870Y *v6;
    struct Unkov002_021186bcB_2 **v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct Unkov002_0211c870Z spc;
    struct Unkov002_0211c870Z x1;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = ((struct Unkov002_021186bcB_2 * *(*) (...)) func_ov002_021183fc)(a0->mUnk_00);
    if (v5) {
        v6 = (Unkov002_0211c870Y *) ((*v5)->mUnk_2c(v5));
        v7 = v6->mUnk_00;
        v8 = v6->mUnk_04;
        v9 = v7 + (v1 << 0xc);
        v10 = v8 + (v2 << 0xc);
        v11 = v9 + (v3 << 0xc);
        v12 = v10 + (v4 << 0xc);
        x1.mUnk_00 = v11;
        x1.mUnk_04 = v12;
        v13 = &spc;
        spc.mUnk_00 = v9;
        spc.mUnk_04 = v10;
        x1.mUnk_0c = v12;
        spc.mUnk_08 = v7;
        spc.mUnk_0c = v8;
        x1.mUnk_08 = v11;
        ((s32(*)(...)) func_020287f4)(((struct Unk020b6468_16 *) &data_020b6468), v13->mUnk_00, v13->mUnk_04, x1);
    }
    return 0;
}

s32 func_ov002_0211c904(struct Unkov002_02119644 *a0) {
    func_02028820(&data_020b6468, (s32) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211c920(struct Unkov002_02119644 *a0) {
    func_020288e4(&data_020b6468, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

struct Unkov002_0211c93c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_020288f8(...);

// non-matching: frame, regs, order: 8 words differ (first +0x0)
s32 func_ov002_0211c93c(struct Unkov002_0211c93c *a0) {
    struct Unk0201046c *v5;
    s32 v4;
    s32 v3;
    s32 v1;

    v1 = a0->mUnk_04;
    s32 v2 = a0->mUnk_08;
    v4 = a0->mUnk_10;
    v3 = a0->mUnk_0c;
    v5 = (Unk0201046c *) (func_ov002_02118414(a0->mUnk_00, 1));
    if (v5) {
        func_020288f8(&data_020b6468, v5, v1, (u16) v2, (u16) v3, v4);
    }
    return 0;
}

s32 func_02028980(...);

s32 func_ov002_0211c998(s32 *a0) {
    struct Unk0201046c *v1;
    UnkStruct_020287f4 *pD = &data_020b6468;

    v1 = (Unk0201046c *) (func_ov002_02118414(*a0, 1));
    if (v1) {
        func_02028980(pD, v1);
    }
    return 0;
}

s32 func_ov002_0211c9c8(struct Unkov002_02119644 *a0) {
    func_02028cec(&data_020b6468, (s32) a0->mUnk_00, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211c9f8(struct Unkov002_02119644 *a0) {
    func_020266dc(&data_020b6468, (s32) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211ca14(struct Unkov002_02119644 *a0) {
    func_020260d0(&data_020b6468, (s32) a0->mUnk_00, a0->mUnk_08, a0->mUnk_04);
    return 0;
}

struct Unkov002_0211ca34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0211ca34Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[6];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[3];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

// non-matching: size, frame: 16 bytes smaller (0x5c vs 0x6c); 22 words differ (first +0x0)
s32 func_ov002_0211ca34(struct Unkov002_0211ca34 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_0211ca34Z sp8;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = a0->mUnk_00;
    v4 = a0->mUnk_0c;
    ((struct Unk02023088_8 * (*) (...)) func_02023088)(&sp8);
    sp8.mUnk_02 = v3;
    sp8.mUnk_34 = v1;
    sp8.mUnk_38 = v2;
    sp8.mUnk_0a = v4;
    sp8.mUnk_24 = 0x3400;
    ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_16 *) &data_020b6468), &sp8);
    return 0;
}

s32 func_ov002_0211caa0(struct Unkov002_02119644 *a0) {
    func_02028d10(&data_020b6468, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10);
    return 0;
}

s32 func_ov002_0211cad8(s32 *a0) {
    func_02026ee0(&data_020b6468, *a0, 1);
    return 0;
}

s32 func_ov002_0211caf8(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = func_02028e3c(&data_020b6468, *a0);
    if (func_02029d1c(&data_020b6950, v2) == 1 && func_02029f84(&data_020b6950, v2 + 1) == 1) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 == 1) {
        v1 = 0;
    }
    return v1;
}

void func_ov002_0211cb58(void) {
    func_0205dd38(&data_020bd32c);
}

s32 func_ov002_0211cb6c(struct Unkov002_02119644 *a0) {
    func_ov002_020e2f54((UnkStruct_02121170 *) (&data_ov002_02128c10), a0->mUnk_00, a0->mUnk_04);
    return 0;
}

struct Unkov002_0210b5bc_27 {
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

struct Unk0208cfc4_28 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_32 {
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

struct Unk02057ec8E_28 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_28 *mUnk_0c;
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

struct Unk02057ec8C_28 {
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
    /* 064 */ struct Unk0208cfc4_28 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_32 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_28 mUnk_148;
};

struct Unk02057ec8F_28 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_28 *mUnk_0c;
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

struct Unk02057ec8D_28 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_32 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_28 mUnk_148;
};

struct Unkov003_020e3874B_28 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_27 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_28 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_28 mUnk_430;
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

struct Unk02057ec8_28 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_32 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_29 {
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

struct Unk02057ec8B_28 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_32 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_34 {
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

struct Unk02058a20G_27 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_28 {
    /* 000 */ struct Unkov002_020ec5d8_28 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_27 *mUnk_108;
    /* 10c */ struct Unk020b617c_27 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_31 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_27 *mUnk_08;
    /* 0c */ struct Unk020b617c_27 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_33 mUnk_58[1];
};

struct Unk02013d90_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_42 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_42 {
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
    /* 088 */ struct Unk02052a1c_42 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_58 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_58 mUnk_1e8;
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

struct Unkov003_020f1e6c_33 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_33 {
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
    /* 07c */ struct Unkov003_020f1e6c_33 mUnk_7c[1];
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

struct Unk0204f2c4_33 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_33 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_42 mUnk_1f8;
};

struct Unk020b617c_27 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_58 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_33 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_30 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_33 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_34 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_33 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_31 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_31 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_27 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_28 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_29 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_28 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_28 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_28 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_27 mUnk_2230;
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

struct Unk02002330_9 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_8 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_8 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_8 mUnk_6400;
};

struct Unk020aa2d4_8 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_9 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_8 mUnk_26c;
};

extern u8 data_ov002_02125844[];
extern u8 data_ov002_02125d1c[];

void func_ov002_0211cb88(s32 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = *a0;
    v2 = (*(struct Unk020aa2d4_8 **) &data_020aa2d4)->mUnk_08;
    func_02002960((*(struct Unk020aa2d4_8 **) &data_020aa2d4), 0, data_ov002_02125d1c, 0x10f5, data_ov002_02125844);
    func_0200910c(&data_020aa770, v1);
    func_02002960((*(struct Unk020aa2d4_8 **) &data_020aa2d4), v2, data_ov002_02125d1c, 0x10f9, data_ov002_02125844);
    func_02009200(&data_020aa770, v1);
}

s32 func_ov002_0211cc0c(s32 *a0) {
    func_020091b0(&data_020aa770, *a0);
    return 0;
}

s32 func_ov002_0211cc28(s32 a0) {
    u8 *v1;
    struct Unkov002_020d8568Z *v2;

    v1 = (u8 *) (*(s32 *) ((u8 *) a0));
    v2 = (struct Unkov002_020d8568Z *) (*(s32 *) ((u8 *) &data_ov002_021260e0));
    if (v2 != 0) {
        func_ov002_020d8568(v2, v1, 1, 0);
        *(s32 *) ((u8 *) v2 + 0x1f18) = 7;
        *(s32 *) ((u8 *) v2 + 0x1f1c) = 0;
    }
    return 0;
}

s32 func_ov002_0211cc70(s32 a0) {
    u8 *v1;
    struct Unkov002_020d8568Z *v2;

    v1 = (u8 *) (*(s32 *) ((u8 *) a0));
    v2 = (struct Unkov002_020d8568Z *) (*(s32 *) ((u8 *) &data_ov002_021260e0));
    if (v2 != 0) {
        func_ov002_020d8568(v2, v1, 0, 0);
        *(s32 *) ((u8 *) v2 + 0x1f18) = 7;
        *(s32 *) ((u8 *) v2 + 0x1f1c) = 0;
    }
    return 0;
}
