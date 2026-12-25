#include "ov002/code_02119a50.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_021180a8.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020e2f54.h"
#include "unk_virtuals.h"
#include "ov002/code_020e457c.h"

s32 func_ov002_02119a50(struct Unkov002_02119644 *a0) {
    UnkStruct_020f63c8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08;
    if (v1) {
        v4 = v1->mUnk_f0.mUnk_04 + v1->mUnk_f0.mUnk_08;
        v5 = v2 - v4;
        func_02013e24((struct Unk02013b3c *) (&v1->mUnk_f0), v4, v2,
                      func_02003228((s32) ((((s64) v5 << 0xc) / (s64) v3)) >> 0xc));
    }
    return 0;
}

s32 func_ov002_02119ac4(struct Unkov002_02119644 *a0) {
    UnkStruct_020f63c8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_04 << 0xc;
    v4 = a0->mUnk_08 << 0xc;
    if (v1) {
        func_02013ea8((struct Unk02013b3c *) (&v1->mUnk_f0), v3, v4, v2);
    }
    return 0;
}

s32 func_ov002_02119afc(struct Unkov002_02119644 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    UnkStruct_020f63c8 *v5;
    struct Unkov002_02119afcZ b0;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v5) {
        b0.mUnk_00 = v1 << 0xc;
        b0.mUnk_04 = v2 << 0xc;
        func_020139a0((struct Unk020139a0 *) (&v5->mUnk_b0), (struct Unk020139a0B *) (&b0), v3);
        func_02013d90((struct Unk02013d90_24 *) &v5->mUnk_f0, v4 << 0xc, v3, 0);
    }
    return 0;
}

