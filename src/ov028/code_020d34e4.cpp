#include "ov028/code_020d34e4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d9e90.h"
#include "main/code_02020bd4.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02023f64.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"

struct Unkov028_020d3228_2 {
    /* 000 */ struct Unkov028_020d3490B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0xc];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x78];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov028_020d34e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov028_020d34e4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020d82a0 data_ov028_020dddf8;

s32 func_ov028_020d34e4(struct Unkov028_020d34e4 *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    struct Unkov028_020d3228_2 *v5;
    struct Unkov028_020d34e4Z sp0;
    s32 t0;
    s32 t1;

    v2 = a0->mUnk_04 << 0xc;
    v1 = a0->mUnk_00;
    t0 = a0->mUnk_08 << 0xc;
    t1 = v2;
    sp0.mUnk_00 = t1;
    sp0.mUnk_04 = t0;
    s32 v3 = a0->mUnk_10;
    v4 = a0->mUnk_0c << 0xc;
    v5 = (Unkov028_020d3228_2 *) (func_ov028_020d3228(v1));
    if (v5) {
        func_ov028_020d4c90((struct Unkov028_020d4c90 *) v5, (struct Unkov028_020d4c90B *) &sp0, v4, v3);
    }
    return 0;
}

s32 func_ov028_020d353c(struct Unkov028_020d329c *a0) {
    u16 v1;
    s32 v2;
    struct Unkov028_020d3228 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v3) {
        func_ov028_020d4da8((struct Unkov028_020d4da8 *) v3, v1, v2);
    }
    return 0;
}

s32 func_ov028_020d3570(s32 *a0) {
    struct Unkov028_020d548cY *v1;

    v1 = (struct Unkov028_020d548cY *) func_ov028_020d3228(*a0);
    if (v1 != 0) {
        func_ov028_020d548c(v1, 2);
    }
    return 0;
}

s32 func_ov028_020d3594(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (struct Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        return v1->mUnk_1d4 != 1;
    }
    return -1;
}

s32 func_ov028_020d35c4(struct Unkov028_020d329c *a0) {
    s32 v1;
    struct Unkov028_020d3228 *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v2) {
        v2->mUnk_1dc = v1;
    }
    return 0;
}

struct Unkov028_020d35e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020d3490B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

s32 func_ov028_020d35e4(struct Unkov028_020d35e4 *a0) {
    s32 v1;
    s32 v2;
    CActor *v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (CActor *) (func_ov028_020d3228(a0->mUnk_00));
    if (v3) {
        v3->func_v9(v1, v2);
    }
    return 0;
}

s32 func_ov028_020d3624(s32 *a0) {
    CActor *v1;
    Unk020031ac *v2;

    v1 = (CActor *) (func_ov028_020d3228(*a0));
    if (!v1) {
        return 0;
    }
    v2 = v1->func_v11();
    struct Unk020031ac w = *v2;
    return w.mUnk_00 >> 0xc;
}

s32 func_ov028_020d366c(s32 *a0) {
    CActor *v1;
    Unk020031ac *v2;

    v1 = (CActor *) (func_ov028_020d3228(*a0));
    if (!v1) {
        return 0;
    }
    v2 = v1->func_v11();
    struct Unk020031ac w = *v2;
    return w.mUnk_04 >> 0xc;
}

struct Unkov028_020d36b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov028_020d36b4(struct Unkov028_020d36b4 *a0) {
    s32 v1;
    CActor *v2;

    v1 = a0->mUnk_04;
    v2 = (CActor *) (func_ov028_020d3228(a0->mUnk_00));
    if (v2) {
        v2->func_v5(v1, 0);
    }
    return 0;
}

s32 func_ov028_020d36e8(s32 *a0) {
    CActor *v1;
    s32 v2;

    v1 = (CActor *) (func_ov028_020d3228(*a0));
    if (v1) {
        v2 = v1->mUnk_20.mUnk_04 == 0;
        return v2 != 1;
    }
    return 0;
}

