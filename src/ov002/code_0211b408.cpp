#include "ov002/code_0211b408.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204e55c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_021180a8.h"
#include "ov002/code_0211a728.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_02106f1c.h"
#include "main/code_02041f14.h"
#include "main/code_02060010.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "ov002/code_02106254.h"
#include "unk_virtuals.h"

void func_ov002_0211b408(void) {
    func_0204eff4(&data_020bd2ac);
}

struct Unk02000ff0_2 {
    /* 0000 */ struct Unkov002_02106970 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x23fc];
    /* 2404 */ s32 mUnk_2404;
};

struct Unkov002_02129980_5 {
    /* 00 */ struct Unkov002_020d4140D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02000ff0_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020bd32c_22 {
    /* 00 */ struct Unkov026_020df464 *mUnk_00;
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

// non-matching: regs: 7 words differ (first +0x8)
s32 func_ov002_0211b41c(void) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02000ff0_2 *v2;

    v1 = (*(struct Unkov002_02129980_5 *) &data_ov002_02129980).mUnk_04;
    data_020bd32c.mUnk_08 = data_020bd32c.mUnk_08 | 2;
    if (v1 == 1 && (v2 = (*(struct Unkov002_02129980_5 *) &data_ov002_02129980).mUnk_0c)) {
        ((s32(*)(...)) func_ov002_0210779c)(v2, 1);
    }
    return 0;
}

s32 func_ov002_0211b464(void) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02000ff0_2 *v2;

    v1 = (*(struct Unkov002_02129980_5 *) &data_ov002_02129980).mUnk_04;
    data_020bd32c.mUnk_08 = data_020bd32c.mUnk_08 & ~2;
    if (v1 == 1 && (v2 = (*(struct Unkov002_02129980_5 *) &data_ov002_02129980).mUnk_0c)) {
        ((s32(*)(...)) func_ov002_0210779c)(v2, 0);
    }
    return 0;
}

struct Unkov002_0211fb68B_26 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_28 {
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

struct Unk0203fdd8_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e4dc_88 {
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

struct Unkov002_020f4d20_26 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_88 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_88 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_88 mUnk_ea4;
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
    /* f38 */ struct Unk020c15a8 *mUnk_f38;
    /* f3c */ struct Unk020c15a8 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8 *mUnk_f40;
};

struct Unkov002_020f162cC_26 {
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

struct Unkov002_020f6de4_25 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_26 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_28 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_26 mUnk_1d04;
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
    /* 2000 */ struct Unk02012e70_28 mUnk_2000;
};

struct Unkov002_020d3894B_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_32 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_32 mUnk_70;
};

struct Unkov002_020f4670_26 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_26 {
    /* 0000 */ struct Unkov002_0211fb68B_26 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_32 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_25 mUnk_2fc;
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
    /* 5000 */ struct Unkov002_020f4670_26 mUnk_5000;
};

extern u16 data_020bd51c;

s32 func_ov002_0211b4ac(s32 *a0) {
    struct Unkov002_021260e0_26 *v1;

    v1 = (Unkov002_021260e0_26 *) (data_ov002_021260e0);
    data_020bd51c = *a0;
    if (v1->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
        v1->mUnk_2fc.mUnk_d04.mUnk_f2c = 0x19;
    }
    return 0;
}

s32 func_ov002_0211b4e4(s32 *a0) {
    struct Unkov002_021260e0_26 *v1;

    func_0205c4d4((Unk020bd32c *) (&data_020bd32c), (char *) *a0, 1);
    func_0205c43c((&data_020bd32c), 0x21, 1);
    v1 = (*(struct Unkov002_021260e0_26 **) &data_ov002_021260e0);
    if (v1->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
        v1->mUnk_2fc.mUnk_d04.mUnk_f2c = 0x11;
    }
    return 0;
}

