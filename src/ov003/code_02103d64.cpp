#include "ov003/code_02103d64.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02112084.h"
#include "main/code_0205ea50.h"
#include "ov003/code_0210ef20.h"
#include "code_02076ecc.h"
#include "unk_virtuals.h"

struct Unkov003_02103d64Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02103d64Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unkov003_02103d64X {
    /* 000 */ s32 pad_00[625];
    /* 9c4 */ u16 mUnk_9c4;
    /* 9c6 */ u16 mUnk_9c6;
};

struct Unkov003_02103d64W {
    /* 000 */ s32 pad_00[918];
    /* e58 */ s32 mUnk_e58;
};

extern u8 data_ov003_0211cd8c[];

u8 data_ov003_0211cd8c[12] = "enemy%03d";

s32 func_ov003_02103d64(struct Unkov003_02103d64Z *a0) {
    s32 v2;
    u16 v1;
    s32 v3;
    s32 v4;
    struct Unkov003_02103d64Y *v5;
    struct Unkov003_02103d64X *v6;
    u8 sp10[12];

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    v4 = a0->mUnk_08 << 0xc;
    v3 = (*(struct Unkov003_02103d64W **) &data_ov003_02123148)->mUnk_e58;
    v5 = (struct Unkov003_02103d64Y *) func_0205f518((s32) ((u8 *) &data_020bd494), (s32) v1);
    v6 = (struct Unkov003_02103d64X *) func_ov003_0210f810((struct Unk02012dd0Z *) v3, v2, v5->mUnk_00 + 0x6b7,
                                                           v5->mUnk_08 << 0xc, v4, v5->mUnk_0a << 0xc, 5, -1);
    v6->mUnk_9c6 = v5->mUnk_04;
    v6->mUnk_9c4 = v1;
    ((s32(*)(...)) OS_SPrintf)(sp10, data_ov003_0211cd8c, v5->mUnk_06);
    func_ov003_021119ec((struct Unkov003_0210a90c *) v6, (void *) sp10);
    return 0;
}

s32 func_ov003_02103e28(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;
    struct Vec3 b0;

    v1 = a0->mUnk_10;
    v2 = (struct Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = a0->mUnk_0c << 0xc;
        func_ov003_02111550((struct Unkov003_02111550 *) v2, &b0, v1);
    }
    return 0;
}