struct Unk02013b3c_5 {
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

struct Unk02012214_4 {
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

struct Unk0201046c_3 {
    /* 000 */ struct Unkov002_02119120B_3 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ struct Unk02012214_4 mUnk_20;
    /* 064 */ u8 pad_64[0x4c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ struct Unk02013b3c_5 mUnk_f0;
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

struct Unkov002_02119120B_3 {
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

s32 func_ov002_02119b58(s32 *a0) {
    struct Unk0201046c_3 *v1;
    s32 v2;
    s32 v3;

    v1 = (Unk0201046c_3 *) (func_ov002_02118414(*a0, 1));
    if (v1) {
        v2 = 1;
        v3 = (v1->mUnk_f0.mUnk_00 & 0x80000000) != 0;
        if (v3 == 0 && v1->mUnk_00->mUnk_34(v1) == 0) {
            v2 = 0;
        }
        return v2;
    }
    return 0;
}

s32 func_ov002_02119bb0(struct Unkov002_02119bb0Z *a0) {
    s32 v1;
    s32 v2;
    s8 *v3;
    void *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    v3 = a0->mUnk_08;
    v4 = &data_ov002_02128c10;
    if (v1 == -1) {
        func_ov002_020e2ef0((struct Unkov002_020e2ef0Y_2 *) v4, v2, 0x7fff, (s8 *) v3);
    } else {
        func_ov002_020e2ef0((struct Unkov002_020e2ef0Y_2 *) v4, v2, v1, (s8 *) v3);
    }
    return 0;
}

struct Unkov002_0211fb68B_31 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_33 {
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

struct Unk0203fdd8_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e4dc_101 {
    /* 00 */ struct Unk020a1e78_50 *mUnk_00;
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

struct Unkov002_020f4d20_31 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_101 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_101 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_101 mUnk_ea4;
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
    /* f38 */ struct Unk020c15a8_34 *mUnk_f38;
    /* f3c */ struct Unk020c15a8_34 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8_34 *mUnk_f40;
};

struct Unkov002_020f162cC_31 {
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

struct Unkov002_020f6de4_30 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_31 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8_34 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_33 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_31 mUnk_1d04;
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
    /* 2000 */ struct Unk02012e70_33 mUnk_2000;
};

struct Unkov002_020d3894B_37 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_37 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_37 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_37 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_37 mUnk_70;
};

struct Unkov002_020f4670_31 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_31 {
    /* 0000 */ struct Unkov002_0211fb68B_31 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_37 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_30 mUnk_2fc;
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
    /* 5000 */ struct Unkov002_020f4670_31 mUnk_5000;
};

struct Unkov003_02115bac_35 {
    /* 000 */ struct Unk02012e2c_4 *mUnk_00;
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

struct Unk020c15a8_34 {
    /* 000 */ struct Unkov002_0210d3ecD_12 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c_4 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c_4 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_35 mUnk_28;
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

struct Unkov003_02113da0B_10 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_10 *mUnk_0c;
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

struct Unk02013730_58 {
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

struct Unkov003_02113da0_10 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unk020b617c *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unk020a1e78_50 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ u8 pad_50[0x60];
    /* 0b0 */ struct Unk02013730_58 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x1c];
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
    /* 148 */ struct Unkov003_02113da0B_10 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unk020020a4_10 {
    /* 00 */ struct Unk020a1e78_50 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020a1e78_50 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk020a1e78_50 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk02018574 *mUnk_38;
    /* 3c */ struct Unkov003_02113da0_10 mUnk_3c;
};

struct Unk020a1e78_50 {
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

struct Unk02012e2c_4 {
    /* 00 */ struct Unk020a1e78_50 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020020a4_10 mUnk_1c;
};

struct Unkov002_0210d3ecD_12 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_ov002_02119bec(s32 *a0) {
    s32 v1;
    struct Unk020c15a8_34 *v2;
    struct Unk02012e2c_4 *v3;
    struct Unk020a1e78_50 *v4;
    struct Unkov002_021260e0_31 *v5;

    v1 = *a0;
    v2 = ((struct Unk020c15a8_34 *) &data_ov002_02129858);
    v3 = (struct Unk02012e2c_4 *) func_02012e2c((struct Unk020c15a8_4 *) v2, (s32(*)()) v1);
    if (v3) {
        v4 = v3->mUnk_1c.mUnk_00;
        ((UnkVirtuals *) v2)->func_v5(v3);
        if (v4 && func_02012eb4((struct Unk02012eb4 *) v2, (void *) v4) == 0 &&
            (v5 = (*(struct Unkov002_021260e0_31 **) &data_ov002_021260e0))) {
            func_0200e920((struct Unk0200e724Z *) &v5->mUnk_2fc.mUnk_d04.mUnk_e34, (struct Unk0200e61cZ *) v4);
        }
    }
    func_0205ce7c((s32) (&data_020bd32c), (s32) v1);
    return 0;
}

s32 func_ov002_02119c7c(struct Unkov002_02119c7cZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020f7764Z *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov002_020f7764Z *) func_ov002_02118414(a0->mUnk_00, 1);
    if (v4 != 0) {
        func_ov002_020f7764(v4, (u16) (v1 | (v2 << 5) | (v3 << 0xa)), -1);
    }
    return 0;
}

s32 func_ov002_02119cb4(s32 *a0) {
    UnkStruct_020f63c8 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) (&v1->mUnk_148));
    }
    return 0;
}

s32 func_ov002_02119cdc(void) {
    return 0;
}

struct Unkov002_02119ce4C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov002_02119ce4(s32 *a0) {
    struct Unk0201046c_3 *v1;
    struct Unkov002_02119ce4C **v2;

    v1 = (Unk0201046c_3 *) (func_ov002_02118414(*a0, 1));
    if (v1) {
        v2 = &v1->mUnk_5e0;
        ((UnkVirtuals *) v2)->func_v7();
    }
    return 0;
}

s32 func_ov002_02119d14(s32 *a0) {
    UnkStruct_020f63c8 *v1;

    v1 = (UnkStruct_020f63c8 *) func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        func_ov002_020f6cf8(v1);
    }
    return 0;
}

s32 func_ov002_02119d38(struct Unkov002_02119644 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    UnkStruct_020f63c8 *v5;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v5) {
        v5->mUnk_7cc.mUnk_00 = v1 << 0xc;
        v5->mUnk_7cc.mUnk_04 = v2 << 0xc;
        func_ov002_020f7794(v5, v3, v4);
    }
    return 0;
}

s32 func_ov002_02119d74(struct Unkov002_02119644 *a0) {
    s32 v1;
    UnkStruct_020f63c8 *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    v2 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v2) {
        v3 = ((struct Unkov002_02117438 *) func_0205f25c(&data_020bd37c, v1))->mUnk_4e << 0xc;
        v4 = v3 / 0x40;
        v2->mUnk_7c4 = v4;
        v2->mUnk_7c8 = v4;
        v2->mUnk_7cc.mUnk_00 = 0;
        v2->mUnk_7cc.mUnk_04 = 0;
    }
    return 0;
}

s32 func_ov002_02119dd0(void) {
    return 0;
}

s32 func_ov002_02119dd8(struct Unkov002_02119644 *a0) {
    s32 v1;
    UnkStruct_020f63c8 *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    v2 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v2) {
        v3 = v2->mUnk_f0.mUnk_04;
        v4 = v2->mUnk_f0.mUnk_08;
        v2->mUnk_f0.mUnk_04 = 0;
        func_02013e78((struct Unk02013b3c *) (&v2->mUnk_f0), v3 + v4, 0, 0, v1);
    }
    return 0;
}

