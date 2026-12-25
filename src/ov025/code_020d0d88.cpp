#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "main/code_02065000.h"
#include "code_02070dfc.h"

struct Unkov025_020d1fc8 data_ov025_020d2b50;
u8 data_ov025_020d2c60[688];

class UnkStruct_02065970;

s32 func_ov025_020d0d88(struct Unkov025_020d0b0c *a0) {
    u16 v1;
    s32 v2;
    UnkStruct_ov025_020d15fc *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08 << 0xc;
    v3 = func_ov025_020d0a98(a0->mUnk_00);
    if (v3) {
        func_ov025_020d1d0c(v3, v1, v2);
    }
    return 0;
}

s32 func_ov025_020d0dbc(s32 *a0) {
    UnkStruct_ov025_020d15fc *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1 != 0) {
        func_ov025_020d1f4c((struct Unkov025_020d1f4c *) v1, 2);
    }
    return 0;
}

s32 func_ov025_020d0de0(s32 *a0) {
    UnkStruct_ov025_020d15fc *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        return v1->mUnk_1d4 != 1;
    }
    return -1;
}

s32 func_ov025_020d0e10(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    UnkStruct_ov025_020d15fc *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2) {
        v2->mUnk_1dc = v1;
    }
    return 0;
}

struct Unkov025_020d0a98_3 {
    /* 000 */ struct Unkov025_020d0cdcB_2 *mUnk_00;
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

struct Unkov025_020d0e30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov025_020d0cdcB_2 {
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

s32 func_ov025_020d0e30(struct Unkov025_020d0e30 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov025_020d0a98_3 *v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (Unkov025_020d0a98_3 *) (func_ov025_020d0a98(a0->mUnk_00));
    if (v3) {
        ((UnkVirtuals *) v3)->func_v9(v1, v2);
    }
    return 0;
}

struct Unkov025_020d0e70Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov025_020d0e70(s32 *a0) {
    struct Unkov025_020d0a98_3 *v1;
    struct Unkov025_020d0e70Z *v2;

    v1 = (Unkov025_020d0a98_3 *) (func_ov025_020d0a98(*a0));
    if (!v1) {
        return 0;
    }
    v2 = (Unkov025_020d0e70Z *) (v1->mUnk_00->mUnk_2c(v1));
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    return w.mUnk_00 >> 0xc;
}

struct Unkov025_020d0eb8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov025_020d0eb8(s32 *a0) {
    struct Unkov025_020d0a98_3 *v1;
    struct Unkov025_020d0eb8Z *v2;

    v1 = (Unkov025_020d0a98_3 *) (func_ov025_020d0a98(*a0));
    if (!v1) {
        return 0;
    }
    v2 = (Unkov025_020d0eb8Z *) (v1->mUnk_00->mUnk_2c(v1));
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    return w.mUnk_04 >> 0xc;
}

struct Unkov025_020d0f00 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov025_020d0f00(struct Unkov025_020d0f00 *a0) {
    s32 v1;
    struct Unkov025_020d0a98_3 *v2;