s32 func_ov002_0211b534(s32 *a0) {
    struct Unkov002_021260e0_26 *v1;

    func_0205c4d4((Unk020bd32c *) (&data_020bd32c), (char *) *a0, 1);
    v1 = (*(struct Unkov002_021260e0_26 **) &data_ov002_021260e0);
    if (v1->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
        v1->mUnk_2fc.mUnk_d04.mUnk_f2c = 0x1e;
    }
    return 0;
}

s32 func_ov002_0211b574(s32 *a0) {
    func_ov002_020e2fbc(&data_ov002_02128c10, (u8 *) (*a0));
    return 0;
}

struct Unkov002_02117438_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

struct Unk0205f450_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

s32 func_ov002_0211b590(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *((u8 * (*) (...)) func_0205d9b8)(
            (&data_020bd32c),
            ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(
                ((u8 *) &data_020bd37c),
                ((struct Unk0205f450_2 * (*) (...)) func_0205f450)(((u8 *) &data_020bd444), v2)->mUnk_02)
                ->mUnk_2e);
        v2++;
        if (v3 >= 3) {
            v1++;
        }
    } while (v2 < 0x12d);
    if (v1 == 0x12c) {
        return 2;
    }
    return v1 >= 0x12d;
}

s32 func_ov002_0211b618(void) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    do {
        if (func_0205c3ec(&data_020bd32c, v2, 0) == 6) {
            v1++;
        }
        v2++;
    } while (v2 < 0x3c);
    if (v1 == 0x3b) {
        return 2;
    }
    return v1 >= 0x3c;
}

s32 func_ov002_0211b670(void) {
    return 0;
}

s32 func_ov002_0211b678(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *((u8 * (*) (...)) func_0205d9b8)(
            (&data_020bd32c),
            ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(
                ((u8 *) &data_020bd37c),
                ((struct Unk0205f450_2 * (*) (...)) func_0205f450)(((u8 *) &data_020bd444), v2)->mUnk_02)
                ->mUnk_2e);
        v2++;
        if (v3 == 6) {
            v1++;
        }
    } while (v2 < 0x12d);
    if (v1 == 0x12c) {
        return 2;
    }
    return v1 >= 0x12d;
}

struct Unkov002_0211b700Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211b700Y {
    /* 00 */ s32 pad_00[20];
    /* 50 */ s32 (*mUnk_50)(...);
};

struct Unkov002_0211b700X {
    /* 0000 */ struct Unkov002_0211b700Y *mUnk_00;
    /* 0004 */ s32 pad_04[1994];
    /* 1f2c */ s32 mUnk_1f2c;
};

s32 func_ov002_0211b700(struct Unkov002_0211b700Z *a0) {
    s32 v1;
    struct Unkov002_0211b700X *v2;
    struct Unkov002_0211b700X *v3;

    v1 = a0->mUnk_04;
    func_0205c4d4((Unk020bd32c *) ((u8 *) &data_020bd32c), (char *) a0->mUnk_00, 1);
    func_0205c43c((Unk020bd32c *) ((u8 *) &data_020bd32c), 0x1d, v1 & 0xff);
    v2 = (*(struct Unkov002_0211b700X **) &data_ov002_021260e0);
    func_0204efdc(&data_020bd2ac, v2->mUnk_00->mUnk_50(v2));
    v3 = (*(struct Unkov002_0211b700X **) &data_ov002_021260e0);
    if (v3->mUnk_1f2c < 0) {
        v3->mUnk_1f2c = 0x34;
    }
    return 0;
}

struct Unkov002_0211b778Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211b778Y {
    /* 00 */ s32 pad_00[20];
    /* 50 */ s32 (*mUnk_50)(...);
};

struct Unkov002_0211b778X {
    /* 0000 */ struct Unkov002_0211b778Y *mUnk_00;
    /* 0004 */ s32 pad_04[1994];
    /* 1f2c */ s32 mUnk_1f2c;
};