s32 func_ov028_020d3724(s32 *a0) {
    s32 v1;
    void *v2;

    v1 = a0[2];
    v2 = func_ov028_020d41a8((struct Unk020c15a8_6 *) data_ov028_020dd700.mUnk_00->mUnk_1d8, a0[0], a0[1], -1, 5);
    if (v2 != 0) {
        ((CActor *) v2)->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov028_020d376c(s32 *a0) {
    s32 v1;
    void *v2;

    v1 = a0[2];
    v2 = func_ov028_020d41a8((struct Unk020c15a8_6 *) data_ov028_020dd700.mUnk_00->mUnk_1d8, a0[0], a0[1], a0[3], 0xc);
    if (v2 != 0) {
        ((CActor *) v2)->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov028_020d37b4(void) {
    return data_ov028_020dd700.mUnk_00->mUnk_1d8->mUnk_14;
}

struct Unkov028_020d37ccZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov028_020d37cc(struct Unkov028_020d37ccZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = (s32) func_ov028_020d3228(a0->mUnk_00);
    if (v2 != 0) {
        v3 = (s32) func_02021700((struct Unk02021700 *) ((*(s32 *) &data_ov028_020dd700) + 0x1e0));
        func_02065940((struct Unk02065940 *) (v2 + 0x22c), (u8 *) (v2 + 0x250), 0x80);
        func_02065970((UnkStruct_02065970 *) (v2 + 0x22c));
        func_020667e0((void *) (v2 + 0x22c), (struct Unk02021700B *) v3, (void *) v1);
    }
    return 0;
}

s32 func_ov028_020d382c(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (struct Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x80000000;
    }
    return 0;
}

s32 func_ov028_020d3850(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (struct Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & -0x80000001;
    }
    return 0;
}

s32 func_ov028_020d3874(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (struct Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_18(v1);
    }
    return 0;
}

s32 func_ov028_020d389c(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (struct Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_1c(v1);
    }
    return 0;
}

s32 func_ov028_020d38c4(struct Unkov028_020d38c4Z *a0) {
    u16 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov028_020d3228(a0->mUnk_00);
    if (v2 != 0) {
        func_02010968(v2, v1);
    }
    return 0;
}

s32 func_ov028_020d38f4(struct Unkov028_020d329c *a0) {
    s32 v1;
    s32 v2;
    struct Unkov028_020d3228 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v3) {
        func_ov028_020d4dec(v3, v1, v2);
    }
    return 0;
}

s32 func_ov028_020d391c(s32 *a0) {
    func_ov028_020d3228(*a0);
    return 0;
}

s32 func_ov028_020d3930(struct Unkov028_020d329c *a0) {
    s32 v1;
    s32 v2;
    struct Unkov028_020d3228 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v3) {
        func_ov028_020d4e70(v3, v1, v2);
    }
    return 0;
}

s32 func_ov028_020d3958(struct Unkov028_020d329c *a0) {
    s16 v1;
    s16 v2;
    struct Unkov028_020d3228 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v3) {
        func_ov028_020d4efc(v3, v1, v2);
    }
    return 0;
}

s32 func_ov028_020d3990(struct Unkov028_020d329c *a0) {
    s32 v1;
    struct Unkov028_020d3228 *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v2) {
        v2->mUnk_128 = 1;
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov028_020d39b8(struct Unkov028_020d329c *a0) {
    u16 v1;
    struct Unkov028_020d3228 *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v2) {
        v2->mUnk_00->mUnk_3c(v2, v1);
    }
    return 0;
}

s32 func_ov028_020d39f0(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (struct Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_40(v1);
    }
    return 0;
}

s32 func_ov028_020d3a18(struct Unkov028_020d329c *a0) {
    s32 v1;
    struct Unkov028_020d3228 *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v2) {
        v2->mUnk_14 = v1;
    }
    return 0;
}

s32 func_ov028_020d3a38(struct Unkov028_020d3a38Z *a0) {
    s32 v1;
    CSkyCapturePokemon *v2;

    v1 = a0->mUnk_04;
    v2 = (CSkyCapturePokemon *) func_ov028_020d3228(a0->mUnk_00);
    if (v2 != 0) {
        func_02010a04(v2, v1, 0);
    }
    return 0;
}

void func_ov028_020d3a64(void) {
    func_ov028_020d4268((struct Unkov028_020d4268Y *) data_ov028_020dd700.mUnk_00->mUnk_1d8);
}

s32 func_ov028_020d3a80(struct Unkov028_020d329c *a0) {
    struct Unkov028_020d3228 *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (v1 << 0x10) / 0x168;
    v4 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v4) {
        func_ov028_020d4f94(v4, v3, v2);
    }
    return 0;
}

s32 func_ov028_020d3acc(s32 *a0) {
    func_ov028_020d4300((struct Unk020c15a8_6 *) data_ov028_020dd700.mUnk_00->mUnk_1d8, a0[0] << 0xc, a0[1] << 0xc,
                        a0[2], -1);
    return 0;
}