    v1 = a0->mUnk_04;
    v2 = (Unkov025_020d0a98_3 *) (func_ov025_020d0a98(a0->mUnk_00));
    if (v2) {
        ((UnkVirtuals *) v2)->func_v5(v1, 0);
    }
    return 0;
}

s32 func_ov025_020d0f34(s32 *a0) {
    struct Unkov025_020d0a98_3 *v1;
    s32 v2;

    v1 = (Unkov025_020d0a98_3 *) (func_ov025_020d0a98(*a0));
    if (v1) {
        v2 = v1->mUnk_24 == 0;
        return v2 != 1;
    }
    return 0;
}

s32 func_ov025_020d0f70(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    UnkStruct_0211d980 *v2;

    v1 = a0->mUnk_08;
    v2 = (UnkStruct_0211d980 *) func_ov025_020d1520((struct Unk020c15a8_12 *) data_ov025_020d2b10.mUnk_148, (s32) a0->mUnk_00, (s32) a0->mUnk_04);
    if (v2 != 0) {
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov025_020d0f9c(void) {
    return data_ov025_020d2b10.mUnk_148->mUnk_14;
}

s32 func_ov025_020d0fb0(struct Unkov025_020d0fb0Z *a0) {
    void *v1;
    UnkStruct_ov025_020d15fc *v2;
    struct Unk02021700B *v3;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2 != 0) {
        v3 = (struct Unk02021700B *) func_02021700((struct Unk02021700 *) data_ov025_020d2c60);
        func_02065940(&v2->mUnk_5e4, v2->mUnk_608, 0x80);
        func_02065970((UnkStruct_02065970 *) &v2->mUnk_5e4);
        func_020667e0(&v2->mUnk_5e4, v3, v1);
    }
    return 0;
}

s32 func_ov025_020d1018(s32 *a0) {
    UnkStruct_ov025_020d15fc *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x20000000;
    }
    return 0;
}

s32 func_ov025_020d103c(s32 *a0) {
    UnkStruct_ov025_020d15fc *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & ~0x20000000;
    }
    return 0;
}

s32 func_ov025_020d1060(s32 *a0) {
    UnkStruct_ov025_020d15fc *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->func_v6();
    }
    return 0;
}

s32 func_ov025_020d1088(s32 *a0) {
    UnkStruct_ov025_020d15fc *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->func_v7();
    }
    return 0;
}

s32 func_ov025_020d10b0(struct Unkov025_020d10b0Z *a0) {
    u16 v1;
    UnkStruct_ov025_020d15fc *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2 != 0) {
        func_02010968(v2, v1);
    }
    return 0;
}

s32 func_ov025_020d10e0(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    UnkStruct_ov025_020d15fc *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov025_020d0a98(a0->mUnk_00);
    if (v3) {
        func_ov025_020d1d50(v3, v1, v2);
    }
    return 0;
}

s32 func_ov025_020d1108(s32 *a0) {
    func_ov025_020d0a98(*a0);
    return 0;
}

s32 func_ov025_020d111c(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    UnkStruct_ov025_020d15fc *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov025_020d0a98(a0->mUnk_00);
    if (v3) {
        func_ov025_020d1dd4(v3, v1, v2);
    }
    return 0;
}

s32 func_ov025_020d1144(struct Unkov025_020d0b0c *a0) {
    s16 v1;
    s16 v2;
    UnkStruct_ov025_020d15fc *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov025_020d0a98(a0->mUnk_00);
    if (v3) {
        func_ov025_020d1e60(v3, v1, v2);
    }
    return 0;
}

s32 func_ov025_020d117c(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    UnkStruct_ov025_020d15fc *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2) {
        v2->mUnk_128 = 1;
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov025_020d11a4(struct Unkov025_020d0b0c *a0) {
    u16 v1;
    UnkStruct_ov025_020d15fc *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2) {
        v2->func_v15(v1);
    }
    return 0;
}

s32 func_ov025_020d11dc(s32 *a0) {
    UnkStruct_ov025_020d15fc *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->func_v16();
    }
    return 0;
}

s32 func_ov025_020d1204(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    UnkStruct_ov025_020d15fc *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2) {
        v2->mUnk_14 = v1;
    }
    return 0;
}

s32 func_ov025_020d1224(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    void *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = &data_ov025_020d2b50;
    if (v3) {
        func_ov025_020d21f8((struct Unkov025_020d1fc8 *) v3, v1, v2, 0);
    }
    return 0;
}

s32 func_ov025_020d124c(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = &data_ov025_020d2b50;
    if (v4) {
        func_ov025_020d2454((struct Unkov025_020d1fc8 *) v4, v1, v2, v3);
    }
    return 0;
}

s32 func_ov025_020d1270(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v5 = &data_ov025_020d2b50;
    if (v5) {
        func_ov025_020d2470((struct Unkov025_020d1fc8 *) v5, v1, v2, v3, v4);
    }
    return 0;
}