s32 func_ov002_02119e28(struct Unkov002_02119644 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    UnkStruct_020f63c8 *v6;
    struct Unkov002_02119e28Z b0;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = a0->mUnk_14;
    v6 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v6) {
        b0.mUnk_00 = v1 << 0xc;
        b0.mUnk_04 = v2 << 0xc;
        func_020139a0((struct Unk020139a0 *) (&v6->mUnk_b0), (struct Unk020139a0B *) (&b0), v4);
        func_02013d90((struct Unk02013d90_24 *) &v6->mUnk_f0, v5 << 0xc, v4, v3 << 0xc);
    }
    return 0;
}

s32 func_ov002_02119e94(struct Unkov002_02119e94Z *a0) {
    s32 v1;
    s32 v2;
    struct Unkov002_020f79e4Z *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (struct Unkov002_020f79e4Z *) func_ov002_02118414(a0->mUnk_00, 1);
    if (v3 != 0) {
        func_ov002_020f79e4(v3, v1 & 0xff, v2);
    }
    return 0;
}

s32 func_ov002_02119ec0(s32 *a0) {
    struct V2 {
        s32 x, y;
    };
    struct Unk0201046c_3 *v1;
    struct Unkov002_021260e0_31 *v2;
    struct Unkov002_020e3c00C_37 *v3;

    v1 = (Unk0201046c_3 *) (func_ov002_02118414(*a0, 1));
    v2 = (Unkov002_021260e0_31 *) (data_ov002_021260e0);
    if (v1) {
        v3 = &v2->mUnk_b0.mUnk_70;
        ((UnkVirtuals *) v1)->func_v22(*(V2 *) &v3->mUnk_00);
    }
    return 0;
}

s32 func_ov002_02119f00(s32 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0201046c_3 *v3;

    v1 = *a0;
    v2 = -2;
    if ((v1 == v2 || (v2 = (v1 >> 0x1c) & 0xf) == 1 || v2 == 5) &&
        (v3 = (struct Unk0201046c_3 *) func_ov002_02118414(v1, 1))) {
        func_ov002_020fa110((UnkStruct_020f97d4 *) v3);
    }
    return 0;
}

s32 func_ov002_02119f40(s32 *a0) {
    s32 v1;
    u16 v2;
    UnkStruct_020f63c8 *v3;

    v1 = *a0;
    v2 = v1;
    if (((v1 >> 0x1c) & 0xf) == 1 && (v3 = func_ov002_02118414(v1, 0)) != 0) {
        ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_1ce8[data_020bd32c.mUnk_04] &= ~(1 << v2);
        if (v3->mUnk_04_0 == 0) {
            v3->func_v6();
        }
    }
    return 0;
}

s32 func_ov002_02119fc0(s32 *a0) {
    UnkStruct_020f63c8 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        func_ov002_020f7a40((struct Unkov002_020f7a40Y *) v1, 0, 1);
    }
    return 0;
}

s32 func_ov002_02119fec(s32 *a0) {
    UnkStruct_020f63c8 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        func_ov002_020f7a40((struct Unkov002_020f7a40Y *) v1, 1, 0);
    }
    return 0;
}