s32 func_ov003_02103e84(struct Unkov003_02102e28 *a0) {
    struct Unkov003_0210a16c *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (v1 << 0x10) / 0x168;
    v4 = (struct Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (v4) {
        func_ov003_0211159c((struct Unkov003_0211159cZ *) v4, v3, v2);
    }
    return 0;
}

s32 func_ov003_02103ed0(struct Unkov003_02102e28 *a0, s32 a1) {
    struct Unkov003_0210a16c *v1;

    v1 = (struct Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (!v1) {
        return 0;
    }
    return (s16) (FX_Atan2Idx(-(v1->mUnk_1dc.x - data_ov003_02122cd8[0].mUnk_24),
                              -(v1->mUnk_1dc.z - data_ov003_02122cd8[0].mUnk_2c)) -
                  data_ov003_02122cd8[0].mUnk_5c) *
               0x168 >>
           0x10;
}

s32 func_ov003_02103f30(struct Unkov003_02102e28 *a0, s32 a1) {
    struct Unkov003_0210a16c *v1;
    struct Unkov003_02103f30 *v2;

    v1 = (struct Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (!v1) {
        return 0;
    }
    v2 = data_ov003_02122cd8[0].mUnk_104;
    return (s16) (FX_Atan2Idx(-(v1->mUnk_1dc.x - v2->mUnk_00.mUnk_00), -(v1->mUnk_1dc.z - v2->mUnk_00.mUnk_08)) -
                  data_ov003_02122cd8[0].mUnk_5c) *
               0x168 >>
           0x10;
}

s32 func_ov003_02103f94(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (struct Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    return v1 ? v1->mUnk_1e8 & 0x400000 : 0;
}

s32 func_ov003_02103fb4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (struct Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    if (v1) {
        ((UnkStruct_0210fc5c *) v1)->func_ov003_021105c4();
    }
    return 0;
}

s32 func_ov003_02103fd4(struct Unkov003_02102e28 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    if (func_ov003_0210227c(a0->mUnk_00) && func_ov003_021034c8(a0, a1) < v2) {
        v3 = func_ov003_02103f30(a0, a1);
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < v1) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov003_0210402c(struct Unkov003_02102e28 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    if (func_ov003_0210227c(a0->mUnk_00) && func_ov003_021034c8(a0, a1) < v2) {
        v3 = func_ov003_02103ed0(a0, a1);
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < v1) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov003_02104084(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_00;
    func_ov003_02103758((struct Unkov003_02103758_2 *) a0);
    v2 = (struct Unkov003_0210a16c *) func_ov003_0210227c(v1);
    if (v2) {
        struct Vec3 b0 = ((UnkStruct_02109db8 *) v2)->mUnk_1dc;

        v2->mUnk_740.x = b0.x;
        v2->mUnk_740.y = b0.y;
        v2->mUnk_740.z = b0.z;
    }
    return 0;
}

s32 func_ov003_021040d8(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (struct Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    if (v1) {
        func_ov003_0211099c((struct Unkov003_0211099c *) v1);
    }
    return 0;
}

s32 func_ov003_021040f8(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (struct Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    if (v1) {
        return (v1->mUnk_1e8 & 0x10000000) != 0;
    }
    return 0;
}

s32 func_ov003_02104128(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (struct Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x2000;
    }
    return 0;
}

s32 func_ov003_0210414c(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_0210a16c *v5;
    struct Unkov003_0210414cZ b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = (struct Unkov003_0210a16c *) func_ov003_0210227c(v1);
    if (v5) {
        func_ov003_021112fc(v5, &b0, v3, v4);
    }
    return 0;
}

s32 func_ov003_021041a0(s32 a0) {
    func_ov003_02112084(*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0xe5c), *(s32 *) ((u8 *) a0),
                        *(s32 *) ((u8 *) a0 + 4), *(s32 *) ((u8 *) a0 + 8),
                        (u32) * (s32 *) ((u8 *) a0 + 0xc) >> 1 << 0xc, *(s32 *) ((u8 *) a0 + 0x10),
                        *(s32 *) ((u8 *) a0 + 0x14), *(s32 *) ((u8 *) a0 + 0x18));
    return 0;
}

struct Unkov003_021041f8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_021041f8Y {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_021041f8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_021041f8W {
    /* 000 */ s32 pad_00[919];
    /* e5c */ s32 mUnk_e5c;
};

s32 func_ov003_021120fc(...);

// non-matching: order: 3 words differ (first +0x5c)
s32 func_ov003_021041f8(struct Unkov003_021041f8Z *a0) {
    u16 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov003_021041f8Y **v3;
    struct Unkov003_021041f8X sp4;

    sp4.mUnk_00 = a0->mUnk_04 * 0x1000;
    sp4.mUnk_04 = a0->mUnk_08 * 0x1000;
    v1 = a0->mUnk_0c;
    v2 = 0xb80;
    v3 = (Unkov003_021041f8Y **) (func_ov003_0210227c(a0->mUnk_00));
    if (v3) {
        v2 = (*v3)->mUnk_54(v3) + 1;
    }
    func_ov003_021120fc(data_ov003_02123148->mUnk_e5c, (&sp4)->mUnk_00, (&sp4)->mUnk_04, v1, v2);
    return 0;
}

s32 UnkStruct_0210fc5c::func_v21() {
    UnkStruct_020103f4::func_v21();
}

struct Unkov003_02104284Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_02104284Y {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_02104284X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02104284W {
    /* 000 */ s32 pad_00[919];
    /* e5c */ s32 mUnk_e5c;
};

s32 func_ov003_02112160(...);

// non-matching: size, frame: 20 bytes smaller (0xa8 vs 0xbc); 32 words differ (first +0x0)
s32 func_ov003_02104284(struct Unkov003_02104284Z *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    struct Unkov003_02104284Y **v7;
    struct Unkov003_02104284X *v8;
    struct Unkov003_02104284X sp20;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_1c;
    sp20.mUnk_00 = a0->mUnk_08 << 0xc;
    sp20.mUnk_04 = a0->mUnk_0c << 0xc;
    v3 = a0->mUnk_10 << 0xc;
    v4 = a0->mUnk_14 << 0xc;
    v5 = a0->mUnk_18;
    v6 = 0xb80;
    v7 = (Unkov003_02104284Y **) (func_ov003_0210227c(a0->mUnk_00));
    if (v7) {
        v6 = (*v7)->mUnk_54(v7) + 1;
    }
    v8 = &sp20;
    func_ov003_02112160(data_ov003_02123148->mUnk_e5c, v1, v8->mUnk_00, v8->mUnk_04, v3, v4, v5, v2, v6, 0);
    return 0;
}

struct Unkov003_02104340Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_02104340Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02104340X {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_02104340W {
    /* 000 */ s32 pad_00[919];
    /* e5c */ s32 mUnk_e5c;
};

// non-matching: size, frame: 4 bytes smaller (0xd4 vs 0xd8); 43 words differ (first +0x0)
s32 func_ov003_02104340(struct Unkov003_02104340Z *a0) {
    struct Unkov003_02104340Y *v11 __attribute__((aligned(4)));
    s32 v10;
    struct Unkov003_02104340Y *v9;
    struct Unkov003_02104340X **v8;
    s32 v7;
    u16 v6;
    u16 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct Unkov003_02104340Y sp20;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_1c;
    sp20.mUnk_00 = a0->mUnk_08 << 0xc;
    sp20.mUnk_04 = a0->mUnk_0c << 0xc;
    v3 = a0->mUnk_10 << 0xc;
    v4 = a0->mUnk_14 << 0xc;
    v5 = a0->mUnk_18;
    v6 = a0->mUnk_20;
    v7 = 0xb80;
    v8 = (Unkov003_02104340X **) (func_ov003_0210227c(a0->mUnk_00));
    if (v8) {
        v7 = (*v8)->mUnk_54(v8) + 1;
    }
    v9 = &sp20;
    v10 = (int) (data_ov003_02123148->mUnk_e5c);
    func_ov003_021120fc(v10, v9->mUnk_00, v9->mUnk_04, v6, v7);
    v11 = &sp20;
    func_ov003_02112160(v10, v1, v11->mUnk_00, v11->mUnk_04, v3, v4, v5, v2, v7, v6);
    return 0;
}

struct Unkov003_02104418B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_02104418A {
    /* 000 */ u8 pad_00[0x6b0];
    /* 6b0 */ struct Unkov003_02104418B mUnk_6b0;
    /* 6b8 */ struct Unkov003_02104418B mUnk_6b8;
};

static inline void func_ov003_02104418_inline(struct Unkov003_02104418A *a0, struct Unkov003_02104418B a1,
                                              struct Unkov003_02104418B a2, s32 a3) {
    ((void (*)(struct Unkov003_0210cff4 *, struct Unkov003_02104418B, struct Unkov003_02104418B,
               s32)) func_ov003_0210cff4)((struct Unkov003_0210cff4 *) ((u8 *) a0 + 0x18), a1, a2, a3);
}

struct Unkov003_02104418B_j {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_02104418A_j {
    /* 000 */ u8 pad_00[0x6b0];
    /* 6b0 */ struct Unkov003_02104418B_j mUnk_6b0;
    /* 6b8 */ struct Unkov003_02104418B_j mUnk_6b8;
};

static inline void func_ov003_02104418_inline_j(struct Unkov003_02104418A_j *a0, struct Unkov003_02104418B_j a1,
                                                struct Unkov003_02104418B_j a2, s32 a3) {
    ((void (*)(struct Unkov003_0210cff4 *, struct Unkov003_02104418B_j, struct Unkov003_02104418B_j,
               s32)) func_ov003_0210cff4)((struct Unkov003_0210cff4 *) ((u8 *) a0 + 0x18), a1, a2, a3);
}

s32 func_ov003_02104418(void) {
    struct Unkov003_02104418A_j *v1 = (struct Unkov003_02104418A_j *) data_ov003_02123148;
    struct Unkov003_02104418B_j b0 __attribute__((aligned(4))) = v1->mUnk_6b0;
    struct Unkov003_02104418B_j b1 __attribute__((aligned(4))) = v1->mUnk_6b8;

    func_ov003_02104418_inline_j(v1, b0, b1, -0x3c);
    return 0;
}

s32 func_ov003_02104480(void) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x270) != 3;
}

struct Unkov003_02102f1cB_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_23 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_22 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_23 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_14 mUnk_5c;
};

struct Unkov003_02101e2c_15 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02113f94B_13 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c_15 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_13 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_22 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_13 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_13 mUnk_274;
};

struct Unkov003_02100a38_11 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_13 mUnk_18;
    /* 1f6c */ u8 pad_1f6c[0x2bc];
    /* 2228 */ struct Unkov003_0212653c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x80];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 mUnk_2308;
    /* 230c */ s32 mUnk_230c;
    /* 2310 */ struct Unkov003_02102f1cB_12 mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ u8 pad_2338[0x78];
    /* 23b0 */ struct Unkov003_02116990B *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0xac];
    /* 247c */ s32 mUnk_247c;
};

struct Unkov003_021044a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02123148_15 {
    /* 00 */ struct Unkov003_02100a38_11 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_021044a0B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_ov003_021044a0(struct Unkov003_021044a0 *a0) {
    struct Unkov003_02100a38_11 *v1;
    struct Unkov003_0210d198_13 *v2;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v2 = &v1->mUnk_18;
    ((UnkVirtuals *) v2)->func_v9(a0->mUnk_00 << 0xc, a0->mUnk_04 << 0xc);
    v1->mUnk_18.mUnk_214 = 0x1000;
    v1->mUnk_18.mUnk_22c = 0xa646e;
    return 0;
}

s32 func_ov003_021044ec(void) {
    struct Unkov003_02100a38_11 *v1;
    struct Unkov003_0210d198_13 *v2;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v2 = &v1->mUnk_18;
    return *(s32 *) ((u8 *) ((UnkVirtuals *) v2)->func_v11()) >> 0xc;
}

s32 func_ov003_02104514(void) {
    struct Unkov003_02100a38_11 *v1;
    struct Unkov003_0210d198_13 *v2;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v2 = &v1->mUnk_18;
    return *(s32 *) ((u8 *) ((UnkVirtuals *) v2)->func_v11() + 4) >> 0xc;
}

s32 func_ov003_0210453c(void) {
    struct Unkov003_02100a38_11 *v1;
    s32 v2;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v2 = v1->mUnk_2250 == 1 ? 0xc : 1;
    v1->mUnk_18.mUnk_258 = v2;
    v1->mUnk_18.mUnk_274.mUnk_1cd4 = v1->mUnk_18.mUnk_274.mUnk_1cd4 | 0x80000000;
    return 0;
}

s32 func_ov003_02104578(void) {
    struct Unkov003_02100a38_11 *v1;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v1->mUnk_18.mUnk_258 = 0;
    v1->mUnk_18.mUnk_274.mUnk_1cd4 = v1->mUnk_18.mUnk_274.mUnk_1cd4 & -0x80000001;
    return 0;
}

struct Unkov003_021045a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_021045a0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_021045a0(struct Unkov003_021045a0 *a0) {
    s32 v1;
    struct Unkov003_02100a38_11 *v2;
    struct Unkov003_021045a0Z sp0;

    v1 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = a0->mUnk_04 << 0xc;
    v2 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    sp0.mUnk_08 = v2->mUnk_18.mUnk_22c;
    func_ov003_0210d198((struct Unkov003_0210d198Z *) &v2->mUnk_18, (struct Unkov003_0210d198Y *) &sp0, v1);
    return 0;
}

s32 func_ov003_021045f0(s32 a0) {
    u8 b0[12];

    *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) a0) << 0xc;
    *(s32 *) ((u8 *) b0 + 4) = *(s32 *) ((u8 *) a0 + 4) << 0xc;
    *(s32 *) ((u8 *) b0 + 8) = (*(s32 *) ((u8 *) a0 + 8) << 0xc) + 0xa646e;
    func_ov003_0210d198((struct Unkov003_0210d198Z *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0x18),
                        (struct Unkov003_0210d198Y *) ((s32) b0), *(s32 *) ((u8 *) a0 + 0xc));
    return 0;
}

static inline void func_ov003_0210464c_inline(struct Unkov003_02104418B *a0, s32 a1, s32 a2) {
    a0->mUnk_00 = a1 << 0xc;
    a0->mUnk_04 = a2 << 0xc;
}

static inline void func_ov003_0210464c_inline_k(struct Unkov003_02104418B *a0, s32 a1, s32 a2) {
    a0->mUnk_00 = a1 << 0xc;
    a0->mUnk_04 = a2 << 0xc;
}

// non-matching: regs, order: lsl r3, r1 and lsl r2, r2 vs lsl r3, r2 and lsl r2, r1; ldr ip then str [sp] and str [sp,
// #4] vs str [sp, #4], str [sp] then ldr ip
s32 func_ov003_0210464c(s32 *a0) {
    struct Unkov003_02104418B b0;

    func_ov003_0210464c_inline_k(&b0, a0[0], a0[1]);
    func_ov003_0210d288((struct Unkov003_0210d288 *) ((u8 *) data_ov003_02123148 + 0x18),
                        (struct Unkov003_0210d288B *) &b0, a0[2] << 0xc, a0[3]);
    return 0;
}

s32 func_ov003_02104698(void) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x270) != 0;
}

s32 func_ov003_021046b8(void) {
    struct Unkov003_02100a38_11 *v1;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    func_ov003_0210daac((struct Unkov003_0210daacY *) &v1->mUnk_18);
    v1->mUnk_18.mUnk_274.mUnk_1cd4 = v1->mUnk_18.mUnk_274.mUnk_1cd4 & -0x80000001;
    return 0;
}

s32 func_ov003_021046e8(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0);
    func_ov003_0210dae4((struct Unkov003_0210dae4Y *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0x18),
                        (v1 << 0x10) / 0x168, *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov003_0210472c(s32 a0) {
    func_ov003_0210db94((struct Unkov003_0210db94 *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0x18),
                        *(s32 *) ((u8 *) a0) << 0xc, *(s32 *) ((u8 *) a0 + 4) << 0xc);
    return 0;
}

struct Unk020bd508_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern struct Unk020bd508_5 data_020bd508;

s32 func_ov003_02104758(void) {
    struct Unk020bd508_5 *v1;
    s32 v2;
    s32 v3;

    v1 = &data_020bd508;
    v2 = v1->mUnk_02;
    return v2 == 1 || (v3 = v1->mUnk_02) == 3;
}

struct Unkov003_0210477cZ {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_0210477c(void) {
    struct Unkov003_0210477cZ *v1;

    v1 = (Unkov003_0210477cZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x80;
    return 0;
}

struct Unkov003_0210479cZ {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_0210479c(void) {
    struct Unkov003_0210479cZ *v1;

    v1 = (Unkov003_0210479cZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x80;
    return 0;
}

s32 func_ov003_021047bc(s32 a0) {
    func_ov003_0210dbcc((struct Unkov003_0210dbccZ *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0x18),
                        *(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_021047e0(void) {
    func_ov003_0210dc38((struct Unkov003_0210dc38Z *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0x18));
    return 0;
}

s32 func_ov003_02104800(void) {
    return (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x1f5c) & 1) != 0;
}

s32 func_ov003_02104824(void) {
    return data_ov003_02122cd8[0].mUnk_5c * 0x168 >> 0x10;
}

struct Unkov003_02104840 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02104840(struct Unkov003_02104840 *a0) {
    struct Unkov003_02100a38_11 *v3;

    struct Unk020031ac w0;

    w0.mUnk_00 = a0->mUnk_00 << 0xc;
    w0.mUnk_04 = a0->mUnk_04 << 0xc;
    struct Unk020031ac w1 = w0;
    v3 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v3->mUnk_18.mUnk_274.mUnk_424 = w1.mUnk_00;
    v3->mUnk_18.mUnk_274.mUnk_428 = w1.mUnk_04;
    return 0;
}

struct Unkov003_02104884 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02104884(struct Unkov003_02104884 *a0) {
    struct Unkov003_02100a38_11 *v3;

    struct Unk020031ac w0;

    w0.mUnk_00 = a0->mUnk_00 << 0xc;
    w0.mUnk_04 = a0->mUnk_04 << 0xc;
    struct Unk020031ac w1 = w0;
    v3 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v3->mUnk_18.mUnk_274.mUnk_42c = w1.mUnk_00;
    v3->mUnk_18.mUnk_274.mUnk_430 = w1.mUnk_04;
    return 0;
}

s32 func_ov003_021048c8(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0);
    func_ov003_0210dce8((struct Unkov003_0210dce8 *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0x18),
                        (v1 << 0x10) / 0x168, *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov003_0210490c(void) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x224) * 0x168 >> 0x10;
}

s32 func_ov003_0210492c(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = *(s32 *) ((u8 *) &data_ov003_02123148);
    if (*(s32 *) ((u8 *) v2 + 0x8b8) != v1) {
        *(s32 *) ((u8 *) v2 + 0x8bc) = v1;
    }
    return 0;
}

s32 func_ov003_02104950(s32 *a0) {
    struct Unkov003_02104950Z *v1;
    s32 v2;

    v1 = (struct Unkov003_02104950Z *) data_ov003_02123148;
    v2 = 1;
    if (*a0 != v1->mUnk_8b8) {
        return v2;
    }
    if ((v1->mUnk_200 & 0x1000000) != 0) {
        v2 = 0;
    }
    return v2;
}

s32 func_ov003_02104980(void) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x8b8);
}

s32 func_ov003_02104994(void) {
    struct Unkov003_02100a38_11 *v1;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v1->mUnk_18.mUnk_1e8 = v1->mUnk_18.mUnk_1e8 | 0x80;
    return 0;
}

s32 func_ov003_021049b4(void) {
    struct Unkov003_02100a38_11 *v1;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v1->mUnk_18.mUnk_1e8 = v1->mUnk_18.mUnk_1e8 & ~0x80;
    return 0;
}

s32 func_ov003_021049d4(s32 a0) {
    func_ov003_0210b4e0((struct Unkov003_0210a90c *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0x8cc),
                        *(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_021049fc(s32 a0) {
    func_ov003_0210df34((struct Unkov003_0210df34 *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0x18),
                        *(s32 *) ((u8 *) a0) << 0xc, *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov003_02104a24(void) {
    struct Unkov003_02100a38_11 *v1;

    v1 = (*(struct Unkov003_02123148_15 *) &data_ov003_02123148).mUnk_00;
    v1->mUnk_18.mUnk_1e8 = v1->mUnk_18.mUnk_1e8 | 0x400000;
    return 0;
}