s32 func_ov025_020d1298(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_020219e4(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d12b4(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_02021b1c(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov025_020d12d0(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_02021c30(a0->mUnk_00);
    return 0;
}

void func_ov025_020d12ec(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_02021c7c(a0->mUnk_00);
}

s32 func_ov025_020d1304(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_02021c40(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d1320(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_02021c50(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d133c(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_02021d6c(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d1358(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_0202208c(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d1374(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_0202209c(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov025_020d1390(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_020220ac(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov025_020d13ac(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_020220cc(a0->mUnk_00, 0x40);
    return 0;
}

s32 func_ov025_020d13cc(struct Unkov025_020d0b0c *a0) {
    data_020b617c.func_020220ec(a0->mUnk_00);
    return 0;
}

s32 UnkStruct_020d29b0::func_v8() {
    return (s32) new UnkStruct_ov025_020d15fc;
}

struct Unkov025_020d1404Z_2 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov025_020d1404Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov025_020d1404X {
    /* 000 */ struct Unkov025_020d1404Y *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0xa6];
    /* 1d2 */ u8 mUnk_1d2;
};

// non-matching: size, frame: 4 bytes smaller (0x8c vs 0x90); 21 words differ (first +0x0)
void func_ov025_020d1404(struct Unkov025_020d1404Z_2 *a0) {
    u32 v2;
    struct Unkov025_020d1404X *v3;

    if (a0->mUnk_08 == 0) {
        return;
    }
    s32 v1 = 1;
    v2 = 0;
    while (v2 < a0->mUnk_04) {
        v3 = (struct Unkov025_020d1404X *) func_02012934((struct Unk02012934B *) a0, 0, 1);
        func_ov025_020d17a8((UnkStruct_ov025_020d15fc *) v3);
        ((UnkVirtuals *) v3)->func_v7();
        v3->mUnk_08 = 0;
        v3->mUnk_08 |= v2 | 0x10000000;
        v3->mUnk_1d2 = v1;
        v3->mUnk_128 = 1;
        v1++;
        v2++;
        if (v1 >= 0x20) {
            v1 = 1;
        }
    }
}

void UnkStruct_020d29b0::func_v6(s32 a1) {
    u32 v1;
    UnkStruct_020103f4 *v2;
    UnkStruct_020103f4 *v3;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = (UnkStruct_020103f4 *) mUnk_08[v1];
            if (v2 && v2->mUnk_04_0 != 0) {
                mUnk_14 = (u16) v2->mUnk_08;
                v3 = (UnkStruct_020103f4 *) mUnk_08[v1];
                v3->func_v2(1);
            }
        }
    }
    mUnk_14 = -1;
}

struct Unk020114d4_61 {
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

struct Unk02010b3cE_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_11 {
    /* 00 */ struct Unk02010b3cE_10 mUnk_00;
};

struct Unk020139d8_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_11 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_11 {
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

struct Unk02013d90_61 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc34c_11 {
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

struct Unk02052a1c_70 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_70 {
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
    /* 088 */ struct Unk02052a1c_70 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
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

struct Unkov003_020f1e6c_64 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_64 {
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
    /* 07c */ struct Unkov003_020f1e6c_64 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_11 **mUnk_c0;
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

struct Unk0204f2c4_64 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_64 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_70 mUnk_1f8;
};

struct Unkov003_020f8770_11 {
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

struct Unk020108b8_11 {
    /* 0000 */ struct Unk02010b3cB_6 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_11 mUnk_20;
    /* 00b0 */ struct Unk020139d8_11 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_61 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_61 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_64 mUnk_1d8;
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
    /* 160c */ struct Unkov003_020dc34c_11 mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8_12 *mUnk_184c;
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
    /* 2fe4 */ struct Unkov003_020f8770_11 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_61 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unk02010668_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_25 *mUnk_2c;
};

struct Unk020c15a8_12 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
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

struct Unk02010b3cB_6 {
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

struct Unk020108b8_11 *func_ov025_020d1520(struct Unk020c15a8_12 *a0, s32 a1, s32 a2) {
    struct Unk020108b8_11 *v1;

    v1 = (struct Unk020108b8_11 *) func_02012dd0((struct Unk02012dd0Z *) a0, a1);
    if (v1) {
        func_02010668((void *) v1,
                      (void *) (struct Unk02010668_25 *) func_0200e724(
                          (struct Unk0200e724Z *) ((u8 *) &data_ov025_020d2c04), a2, -1, 5, 0, 0, 0, 0, 0, 0),
                      0);
        ((UnkVirtuals *) v1)->func_v6();
        ((UnkVirtuals *) v1)->func_v5(1, 0);
        v1->mUnk_1d4 = 1;
        v1->mUnk_1d8.mUnk_00 = 0;
        func_02010a04((UnkStruct_0211d980 *) v1, 0, 0);
    }
    return v1;
}

UnkStruct_020d29b0::~UnkStruct_020d29b0() {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov025_020d2a24[];
extern u8 data_ov025_020d2a84[];
s32 func_0204f158(...);

UnkStruct_ov025_020d15fc::UnkStruct_ov025_020d15fc() : mUnk_5e0(0), mUnk_5e2(0), mUnk_81c(0), mUnk_82a(0) {}

void func_ov025_020d17a8(UnkStruct_ov025_020d15fc *a0) {
    func_0204f230(&a0->mUnk_200, (s32) &data_ov025_020d2b00->mUnk_f4, (struct Unk0204f230 *) a0, 0, 0, 0x20000);
}

void UnkStruct_ov025_020d15fc::func_v2(s32 a1) {
    UnkStruct_0204f158 *v1;
    s32 v2;
    s32 v3;

    if (mUnk_1d8 & 0x20000000) {
        ((UnkStruct_02065970 *) ((u8 *) this + 0x5e4))->func_02065a80(0xfffff);
    }
    switch (mUnk_1d4) {
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 9:
            func_ov025_020d1ad0();
            break;
        case 7:
            func_ov025_020d18c8();
            break;
        case 8:
            func_ov025_020d1a34();
            break;
    }
    func_0201046c(a1);
    v1 = (UnkStruct_0204f158 *) ((u8 *) this + 0x200);
    v1->func_v0(a1);
    func_ov025_020d1d78();
    func_ov025_020d1e00();
    func_ov025_020d1e8c();
}

struct Unkov025_020d18c8Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[2];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 pad_1e4[2];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 pad_200[246];
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
};

struct Unkov025_020d18c8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

static inline s32 Unk020d18c8_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

// non-matching: regs, sched: 20 words differ (first +0x10c)
void func_ov025_020d18c8(struct Unkov025_020d18c8Z *a0) {
    s32 v1;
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
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unkov025_020d18c8Y sp0;

    v1 = a0->mUnk_1ec + 1;
    a0->mUnk_1ec = v1;
    v2 = a0->mUnk_1e0;
    if (v1 >= v2) {
        a0->mUnk_1ec = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = (u16) ((a0->mUnk_1ec << 0xf) / a0->mUnk_1e0) >> 4 << 1;
    v4 = data_0209cb44[v3 + 1];
    v5 = a0->mUnk_5d8;
    v6 = data_0209cb44[v3];
    v7 = a0->mUnk_5dc;
    v8 = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_1fc - a0->mUnk_1f4, a0->mUnk_1f8 - a0->mUnk_1f0) >> 4 << 1;
    func_02070dfc(&sp0, data_0209cb44[v10], data_0209cb44[v10 + 1]);
    v14 = a0->mUnk_1f0 + (Unk020d18c8_Mul(sp0.mUnk_00, v8) + Unk020d18c8_Mul(sp0.mUnk_08, v9));
    v15 = a0->mUnk_1f4 + (Unk020d18c8_Mul(sp0.mUnk_04, v8) + Unk020d18c8_Mul(sp0.mUnk_0c, v9));
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = v14;
    a0->mUnk_c8 = v15;
}
