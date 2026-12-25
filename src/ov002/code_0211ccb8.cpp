#include "ov002/code_0211ccb8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205dd9c.h"
#include "main/code_02062d28.h"
#include "main/code_02063a0c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e6f90.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"

s32 func_ov002_0211ccb8(struct Unkov002_0211ccb8 *a0) {
    UnkStruct_020d3fe4 *v1;
    u8 *v2;

    v1 = (UnkStruct_020d3fe4 *) data_ov002_021260e0;
    v2 = a0->mUnk_00;
    if (v1 != 0) {
        func_ov002_020d8568((struct Unkov002_020d8568Z *) v1, v2, 1, 0);
        v1->mUnk_1f18 = 7;
        v1->mUnk_1f1c = 0;
        v1->mUnk_21b4 = a0->mUnk_04;
    }
    return 0;
}

s32 func_ov002_0211cd10(struct Unkov002_0211ccb8 *a0) {
    UnkStruct_020d3fe4 *v1;
    u8 *v2;

    v1 = (UnkStruct_020d3fe4 *) data_ov002_021260e0;
    v2 = a0->mUnk_00;
    if (v1 != 0) {
        func_ov002_020d8568((struct Unkov002_020d8568Z *) v1, v2, 0, 0);
        v1->mUnk_1f18 = 7;
        v1->mUnk_1f1c = 0;
        v1->mUnk_21b4 = a0->mUnk_04;
    }
    return 0;
}

s32 func_ov002_0211cd68(void) {
    UnkStruct_020d3fe4 *v1;

    v1 = (UnkStruct_020d3fe4 *) data_ov002_021260e0;
    return v1 != 0 ? v1->mUnk_21b4 : 0;
}