s32 func_ov028_020d3b04(s32 *a0) {
    s32 v1;
    CSkyCapturePokemon *v2;

    v1 = a0[2];
    v2 = (CSkyCapturePokemon *) func_ov028_020d44ec((s32) data_ov028_020dd700.mUnk_00->mUnk_1d8, a0[0], a0[1]);
    if (v2 != 0) {
        ((CActor *) v2)->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov028_020d3b34(struct Unkov028_020d329c *a0) {
    s32 v5;
    s32 v6;
    s32 v1;
    struct Unkov028_020d3228 *v7;
    s32 v4;
    s32 v3;
    s32 v2;

    v1 = (s32) a0->mUnk_08;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_10;
    v4 = a0->mUnk_04 << 0xc;
    v5 = (v1 << 0x10) / 0x168;
    v6 = (v2 << 0x10) / 0x168;
    v7 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v7) {
        func_ov028_020d5168((struct Unkov028_020d5168Y *) v7, v4, v5, v6, v3);
    }
    return 0;
}

s32 func_ov028_020d3bb0(struct Unkov028_020d329c *a0) {
    func_ov028_020d82a0(&data_ov028_020dddf8, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov028_020d3bcc(struct Unkov028_020d329c *a0) {
    func_ov028_020d8324(&data_ov028_020dddf8, (s16) a0->mUnk_00, (s16) a0->mUnk_04);
    return 0;
}

s32 func_ov028_020d3bfc(void) {
    return data_ov028_020dd700.mUnk_00->mUnk_08;
}

s32 func_ov028_020d3c10(void) {
    return data_ov028_020dd700.mUnk_00->mUnk_0c;
}

struct Unkov028_020d2c7c_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x16];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

struct Unkov028_020d233c_7 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_9 mUnk_120;
    /* 168 */ u8 pad_168[0x10];
    /* 178 */ struct Unkov028_020ecde8 *mUnk_178;
    /* 17c */ u8 mUnk_17c[0x38];
    /* 1b4 */ u8 mUnk_1b4[0x14];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unk020c15a8 *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

struct Unkov028_020d3c24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020dd700_7 {
    /* 00 */ struct Unkov028_020d233c_7 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ void *mUnk_10;
};

s32 func_ov028_020d3c24(struct Unkov028_020d3c24 *a0) {
    struct Unkov028_020d233c_7 *v1;
    s32 v2;

    v1 = (Unkov028_020d233c_7 *) (data_ov028_020dd700.mUnk_00);
    v2 = a0->mUnk_04;
    v1->mUnk_08 = a0->mUnk_00;
    v1->mUnk_0c = v2;
    return 0;
}

s32 func_ov028_020d3c44(s32 *a0) {
    struct Unkov028_020ecde8 *v1;

    v1 = data_ov028_020dd700.mUnk_00->mUnk_178;
    func_ov028_020da88c((s32) v1, &v1->mUnk_1be8, v1->mUnk_8e4, a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3c80(s32 *a0) {
    struct Unkov028_020ecde8 *v1;

    v1 = data_ov028_020dd700.mUnk_00->mUnk_178;
    func_ov028_020da88c((s32) v1, &v1->mUnk_1bf8, v1->mUnk_1c08, a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3cc0(s32 *a0) {
    data_020b617c.func_020219e4(a0[0]);
    return 0;
}

s32 func_ov028_020d3cdc(s32 *a0) {
    data_020b617c.func_02021b1c(a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3cf8(s32 *a0) {
    data_020b617c.func_02021c30(a0[0]);
    return 0;
}

void func_ov028_020d3d14(s32 *a0) {
    data_020b617c.func_02021c7c(a0[0]);
}

s32 func_ov028_020d3d2c(s32 *a0) {
    data_020b617c.func_02021c40(a0[0]);
    return 0;
}

s32 func_ov028_020d3d48(s32 *a0) {
    data_020b617c.func_02021c50(a0[0]);
    return 0;
}

s32 func_ov028_020d3d64(s32 *a0) {
    data_020b617c.func_02021d6c(a0[0]);
    return 0;
}

s32 func_ov028_020d3d80(s32 *a0) {
    data_020b617c.func_0202208c(a0[0]);
    return 0;
}

s32 func_ov028_020d3d9c(s32 *a0) {
    data_020b617c.func_0202209c(a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3db8(s32 *a0) {
    data_020b617c.func_020220ac(a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3dd4(s32 *a0) {
    data_020b617c.func_020220cc(a0[0], 0x40);
    return 0;
}

s32 func_ov028_020d3df4(s32 *a0) {
    data_020b617c.func_020220ec(a0[0]);
    return 0;
}

s32 CDemoObjectManage::func_v8() {
    return (s32) new CDemoObject;
}

s32 func_ov028_020d3e2c(CDemoObjectManage *a0) {
    s32 v1;
    u32 v2;
    u32 v3;
    CDemoObject *v4;
    u32 v5;

    v1 = (s32) a0->mUnk_08;
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        v4 = (CDemoObject *) func_02012934((struct Unk02012934B *) a0, 0, 1);
        func_ov028_020d4788((struct Unkov028_020d4788 *) v4);
        v4->func_v7();
        v4->mUnk_08 = v3 | 0x10000000;
        v4->mUnk_49c.mUnk_20 = 1;
        v4->mUnk_148.mUnk_8a = 1;
        v4->mUnk_128 = 1;
        v5 = a0->mUnk_04;
        v3++;
    } while (v3 < v5);
    return v5;
}

struct Unk020a1e78_25 {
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
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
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

struct Unk02001fa4_14 {
    /* 00 */ struct Unk020a1e78_25 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8_10 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_13 {
    /* 000 */ struct Unk020a1e78_25 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_14 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov028_020d3eacZ {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[8];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[9];
    /* 54 */ s32 (*mUnk_54)(...);
};

void func_ov028_020d3eac(CDemoObjectManage *a0, s32 a1) {
    if (a0->mUnk_08) {
        for (u32 v2 = 0; v2 < 0x20; v2++) {
            CActor *v3 = ((CActor **) a0->mUnk_08)[v2];
            if (v3 && v3->mUnk_04_0) {
                a0->mUnk_14 = (u16) v3->mUnk_08;
                ((CActor **) a0->mUnk_08)[v2]->func_v2(1);
            }
        }
        struct Unkov028_020d233c_7 *v6 = (*(struct Unkov028_020dd700_7 *) &data_ov028_020dd700).mUnk_00;
        Unk020031ac pos = *(Unk020031ac *) &v6->mUnk_08;
        s32 limit = pos.mUnk_04 - 0x60000;
        for (u32 v5 = 0x20; v5 < 0x44; v5 += 6) {
            CActor *v11 = ((CActor **) a0->mUnk_08)[v5];
            if (v11 && v11->mUnk_04_0) {
                CActor *v12 = a0->func_02012dd0(v5 + 5);
                if (v12->func_v11()->mUnk_04 < limit) {
                    s32 r = MATH_Rand16_i(&data_020c20bc, 0x100) - 0x80;
                    s32 x = pos.mUnk_00 + (r << 0xc);
                    func_ov028_020d4300((struct Unk020c15a8_6 *) a0, x, pos.mUnk_04 + 0x120000, v12->func_v21(), v5);
                } else {
                    for (s32 v17 = 0; v17 < 6; v17++) {
                        CActor *v18 = a0->func_02012dd0(v5 + v17);
                        v18->func_v2(a1);
                        if (v18->func_v11()->mUnk_04 < limit) {
                            s32 r = MATH_Rand16_i(&data_020c20bc, 0x100) - 0x80;
                            s32 x = pos.mUnk_00 + (r << 0xc);
                            func_ov028_020d4300((struct Unk020c15a8_6 *) a0, x, pos.mUnk_04 + 0x120000, v18->func_v21(),
                                                -1);
                        }
                    }
                }
            }
        }
    }
    a0->mUnk_14 = 0xffffffff;
}

s32 CDemoObject::func_v21() {
    CActor::func_v21();
}

void CDemoObjectManage::func_v3() {
    struct Unkov028_020d233c_7 *v1;
    u32 v2;
    u32 v7;
    CActor *v8;

    if (!mUnk_08) {
        return;
    }
    v1 = (Unkov028_020d233c_7 *) (data_ov028_020dd700.mUnk_00);
    v2 = mUnk_04;
    struct Unk020031ac w = *(struct Unk020031ac *) &v1->mUnk_08;
    for (v7 = 0; v7 < mUnk_04; v7++) {
        v8 = ((CActor **) mUnk_08)[v7];
        if (v8 && v8->mUnk_04_0 && func_02003228(w.mUnk_00 - v8->func_v11()->mUnk_00) < 0xc0000) {
            if (func_02003228(w.mUnk_04 - ((CActor **) mUnk_08)[v7]->func_v11()->mUnk_04) < 0xa0000) {
                ((CActor **) mUnk_08)[v7]->func_v3();
            }
        }
    }
}