s32 func_ov002_0211b778(struct Unkov002_0211b778Z *a0) {
    s32 v1;
    struct Unkov002_0211b778X *v2;
    struct Unkov002_0211b778X *v3;

    v1 = a0->mUnk_04;
    func_0205c4d4((Unk020bd32c *) ((u8 *) &data_020bd32c), (char *) a0->mUnk_00, 0);
    func_0205c43c((Unk020bd32c *) ((u8 *) &data_020bd32c), 0x1d, v1 & 0xff);
    v2 = (*(struct Unkov002_0211b778X **) &data_ov002_021260e0);
    func_0204efdc(&data_020bd2ac, v2->mUnk_00->mUnk_50(v2));
    v3 = (*(struct Unkov002_0211b778X **) &data_ov002_021260e0);
    if (v3->mUnk_1f2c < 0) {
        v3->mUnk_1f2c = 0x34;
    }
    return 0;
}

struct Unkov002_020df420B_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
};

struct Unkov002_02126158_5 {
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
    /* 4b4 */ struct Unkov002_020df420B_6 mUnk_4b4[3];
    /* 4f0 */ u8 pad_4f0[0x10];
    /* 500 */ u8 mUnk_500;
    /* 501 */ u8 pad_501[0x2a7];
    /* 7a8 */ struct Unkov002_020ee804 *mUnk_7a8;
    /* 7ac */ struct Unkov002_0211f668 *mUnk_7ac;
};

s32 func_ov002_0211b7f0(s32 *a0) {
    func_0205c4b0(&data_020bd32c, 0, (s16) *a0);
    func_0205c4b0(&data_020bd32c, 1, 0);
    func_ov002_021068a8(*(UnkStruct_02106564 **) ((u8 *) data_ov002_021260e0 + 0x1f48), 3, 0, 1, 0);
    return 0;
}

s32 func_ov002_0211b850(void) {
    struct Unkov002_021260e0_26 *v1;

    v1 = (Unkov002_021260e0_26 *) (data_ov002_021260e0);
    v1->mUnk_2fc.mUnk_1c68 = v1->mUnk_2fc.mUnk_1c68 & ~0x30;
    data_ov002_02128c10.mUnk_3a0 = (data_ov002_02128c10.mUnk_3a0 & ~1) | 1;
    return 0;
}