struct Unkov002_0211fb68B_30 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_32 {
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

struct Unk0203fdd8_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e4dc_99 {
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

struct Unkov002_020f4d20_30 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_99 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_99 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_99 mUnk_ea4;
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

struct Unkov002_020f162cC_30 {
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

struct Unkov002_020f6de4_29 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_30 mUnk_d04;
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
    /* 1c78 */ struct Unk0203fdd8_32 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_30 mUnk_1d04;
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
    /* 2000 */ struct Unk02012e70_32 mUnk_2000;
};

struct Unkov002_020d3894B_36 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_36 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_36 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_36 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_36 mUnk_70;
};

struct Unkov002_020f4670_30 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_30 {
    /* 0000 */ struct Unkov002_0211fb68B_30 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_36 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_29 mUnk_2fc;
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
    /* 5000 */ struct Unkov002_020f4670_30 mUnk_5000;
};

struct Unkov002_0211cd88 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211cd88(struct Unkov002_0211cd88 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov002_021260e0_30 *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (Unkov002_021260e0_30 *) (data_ov002_021260e0);
    if (v3) {
        v3->mUnk_2fc.mUnk_1c6c = v1;
        v3->mUnk_2fc.mUnk_1c6e = v2;
        v3->mUnk_2fc.mUnk_1c70 = 0;
        v3->mUnk_2fc.mUnk_1c72 = 0;
        v3->mUnk_2fc.mUnk_d04.mUnk_f18 = 4;
        v3->mUnk_2fc.mUnk_d04.mUnk_f1c = 0;
    }
    return 0;
}

struct Unkov002_0211cdd4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211cdd4Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211cdd4X {
    /* 0000 */ struct Unkov002_0211cdd4Y *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[18];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ s16 mUnk_1f6a;
    /* 1f6c */ u16 mUnk_1f6c;
    /* 1f6e */ u16 mUnk_1f6e;
    /* 1f70 */ u16 mUnk_1f70;
};

s32 func_ov002_0211cdd4(struct Unkov002_0211cdd4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_0211cdd4X *v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = (Unkov002_0211cdd4X *) (data_ov002_021260e0);
    if (v4) {
        v5 = *(u16 *) ((u8 *) ((UnkVirtuals *) v4)->func_v11(-1) + 0x124);
        v4->mUnk_1f68 = v1;
        v4->mUnk_1f6a = -1;
        v4->mUnk_1f6c = v2;
        v4->mUnk_1f6e = v3;
        v4->mUnk_1f70 = v5;
        v4->mUnk_1f18 = 4;
        v4->mUnk_1f1c = 0;
    }
    return 0;
}

struct Unkov002_0211ce44Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211ce44Y {
    /* 0000 */ struct Unkov002_0211ce44Z *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[4];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ s32 pad_1f34[13];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ s16 mUnk_1f6a;
    /* 1f6c */ u16 mUnk_1f6c;
    /* 1f6e */ u16 mUnk_1f6e;
    /* 1f70 */ u16 mUnk_1f70;
};

s32 func_ov002_0211ce44(void) {
    s32 v2;
    s32 v3;
    s32 v4;

    struct Unkov002_0211ce44Y *v1 = (*(struct Unkov002_0211ce44Y **) &data_ov002_021260e0);
    if (v1) {
        v2 = *(u16 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11(-1) + 0x124);
        v3 = func_ov002_020d8b70((s32) v1);
        v4 = func_ov002_020d8b50((s32) v1);
        v1->mUnk_1f68 = v1->mUnk_1f30;
        v1->mUnk_1f6a = -1;
        v1->mUnk_1f6c = v4;
        v1->mUnk_1f6e = v3;
        v1->mUnk_1f70 = v2;
        v1->mUnk_1f18 = 4;
        v1->mUnk_1f1c = 0x28;
    }
    return 0;
}

s32 func_ov002_0211cec8(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0[0];
    v2 = a0[1];
    v3 = a0[2];
    v4 = (s32) data_ov002_021260e0;
    if (v4 != 0) {
        func_ov002_020d8794(v4, v1, v2, v3, 0);
    }
    return 0;
}

s32 func_ov002_0211cef8(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0[0];
    v2 = a0[1];
    v3 = a0[2];
    v4 = (s32) data_ov002_021260e0;
    if (v4 != 0) {
        func_ov002_020d8794(v4, v1, v2, v3, 1);
    }
    return 0;
}

s32 func_ov002_0211cf28(void) {
    struct Unkov002_020d87d4X *v1;

    v1 = (struct Unkov002_020d87d4X *) data_ov002_021260e0;
    if (v1 != 0) {
        func_ov002_020d87d4((struct Unkov002_020d87d4X_2 *) v1);
    }
    return 0;
}

s32 func_ov002_0211cf4c(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0[0];
    v2 = a0[1];
    v3 = (s32) data_ov002_021260e0;
    if (v3 != 0) {
        func_ov002_020d8b24(v3, v1, v2);
    }
    return 0;
}

s32 func_ov002_0211cf74(void) {
    s32 v1;

    v1 = (s32) data_ov002_021260e0;
    if (v1 != 0) {
        func_ov002_020d8b24(v1, -1, -1);
    }
    return 0;
}

s32 func_ov002_0211cfa0(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0[0];
    v2 = a0[1];
    v3 = a0[2];
    v4 = (s32) data_ov002_021260e0;
    if (v4 != 0) {
        func_ov002_020d8830(v4, v1, v2, v3, 0);
    }
    return 0;
}

s32 func_ov002_0211cfd0(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0[0];
    v2 = a0[1];
    v3 = a0[2];
    v4 = (s32) data_ov002_021260e0;
    if (v4 != 0) {
        func_ov002_020d8830(v4, v1, v2, v3, 1);
    }
    return 0;
}

s32 func_ov002_0211d000(void) {
    struct Unkov002_020d8870X *v1;

    v1 = (struct Unkov002_020d8870X *) data_ov002_021260e0;
    if (v1 != 0) {
        func_ov002_020d8870((struct Unkov002_020d8870X_2 *) v1);
    }
    return 0;
}

s32 func_ov002_0211d024(s32 *a0) {
    UnkStruct_020d3fe4 *v1;

    v1 = (UnkStruct_020d3fe4 *) data_ov002_021260e0;
    if (v1 != 0) {
        v1->mUnk_1f18 = a0[0];
        v1->mUnk_1f1c = 0;
    }
    return 0;
}

s32 func_ov002_0211d054(s32 *a0) {
    struct Unkov002_021260e0_30 *v1;
    s32 v2;

    v1 = (Unkov002_021260e0_30 *) (data_ov002_021260e0);
    if (v1) {
        v2 = *a0;
        if (v1->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
            v1->mUnk_2fc.mUnk_d04.mUnk_f2c = v2;
        }
    }
    return 0;
}

static inline u8 Bit0(s32 v) {
    return (u32) (v << 31) >> 31;
}

struct Unkov002_0211d084Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211d084Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov002_0211d084X {
    /* 00 */ s32 mUnk_00[12];
    /* 30 */ struct Unkov002_0211d084Y mUnk_30[1];
};

struct Unkov002_0211d084W {
    /* 0000 */ s32 pad_00[1990];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
};

struct Unkov002_0211d084V {
    /* 00 */ struct Unkov002_0211d084X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211d084U {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, order: 9 words differ (first +0x18)
s32 func_ov002_0211d084(struct Unkov002_0211d084Z *a0) {
    s32 v1;
    struct Unkov002_0211d084X *v2;
    s32 v3;
    s32 v5;
    struct Unkov002_0211d084W *v6;

    v1 = a0->mUnk_04;
    v2 = (Unkov002_0211d084X *) (data_020bd32c.mUnk_00);
    v3 = data_020bd32c.mUnk_04;
    v5 = v1 + Bit0(v2->mUnk_00[v3]) * 2;
    if (v1 == 0) {
        v2->mUnk_30[v3].mUnk_00 = 0;
    }
    data_020bd508.mUnk_00 = a0->mUnk_00;
    data_020bd508.mUnk_02 = v5;
    data_020bd508.mUnk_04 = 0x80;
    data_020bd508.mUnk_08 = 0x60;
    data_020bd508.mUnk_0c = 1;
    v6 = (Unkov002_0211d084W *) (data_ov002_021260e0);
    if (v6) {
        v6->mUnk_1f18 = 0xf;
        v6->mUnk_1f1c = 0;
    }
    return 0;
}

struct Unk020bd504 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

s32 func_ov002_0211d118(s32 *a0) {
    struct Unkov002_021260e0_30 *v1;

    v1 = (*(struct Unkov002_021260e0_30 **) &data_ov002_021260e0);
    (*(struct Unk020bd504 *) &data_020bd504).mUnk_00 = *a0;
    if (v1) {
        if (v1->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
            v1->mUnk_2fc.mUnk_d04.mUnk_f2c = 0x16;
        }
    }
    return 0;
}

s32 func_ov002_0211d158(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;
    struct Unkov026_020df464 *v3;
    s32 v4;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 0x2000;
    v3 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v4 = data_020bd32c.mUnk_04;
    v3->mUnk_00[v4] = v3->mUnk_00[v4] | 0x4000;
    return 0;
}

struct Unk020bd32c_29 {
    /* 00 */ struct Unkov026_020df464_13 *mUnk_00;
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

struct Unkov002_020d4140E_12 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_13 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_13 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_13 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_13 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_12 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_13 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_13 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_13 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_13 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_12 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_13 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_13 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_13 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_13 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

s32 func_ov002_0211d190(void) {
    struct Unkov026_020df464_13 *v1;
    s32 v2;
    struct Unkov026_020df464_13 *v4;
    s32 v5 __attribute__((aligned(4)));

    v1 = (Unkov026_020df464_13 *) (data_020bd32c.mUnk_00);
    v2 = data_020bd32c.mUnk_04;
    if ((u32) (v1->mUnk_00[v2] << 0x11) >> 0x1f == 0) {
        v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x2000;
    }
    v4 = (Unkov026_020df464_13 *) (data_020bd32c.mUnk_00);
    v5 = data_020bd32c.mUnk_04;
    v4->mUnk_00[v5] = v4->mUnk_00[v5] | 0x4000;
    return 0;
}

s32 func_ov002_0211d1d4(void) {
    return (u32) ((*(struct Unk020bd32c_29 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x12) >> 0x1f;
}

s32 func_ov002_0211d1f4(void) {
    func_0205d020(&data_020bd32c);
    return 0;
}

s32 func_ov002_0211d20c(s32 *a0) {
    func_0205d060(&data_020bd32c, *a0);
    return 0;
}

s32 func_ov002_0211d228(s32 *a0) {
    func_0205d0a0(&data_020bd32c, *a0);
    return 0;
}

s32 func_ov002_0211d244(void) {
    s32 v1;

    v1 = func_0205d16c(&data_020bd32c);
    switch (v1) {
        case 1:
        case 2:
            return 0;
    }
    return 1;
}

s32 func_ov002_0211d270(struct Unkov002_0211d270 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    *(u16 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1dfc) = a0->mUnk_00;
    *(s32 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1e00) = v1;
    return 0;
}

s32 func_ov002_0211d2b0(void) {
    *(u16 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1dfc) = 0;
    *(s32 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1e00) = 0;
    return 0;
}

struct Unkov002_0211d2e8Z {
    /* 0000 */ s32 pad_00[1921];
    /* 1e04 */ s32 mUnk_1e04[1];
};

struct Unkov002_0211d2e8Y {
    /* 00 */ struct Unkov002_0211d2e8Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211d2e8(s32 *a0) {
    (*(struct Unkov002_0211d2e8Y *) &data_020bd32c)
        .mUnk_00->mUnk_1e04[(*(struct Unkov002_0211d2e8Y *) &data_020bd32c).mUnk_04] = *a0;
    return 0;
}

s32 func_ov002_0211d310(s32 *a0) {
    (*(struct Unk020bd32c_29 *) &data_020bd32c).mUnk_00->mUnk_1e08[data_020bd32c.mUnk_04] = *a0;
    return 0;
}

s32 func_ov002_0211d338(void) {
    return data_020bd508.mUnk_02 & 1;
}

struct Unk020bd508_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, order: 3 words differ (first +0x14)
static inline s32 twice(u8 v) {
    return v << 1;
}
// non-matching: regs: 2 words differ (first +0x38)
s32 func_ov002_0211d34c(s32 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v4 = Bit0((*(struct Unk020bd32c_29 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04]) * 2 + *a0;
    v1 = (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_04;
    v2 = (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_08;
    v3 = (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_0c;
    (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_00 = (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_00;
    (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_02 = v4;
    (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_04 = v1;
    (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_08 = v2;
    (*(struct Unk020bd508_3 *) &data_020bd508).mUnk_0c = v3;
    return 0;
}

s32 func_ov002_0211d3ac(s32 *a0) {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_021298fc,
                                                                        (s32(*)()) * a0);
    if (!v1) {
        return 0;
    }
    return (*v1)->mUnk_d0(v1);
}

s32 func_ov002_0211d3dc(void) {
    return *(s32 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1df4);
}

s32 func_ov002_0211d3fc(s32 *a0) {
    s32 v1;

    v1 = *a0;
    func_020266bc(&data_020b6468, 0x37, -1);
    func_02026428(&data_020b6468, 0x37, v1, -1);
    return 0;
}

s32 func_ov002_0211d434(void) {
    func_020266dc(&data_020b6468, 0x37, -1);
    return 0;
}

s32 func_ov002_0211d454(s32 *a0) {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_021298fc,
                                                                        (s32(*)()) * a0);
    if (!v1) {
        return 0;
    }
    return (*v1)->mUnk_84(v1, -1);
}

s32 func_ov002_0211d488(s32 *a0) {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_021298fc,
                                                                        (s32(*)()) * a0);
    if (!v1) {
        return 0;
    }
    return (*v1)->mUnk_88(v1, -1);
}

s32 func_ov002_0211d4bc(s32 *a0) {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_021298fc,
                                                                        (s32(*)()) * a0);
    if (!v1) {
        return 0;
    }
    return (*v1)->mUnk_8c(v1, -1);
}

s32 func_ov002_0211d4f0(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 0x20;
    return 0;
}

s32 func_ov002_0211d514(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x20;
    return 0;
}

s32 func_ov002_0211d538(void) {
    return (u32) ((*(struct Unk020bd32c_29 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1a) >>
               0x1f ==
           0;
}

s32 func_ov002_0211d560(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 0x10;
    return 0;
}

s32 func_ov002_0211d584(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x10;
    return 0;
}

s32 func_ov002_0211d5a8(void) {
    if ((u32) (((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x1b) >> 0x1f ==
            0 &&
        ((UnkStruct_020d3fe4 *) data_ov002_021260e0)->mUnk_22b8 == 0) {
        return 1;
    }
    return 0;
}

s32 func_ov002_0211d5f0(void) {
    struct Unkov002_021260e0_30 *v1;

    v1 = (Unkov002_021260e0_30 *) (data_ov002_021260e0);
    v1->mUnk_2fc.mUnk_d04.mUnk_f18 = 3;
    v1->mUnk_2fc.mUnk_d04.mUnk_f1c = 0;
    return 0;
}

s32 func_ov002_0211d614(void) {
    func_0205dec4(&data_020bd32c);
    return 0;
}

s32 func_ov002_0211d62c(s32 *a0) {
    s32 v1;
    struct Unkov002_021260e0_30 *v2;

    v1 = *a0;
    v2 = (Unkov002_021260e0_30 *) (data_ov002_021260e0);
    if (v2->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
        v2->mUnk_2fc.mUnk_d04.mUnk_f2c = v1;
    }
    return 0;
}

struct Unkov003_02115bac_39 {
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

struct Unk020c15a8_38 {
    /* 000 */ struct Unkov002_0210d3ecD_14 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_39 mUnk_28;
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

struct Unkov002_0210d3ecD_14 {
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

s32 func_ov002_0211d654(s32 *a0) {
    s32 v1;

    v1 = *a0;
    (*(struct Unk020c15a8_38 *) &data_020c15a8).mUnk_00->mUnk_08(((struct Unk020c15a8_38 *) &data_020c15a8));
    func_02063814((struct Unk02063814Z *) ((struct Unk020c15a8_38 *) &data_020c15a8), v1);
    return 0;
}

s32 func_ov002_0211d684(void) {
    struct Unkov003_020d6da4V *v1;

    v1 = (struct Unkov003_020d6da4V *) data_020aa2d4;
    return v1->mUnk_668 != v1->mUnk_66a;
}

s32 func_ov002_0211d6ac(struct Unkov002_0211ccb8 *a0) {
    func_02063894((UnkStruct_02062ee0 *) &data_020c15a8, a0->mUnk_00);
    return 0;
}

s32 func_ov002_0211d6c8(void) {
    ((UnkStruct_02062ee0 *) &data_020c15a8)->func_02063264();
    return 0;
}

struct Unkov002_0211d6e0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

u32 func_ov002_0211d6e0(struct Unkov002_0211d6e0 *a0) {
    struct Unk0200d140B b8;
    struct Unk0200d140C b0;
    s32 x = a0->mUnk_00;
    s32 y = a0->mUnk_04;
    s16 v1;
    s16 v2;

    b8.mUnk_00 = x << 0xc;
    b8.mUnk_04 = y << 0xc;
    func_0200d140((struct Unk0200d140 *) &data_ov002_021260e0->mUnk_b0, &b8, &b0);
    v2 = b0.mUnk_04 >> 0xc;
    v1 = b0.mUnk_00 >> 0xc;
    return (u16) v1 | ((u16) v2 << 0x10);
}

s32 func_ov002_0211d74c(void) {
    return ((UnkStruct_020d3fe4 *) data_ov002_021260e0)->mUnk_1f14;
}

s32 func_ov002_0211d764(void) {
    return data_ov002_021260e0->mUnk_22fc.mUnk_34;
}

struct Unkov002_0211d77cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211d77cY {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211d77cX {
    /* 0000 */ s32 pad_00[1727];
    /* 1afc */ s32 mUnk_1afc[1];
    /* 1b00 */ struct Unkov002_0211d77cY mUnk_1b00[1];
};

struct Unkov002_0211d77cW {
    /* 00 */ struct Unkov002_0211d77cX *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211d77c(struct Unkov002_0211d77cZ *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    (*(struct Unkov002_0211d77cW *) &data_020bd32c)
        .mUnk_00->mUnk_1afc[(*(struct Unkov002_0211d77cW *) &data_020bd32c).mUnk_04] = a0->mUnk_00;
    (*(struct Unkov002_0211d77cW *) &data_020bd32c)
        .mUnk_00->mUnk_1b00[(*(struct Unkov002_0211d77cW *) &data_020bd32c).mUnk_04]
        .mUnk_00 = v1;
    (*(struct Unkov002_0211d77cW *) &data_020bd32c)
        .mUnk_00->mUnk_1b00[(*(struct Unkov002_0211d77cW *) &data_020bd32c).mUnk_04]
        .mUnk_02 = v2;
    return 0;
}

s32 func_ov002_0211d7d8(void) {
    return *(s32 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1afc);
}

s32 func_ov002_0211d7f8(void) {
    return ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_1b00[data_020bd32c.mUnk_04].mUnk_00;
}

s32 func_ov002_0211d818(void) {
    return (s16) ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_1b00[data_020bd32c.mUnk_04].mUnk_02;
}

s32 func_ov002_0211d838(void) {
    return *(u16 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x2c);
}

void func_ov002_0211d854(s32 *a0) {
    func_0205e1b0(&data_020bd32c, *a0);
}

void func_ov002_0211d86c(s32 *a0) {
    func_0205e2c0(&data_020bd32c, *a0);
}

void func_ov002_0211d884(s32 *a0) {
    func_0205e234(&data_020bd32c, *a0);
}

s32 func_ov002_0211d89c(struct Unkov002_0211d270 *a0) {
    func_0205e1d8(&data_020bd32c, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211d8b8(struct Unkov002_0211d270 *a0) {
    func_0205e264(&data_020bd32c, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

void func_ov002_0211d8d4(void) {
    func_0205e970(&data_020bd32c);
}

struct Unkov002_02129980_6 {
    /* 00 */ struct Unkov002_020d4140D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02000ff0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

s32 func_ov002_0211d8e8(void) {
    (*(struct Unkov002_02129980_6 *) &data_ov002_02129980).mUnk_1c = 1;
    (*(struct Unkov002_02129980_6 *) &data_ov002_02129980).mUnk_14 = 0;
    return 0;
}

s32 func_ov002_0211d904(void) {
    (*(struct Unkov002_02129980_6 *) &data_ov002_02129980).mUnk_1c = 0;
    (*(struct Unkov002_02129980_6 *) &data_ov002_02129980).mUnk_14 = 0;
    return 0;
}

extern s32 data_020a4e28;

s32 func_ov002_0211d91c(s32 *a0) {
    s32 v1;
    struct Unkov002_021260e0_30 *v2;

    v1 = *a0;
    v2 = (Unkov002_021260e0_30 *) (data_ov002_021260e0);
    if (v2) {
        data_020a4e28 = v1;
        if (v2->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
            v2->mUnk_2fc.mUnk_d04.mUnk_f2c = 3;
        }
    }
    return 0;
}

s32 func_ov002_0211d95c(void) {
    return *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1dfe);
}