struct Unkov002_0211a018 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211a018Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211a018(struct Unkov002_0211a018 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0200d1d4_37 *v3;
    struct Unkov002_0211a018Z sp0;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_04;
    v3 = (Unk0200d1d4_37 *) (&data_ov002_021260e0->mUnk_b0);
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = (v2 << 0xc);
    func_ov002_020d3800((struct Unk0200d1d4_26 *) v3, *(const struct Unk020031ac *) &sp0, (s32) v1);
    return 0;
}

s32 func_ov002_0211a060(void) {
    struct Unk0200d1d4_37 *v1;
    s32 v2;

    v1 = (Unk0200d1d4_37 *) (&data_ov002_021260e0->mUnk_b0);
    if (v1) {
        v2 = v1->mUnk_34 == 0;
        return v2 == 0;
    }
    return 0;
}

s32 func_ov002_0211a09c(void) {
    s32 v1;
    UnkStruct_020f63c8 *v2;

    v1 = *(s32 *) ((u8 *) &data_ov002_021260e0) + 0xb0;
    if (v1 != 0 && (v2 = func_ov002_02118414(-1, 1)) != 0) {
        *(s32 *) ((u8 *) v1 + 0x14) = (s32) v2;
        *(s32 *) ((u8 *) v1 + 0x34) = 0;
    }
    return 0;
}

s32 func_ov002_0211a0d8(s32 *a0) {
    s32 v1;
    s32 v2;
    UnkStruct_020f63c8 *v3;

    v1 = *a0;
    v2 = *(s32 *) ((u8 *) &data_ov002_021260e0) + 0xb0;
    if (v2 != 0 && (v3 = func_ov002_02118414(v1, 1)) != 0) {
        *(s32 *) ((u8 *) v2 + 0x14) = (s32) v3;
        *(s32 *) ((u8 *) v2 + 0x34) = 0;
    }
    return 0;
}

struct Unkov002_0211a114Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211a114(void) {
    struct V2 {
        s32 x, y;
    };
    struct Unk0200d1d4_37 *v1;
    s32 v2;

    v1 = (Unk0200d1d4_37 *) (&data_ov002_021260e0->mUnk_b0);
    if (v1) {
        V2 *vq = (V2 *) &v1->mUnk_70.mUnk_00;
        V2 sp0 = *vq;
        func_ov002_020d3800((struct Unk0200d1d4_26 *) v1,
                            *(const struct Unk020031ac *) ((struct Unkov002_0211a114Z *) &sp0), 0);
    }
    return 0;
}

s32 func_ov002_0211a158(void) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_ov002_021260e0) + 0xb0;
    return v1 != 0 ? *(s32 *) ((u8 *) v1 + 0x70) >> 0xc : 0;
}

s32 func_ov002_0211a178(void) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_ov002_021260e0) + 0xb0;
    return v1 != 0 ? *(s32 *) ((u8 *) v1 + 0x74) >> 0xc : 0;
}

struct Unkov002_0211a198 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211a198Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 len(Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}
static inline Unk020031ac sub(const Unk020031ac &a, const Unk020031ac &b) {
    Unk020031ac c;
    c.mUnk_00 = a.mUnk_00 - b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 - b.mUnk_04;
    return c;
}
s32 func_ov002_0211a198(struct Unkov002_0211a198 *a0) {
    s32 v1;
    s32 v2;
    s32 v5;
    struct Unkov002_0211a198Z sp10;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    struct Unkov002_021260e0_31 *v4 = (*(struct Unkov002_021260e0_31 **) &data_ov002_021260e0);
    v5 = a0->mUnk_08;
    sp10.mUnk_00 = v1 << 0xc;
    sp10.mUnk_04 = v2 << 0xc;
    func_ov002_020d3800((struct Unk0200d1d4_26 *) &v4->mUnk_b0, *(const struct Unk020031ac *) &sp10,
                        (s32) (len(sub(*(Unk020031ac *) &sp10, *(Unk020031ac *) &v4->mUnk_b0.mUnk_70)) / v5));
    return 0;
}

s32 func_ov002_0211a20c(s32 *a0) {
    func_ov002_020d3be8((struct Unkov002_020d3be8Z *) (*(s32 *) ((u8 *) &data_ov002_021260e0) + 0xb0), a0[0],
                        (u16) a0[1], a0[2]);
    return 0;
}