struct Unkov002_0211b88cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211b88cY {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_0211b88cX {
    /* 0000 */ struct Unkov002_0211b88cZ *mUnk_00;
    /* 0004 */ s32 pad_04[74];
    /* 012c */ struct Unkov002_0211b88cY **mUnk_12c;
    /* 0130 */ s32 pad_130[1933];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_0211b88cW {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211b88cV {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211b88cU {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211b88cT {
    /* 000 */ s32 pad_00[232];
    /* 3a0 */ s32 mUnk_3a0;
};

s32 func_ov002_020ea78c(...);

s32 func_ov002_0211b88c(void) {
    struct Unkov002_0211b88cW **v2 __attribute__((aligned(4)));
    struct Unkov002_0211b88cY **v3;
    struct Unkov002_0211b88cV **v4;
    s32 *v5;
    s32 v6;

    struct Unkov002_0211b88cX *v1 = (*(struct Unkov002_0211b88cX **) &data_ov002_021260e0);
    v1->mUnk_1f64 = v1->mUnk_1f64 | 0x30;
    v2 = (Unkov002_0211b88cW **) (((UnkVirtuals *) v1)->func_v11(-1));
    func_ov002_020ea78c(((u8 *) &data_ov002_0212981c), ((UnkVirtuals *) v2)->func_v11());
    v3 = v1->mUnk_12c;
    if (v3) {
        v4 = (Unkov002_0211b88cV **) (((UnkVirtuals *) v1)->func_v11(-1));
        ((UnkVirtuals *) v3)->func_v10(((UnkVirtuals *) v4)->func_v11());
    }
    v5 = (*(struct Unkov002_0211b88cU *) &data_020bd32c).mUnk_00;
    v6 = (*(struct Unkov002_0211b88cU *) &data_020bd32c).mUnk_04;
    v5[v6] = v5[v6] & ~0x200;
    (*(struct Unkov002_0211b88cT *) &data_ov002_02128c10).mUnk_3a0 =
        (*(struct Unkov002_0211b88cT *) &data_ov002_02128c10).mUnk_3a0 & ~1;
    return 0;
}

struct Unkov003_02115bac_33 {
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

struct Unk020c15a8_32 {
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
    /* 028 */ struct Unkov003_02115bac_33 mUnk_28;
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

struct Unkov002_020d4140E_11 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_12 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_12 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_12 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_12 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_11 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_12 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_12 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_12 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_12 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_11 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_12 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_12 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_12 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_12 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

struct Unkov002_021260e0_26 *func_ov002_020eb058(...);

s32 func_ov002_0211b954(s32 *a0) {
    struct Unkov002_02126158_5 *v7;
    s32 v5;
    s32 v4;
    struct Unkov026_020df464_12 *v3;
    s32 v2;
    Unk020bd32c *v1 __attribute__((aligned(4)));

    v1 = &data_020bd32c;
    v2 = *a0;
    v3 = (Unkov026_020df464_12 *) (v1->mUnk_00);
    v4 = v1->mUnk_04;
    v5 = v2;
    v7 = ((struct Unkov002_02126158_5 *) &data_ov002_02128c10);
    if ((u32) (v3->mUnk_00[v4] << 0x17) >> 0x1f != 0 || (u32) (v3->mUnk_00[v4] << 0x16) >> 0x1f != 0 ||
        (u32) (v7->mUnk_3a0 << 0x1f) >> 0x1f != 0) {
        v5 &= ~1;
    }
    if ((u32) (v3->mUnk_00[v4] << 0x10) >> 0x1f != 0 || (u32) (v7->mUnk_3a0 << 0x1e) >> 0x1f != 0) {
        v5 &= ~4;
    }
    if ((u32) (v3->mUnk_00[v4] << 0xf) >> 0x1f != 0 || (u32) (v7->mUnk_3a0 << 0x1d) >> 0x1f != 0) {
        v5 &= ~2;
    }
    func_ov002_020eb058(((struct Unk020c15a8_32 *) &data_ov002_0212981c), 1, v5);
    if ((v2 & 1) != 0) {
        v7->mUnk_3a0 = (v7->mUnk_3a0 & ~1) | 1;
    }
    if ((v2 & 4) != 0) {
        v7->mUnk_3a0 = v7->mUnk_3a0 | 2;
    }
    if ((v2 & 2) != 0) {
        v7->mUnk_3a0 = v7->mUnk_3a0 | 4;
    }
    return 0;
}

s32 func_ov002_0211ba40(void) {
    Unk020bd32c *v1 __attribute__((aligned(4)));
    struct Unkov002_02126158_5 *v2;
    s32 v4;
    s32 v5;

    v1 = &data_020bd32c;
    v2 = (Unkov002_02126158_5 *) (&data_ov002_02128c10);
    struct Unkov026_020df464_12 *v3 = (Unkov026_020df464_12 *) (v1->mUnk_00);
    v4 = v1->mUnk_04;
    v5 = 7;
    if ((u32) (v3->mUnk_00[v4] << 0x17) >> 0x1f != 0 || (u32) (v3->mUnk_00[v4] << 0x16) >> 0x1f != 0 ||
        (u32) (v2->mUnk_3a0 << 0x1f) >> 0x1f != 0) {
        v5 &= ~1;
    }
    if ((u32) (v3->mUnk_00[v4] << 0x10) >> 0x1f != 0 || (u32) (v2->mUnk_3a0 << 0x1e) >> 0x1f != 0) {
        v5 &= ~4;
    }
    if ((u32) (v3->mUnk_00[v4] << 0xf) >> 0x1f != 0 || (u32) (v2->mUnk_3a0 << 0x1d) >> 0x1f != 0) {
        v5 &= ~2;
    }
    func_ov002_020eb058((struct UnkStruct_020eb058 *) &data_ov002_0212981c, 1, v5);
    v2->mUnk_3a0 = (v2->mUnk_3a0 & ~1) | 7;
    return 0;
}

void func_ov002_0211bb00(void) {
    func_ov002_020eb1e8((struct Unk02012f04B *) ((s32) (struct UnkStruct_020eb058 *) &data_ov002_0212981c));
}

// non-matching: regs: 18 words differ (first +0xa0)
s32 func_ov002_0211bb14(s32 *a0) {
    Unk020bd32c *v1 __attribute__((aligned(4)));
    s32 v4;
    s32 v5;
    struct Unkov002_02126158_5 *v7;
    Unk020bd32c *v8;
    struct Unkov026_020df464_12 *v9;
    s32 v10;
    Unk020bd32c *v11;
    struct Unkov026_020df464_12 *v12;
    s32 v13;
    Unk020bd32c *v14;
    struct Unkov026_020df464_12 *v15;
    s32 v16;

    v1 = &data_020bd32c;
    s32 v2 = *a0;
    struct Unkov026_020df464_12 *v3 = (Unkov026_020df464_12 *) (v1->mUnk_00);
    v4 = v1->mUnk_04;
    v5 = v2;
    v7 = (Unkov002_02126158_5 *) (&data_ov002_02128c10);
    if ((u32) (v3->mUnk_00[v4] << 0x17) >> 0x1f != 0 ||
        ((u32) (v3->mUnk_00[v4] << 0x16) >> 0x1f == 0 && (u32) (v7->mUnk_3a0 << 0x1f) >> 0x1f == 0)) {
        v5 &= ~1;
    }
    if ((u32) (v3->mUnk_00[v4] << 0x10) >> 0x1f == 0 && (u32) (v7->mUnk_3a0 << 0x1e) >> 0x1f == 0) {
        v5 &= ~4;
    }
    if ((u32) (v3->mUnk_00[v4] << 0xf) >> 0x1f == 0 && (u32) (v7->mUnk_3a0 << 0x1d) >> 0x1f == 0) {
        v5 &= ~2;
    }
    func_ov002_020eb058((struct UnkStruct_020eb058 *) &data_ov002_0212981c, 0, v5);
    if ((v2 & 1) != 0) {
        v8 = &data_020bd32c;
        v9 = (Unkov026_020df464_12 *) (v8->mUnk_00);
        v10 = v8->mUnk_04;
        v7->mUnk_3a0 = v7->mUnk_3a0 & ~1;
        v9->mUnk_00[v10] = v9->mUnk_00[v10] & ~0x200;
    }
    if ((v2 & 4) != 0) {
        v11 = &data_020bd32c;
        v12 = (Unkov026_020df464_12 *) (v11->mUnk_00);
        v13 = v11->mUnk_04;
        v7->mUnk_3a0 = v7->mUnk_3a0 & ~2;
        v12->mUnk_00[v13] = v12->mUnk_00[v13] & ~0x8000;
    }
    if ((v2 & 2) != 0) {
        v14 = &data_020bd32c;
        v15 = (Unkov026_020df464_12 *) (v14->mUnk_00);
        v16 = v14->mUnk_04;
        v7->mUnk_3a0 = v7->mUnk_3a0 & ~4;
        v15->mUnk_00[v16] = v15->mUnk_00[v16] & ~0x10000;
    }
    return 0;
}

s32 func_ov002_0211bc44(void) {
    return 0;
}

s32 func_ov002_0211bc4c(void) {
    return 0;
}

s32 func_ov002_0211bc54(void) {
    return 0;
}

s32 func_ov002_0211bc5c(void) {
    return 0;
}

void func_ov002_0211bc64(void) {
    func_0205cbb4(&data_020bd32c, -1);
}

s32 func_ov002_0211bc7c(s32 *a0) {
    s32 v2;
    s32 v1;
    s32 v3;

    v1 = 0;
    v2 = *a0;
    v3 = 0;
    if (func_0205cbb4(&data_020bd32c, v1 - 1) > 0) {
        do {
            if (v2 == func_0205cc5c(&data_020bd32c, v3, -1)) {
                v1++;
            }
            v3++;
        } while (v3 < func_0205cbb4(&data_020bd32c, -1));
    }
    return v1;
}

s32 func_ov002_0211bce4(s32 *a0) {
    s32 v6;
    s32 v5;
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = *a0;
    v3 = 0xfff & (v1 >> 0x10);
    v2 = 0;
    v4 = v1 << 0x10;
    if (func_0205cbb4(&data_020bd32c, v2 - 1) > 0) {
        v5 = v3 << 0x10;
        v6 = v5 | 0x50000000 | (v4 >> 0x10);
        do {
            if (v6 == func_0205ccf0(&data_020bd32c, v2, -1)) {
                return 1;
            }
            if ((v5 | 0x10000000 | (v4 >> 0x10)) == func_0205ccf0(&data_020bd32c, v2, -1)) {
                return 1;
            }
            v2++;
        } while (v2 < func_0205cbb4(&data_020bd32c, -1));
    }
    return 0;
}

s32 func_ov002_0211bd8c(void) {
    return 0;
}

s32 func_ov002_0211bd94(void) {
    return (u32) ((*(struct Unk020bd32c_22 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1e) >> 0x1f;
}

s32 func_ov002_0211bdb4(struct Unkov002_0211bdb4Z *a0) {
    s32 v2;
    s32 v3;
    s32 v1;

    v1 = 0;
    v2 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    if (func_0205cbb4(&data_020bd32c, v1 - 1) > 0) {
        do {
            if (v2 == func_0205cc5c(&data_020bd32c, v1, -1)) {
                if (v3 <= 0) {
                    return func_0205ccf0(&data_020bd32c, v1, -1);
                }
                v3--;
            }
            v1++;
        } while (v1 < func_0205cbb4(&data_020bd32c, -1));
    }
    return -1;
}

s32 func_ov002_0211be38(void) {
    return 0;
}

s32 func_ov002_0211be40(void) {
    return 0;
}

s32 func_ov002_0211be48(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 2;
    return 0;
}

s32 func_ov002_0211be6c(void) {
    return 0;
}

s32 func_ov002_0211be74(void) {
    return 0;
}

s32 func_ov002_0211be7c(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_020f63c8 *v4;

    v1 = *a0;
    v2 = 0;
    v3 = v1 + 0xa;
    switch (v3) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
            v2 = 1;
            break;
    }
    if ((v2 != 0 || ((v1 >> 0x1c) & 0xf) == 5) && (v4 = func_ov002_02118414(v1, 1))) {
        ((UnkStruct_020f97d4 *) v4)->mUnk_860_0 = 1;
    }
    return 0;
}

s32 func_ov002_0211bf00(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_020f63c8 *v4;

    v1 = *a0;
    v2 = 0;
    v3 = v1 + 0xa;
    switch (v3) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
            v2 = 1;
            break;
    }
    if ((v2 != 0 || ((v1 >> 0x1c) & 0xf) == 5) && (v4 = func_ov002_02118414(v1, 1))) {
        ((UnkStruct_020f97d4 *) v4)->mUnk_860_0 = 0;
    }
    return 0;
}

s32 func_ov002_0211bf7c(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 2;
    return 0;
}

s32 func_ov002_0211bfa0(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~2;
    return 0;
}

s32 func_ov002_0211bfc4(void) {
    return (u32) ((*(struct Unk020bd32c_22 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1e) >> 0x1f;
}