s32 func_ov002_0211a240(s32 *a0) {
    func_ov002_020d3be8((struct Unkov002_020d3be8Z *) (*(s32 *) ((u8 *) &data_ov002_021260e0) + 0xb0), a0[0], 0, a0[1]);
    return 0;
}

s32 func_ov002_0211a268(void) {
    s32 v1;

    v1 = (*(struct Unkov002_021260e0_31 **) &data_ov002_021260e0)->mUnk_b0.mUnk_6c == 0;
    return v1 == 0;
}

s32 func_ov002_0211a294(struct Unkov002_02119644 *a0) {
    func_02022538((s32) (&data_020b61b0), (s32) a0->mUnk_00, a0->mUnk_08, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211a2b4(struct Unkov002_02119644 *a0) {
    func_020224f0(&data_020b61b0, (s32) a0->mUnk_00, a0->mUnk_08, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211a2d4(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return func_02022664((struct Unk02022610 *) v1, *a0);
}

struct Unkov002_0211a2fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_0211a2fc(struct Unkov002_0211a2fc *a0) {
    s32 v1;
    s32 v2;
    struct Unkov002_021260e0_31 *v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v4 = a0->mUnk_08;
    v5 = a0->mUnk_0c;
    v3 = (Unkov002_021260e0_31 *) (data_ov002_021260e0);
    if (v3) {
        v3->mUnk_2fc.mUnk_1c6c = v1;
        v3->mUnk_2fc.mUnk_1c6e = -1;
        v3->mUnk_2fc.mUnk_1c70 = v2;
        v3->mUnk_2fc.mUnk_1c72 = v4;
        v3->mUnk_2fc.mUnk_1c74 = v5;
        v3->mUnk_2fc.mUnk_d04.mUnk_f18 = 4;
        v3->mUnk_2fc.mUnk_d04.mUnk_f1c = 0;
    }
    return 0;
}

s32 func_ov002_0211a358(s32 *a0) {
    func_0205c4d4(&data_020bd32c, (char *) (*a0), 1);
    return 0;
}

s32 func_ov002_0211a378(s32 *a0) {
    func_0205c4d4(&data_020bd32c, (char *) (*a0), 0);
    return 0;
}

s32 func_ov002_0211a398(void) {
    union {
        s8 v;
        u8 pad[32];
    } sp0;

    func_0205c588((Unk020bd32c *) (&data_020bd32c), (char *) &sp0.v);
    return sp0.v != 0;
}

struct Unkov002_0211a3c8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211a3c8(void) {
    struct Unkov002_021260e0_31 *v3;
    s32 v4;
    struct Unkov002_0211a3c8Z *v5;
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = (*(struct Unkov002_021260e0_31 **) &data_ov002_021260e0);
    v4 = v3->mUnk_2fc.mUnk_d04.mUnk_f38->mUnk_0c;
    if (v4 > 0) {
        do {
            v5 =
                (struct Unkov002_0211a3c8Z *) func_02012dd0((struct Unk02012dd0Z *) v3->mUnk_2fc.mUnk_d04.mUnk_f38, v2);
            if (v5 && (u32) (v5->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v1++;
            }
            v2++;
        } while (v2 < v4);
    }
    return v1;
}

s32 func_ov002_0211a42c(s32 *a0) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) &data_ov002_021260e0);
    v2 = *a0;
    *(s32 *) ((u8 *) v1 + 0x10c) = 1;
    *(s32 *) ((u8 *) v1 + 0x110) = v2;
    return 0;
}

s32 func_ov002_0211a450(void) {
    (*(struct Unkov002_021260e0_31 **) &data_ov002_021260e0)->mUnk_b0.mUnk_5c = 0;
    return 0;
}

s32 func_ov002_0211a468(s32 *a0) {
    struct Unkov002_021260e0_31 *v1;
    s32 v2;

    v1 = (Unkov002_021260e0_31 *) (data_ov002_021260e0);
    v2 = *a0;
    v1->mUnk_2320 = 1;
    v1->mUnk_2324 = 0;
    v1->mUnk_2328 = v2;
    return 0;
}

s32 func_ov002_0211a494(s32 *a0) {
    struct Unkov002_021260e0_31 *v1;
    s32 v2;

    v1 = (Unkov002_021260e0_31 *) (data_ov002_021260e0);
    v2 = *a0;
    v1->mUnk_2320 = 3;
    v1->mUnk_2324 = 0;
    v1->mUnk_2328 = v2;
    return 0;
}

s32 func_ov002_0211a4c0(void) {
    return data_ov002_02129980.func_ov002_02106ca0() == 0;
}

s32 func_ov002_0211a4e0(s32 a0) {
    *(s32 *) (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) + (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2) +
              (*(s32 *) ((u8 *) a0) << 2) + 0x1830) = 1;
    return 0;
}

struct Unkov002_02129980_7 {
    /* 00 */ struct Unkov002_020d4140D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02000ff0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

s32 func_ov002_0211a510(void) {
    (*(struct Unkov002_02129980_7 *) &data_ov002_02129980).mUnk_18 = 1;
    return 0;
}

s32 func_ov002_0211a528(void) {
    (*(struct Unkov002_02129980_7 *) &data_ov002_02129980).mUnk_18 = 0;
    return 0;
}

s32 func_ov002_0211a53c(void) {
    data_ov002_02129980.func_ov002_02106860();
    return 0;
}

s32 func_ov002_0211a554(void) {
    data_ov002_02129980.func_ov002_02106884();
    return 0;
}

s32 func_ov002_0211a56c(void) {
    func_020418d4((struct Unk020418d4Y *) (&data_020b797c));
    return 0;
}

s32 func_ov002_0211a584(s32 *a0) {
    func_0205c4d4(&data_020bd32c, (char *) (*a0), 1);
    return 0;
}

s32 func_ov002_0211a5a4(s32 *a0) {
    func_0205c4d4(&data_020bd32c, (char *) (*a0), 0);
    return 0;
}

s32 func_ov002_0211a5c4(s32 *a0) {
    func_02041998((struct Unk02041998 *) (&data_020b797c), (u16) *a0, 0, 0, 0);
    return 0;
}

s32 func_ov002_0211a5f4(struct Unkov002_02119644 *a0) {
    func_020419d0(&data_020b797c, (u16) a0->mUnk_00, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211a624(s32 *a0) {
    data_020b7a7c.mUnk_3c = *a0;
    return 0;
}

s32 func_ov002_0211a63c(void) {
    data_020b7a7c.mUnk_42 = data_020b7a7c.mUnk_42 | 2;
    return 0;
}

s32 func_ov002_0211a658(s32 *a0) {
    data_020b7a7c.mUnk_56 = *a0;
    return 0;
}

s32 func_ov002_0211a670(s32 *a0) {
    data_020b7a7c.mUnk_54 = *a0;
    return 0;
}

s32 func_ov002_0211a688(void) {
    data_020b7a7c.mUnk_42 = data_020b7a7c.mUnk_42 | 1;
    return 0;
}

s32 func_ov002_0211a6a4(s32 *a0) {
    data_020b797c.mUnk_150 = *a0;
    return 0;
}

struct Unkov002_020df420B_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
};

struct Unkov002_02126158_8 {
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
    /* 4b4 */ struct Unkov002_020df420B_9 mUnk_4b4[3];
    /* 4f0 */ u8 pad_4f0[0x10];
    /* 500 */ u8 mUnk_500;
    /* 501 */ u8 pad_501[0x2a7];
    /* 7a8 */ struct Unkov002_020ee804 *mUnk_7a8;
    /* 7ac */ struct Unkov002_0211f668 *mUnk_7ac;
};

s32 func_ov002_0211a6bc(void) {
    struct Unkov002_021260e0_31 *v1;

    v1 = (*(struct Unkov002_021260e0_31 **) &data_ov002_021260e0);
    if (v1) {
        func_0205c4b0((&data_020bd32c), 0, -1);
        func_0205c4b0((&data_020bd32c), 1, -1);
        func_ov002_020e2fb0((struct Unkov002_020e2fb0 *) ((struct Unkov002_02126158_8 *) &data_ov002_02128c10));
        v1->mUnk_2fc.mUnk_d04.mUnk_f24 = v1->mUnk_2fc.mUnk_d04.mUnk_f24 & ~3;
        v1->mUnk_232c = -1;
    }
    return 0;
}
