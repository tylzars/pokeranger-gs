#include "ov002/code_020df450.h"
#include "main/code_020023ac.h"
#include "main/code_02022000.h"
#include "main/code_0202b3ec.h"
#include "main/code_0205c43c.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020ea8c0.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_02020bd4.h"
#include "unk_virtuals.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204e55c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020dbab8.h"

extern const u8 data_ov002_0211fa48[];
s32 func_ov002_020df30c(...);

const u8 data_ov002_0211fa48[24] = {2, 0, 0xd4, 0, 4, 0, 0xd3, 0, 6, 0, 0xcf, 0, 5, 0, 0xd0, 0, 3, 0, 0xd1, 0, 7, 0, 0xce, 0};
u8 data_ov002_0212104c[8] = "Proc";
u8 data_ov002_02121098[24] = "FieldMapJumpState.cpp";

// non-matching: size, frame: 28 bytes smaller (0x1c8 vs 0x1e4); 55 words differ (first +0x4)
void func_ov002_020df450(s32 a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u8 sp18[8];

    v1 = a0 + 0x350;
    v2 = a1;
    v3 = v1;
    if ((u32) * (u8 *) ((u8 *) v1 + a1 * 0x1c + 0xfc) < (u32) * (u8 *) ((u8 *) v1 + a1 * 0x1c + 0xfd)) {
        v4 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x7ac) + 0x920) + 0x13);
        v5 = 0;
        v6 = v3 + v2 * 0x28;
        v7 = sp18;
        v8 = v3 + 0x214;
        while (v5 < 6) {
            if (v4 == *(u16 *) ((u8 *) data_ov002_0211fa48 + (v5 << 2))) {
                v9 = v6;
                v10 = *(s32 *) ((u8 *) v9 + 0x74);
                *(s32 *) ((u8 *) v7) = *(s32 *) ((u8 *) v9 + 0x70);
                *(s32 *) ((u8 *) v7 + 4) = v10;
                if (a2 == 0) {
                    v11 = *(s8 *) ((u8 *) v8 + 1);
                    v12 = 0;
                    v13 = 0;
                    if (v11 != 0 && *(u8 *) ((u8 *) v1 + a1 * 0x1c + 0xfc) == 0) {
                        v14 = ((s32(*)(...)) func_ov002_020df634)(a0, v11);
                        v15 = ((s32(*)(...)) func_ov002_020df634)(a0, *(s8 *) ((u8 *) v8 + 1));
                        v16 = *(u8 *) ((u8 *) v8);
                        if (v16 == 3) {
                            v14 = 0;
                        } else if (v16 == 2) {
                            v15 = 0;
                        } else if (v16 == 0) {
                            v15 = 0;
                            v14 = 0;
                        }
                        v12 = v14 << 0xc;
                        v13 = v15 << 0xc;
                    }
                    v17 = *(s32 *) ((u8 *) sp18 + 4);
                    *(s32 *) ((u8 *) sp18) += v12;
                    *(s32 *) ((u8 *) sp18 + 4) = v17 + v13;
                } else {
                    *(s32 *) ((u8 *) sp18) = *(s32 *) ((u8 *) a2);
                    *(s32 *) ((u8 *) sp18 + 4) = *(s32 *) ((u8 *) a2 + 4);
                }
                func_ov002_020df30c(a0, *(u16 *) ((u8 *) data_ov002_0211fa48 + (v5 << 2) + 2), *(s32 *) ((u8 *) v7),
                                    *(s32 *) ((u8 *) v7 + 4), 0);
            }
            v5++;
        }
        *(u8 *) ((u8 *) v3 + 0x1b3) = 2;
        *(u8 *) ((u8 *) a0 + 0x502) = 1;
    } else if (*(u16 *) ((u8 *) v1 + a1 * 0x1c + 0xf4) != 0x10) {
        *(u16 *) ((u8 *) v1 + a1 * 0x1c + 0xf2) = 0;
        *(u16 *) ((u8 *) v1 + a1 * 0x1c + 0xf4) = 0x10;
    }
    v18 = v3;
    v19 = v18 + 0xfc;
    (*(u8 *) ((u8 *) v19 + v2 * 0x1c))++;
    *(u16 *) ((u8 *) v18 + v2 * 0x1c + 0xf8) = 0x3c;
}

// non-matching: size: 4 bytes smaller (0x48 vs 0x4c); 11 words differ (first +0xc)
s32 func_ov002_020df634(UnkStruct_ov002_020df740 *a0, s32 a1) {
    u16 v1;
    u32 v2;
    s32 v3;

    v1 = a1;
    v2 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v2;
    v3 = v2 >> 0x10;
    if (v1 != 0) {
        v3 = (u32) (v3 * v1) >> 0x10;
    }
    return (s8) ((u16) v3 - a1 / 2);
}

struct Unk02012ae0_3 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_8 {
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

struct Unk02029a00_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_4 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_4 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_3 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_3 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_4 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_4 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_3 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_8 mUnk_260;
    /* 298 */ struct Unk02012ae0_3 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02009064_9 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_9 *mUnk_28;
    /* 2c */ struct Unk02009064_9 *mUnk_2c;
};

s32 func_ov002_020df680(s32 a0) {
    ((struct Unkov003_0211e4dc_8 * (*) (...)) func_0200e470)(a0 + 0x28bc);
    ((s32(*)(...)) func_02095118)(a0 + 0x85c, 8, 0x40c, func_02056704);
    ((s32(*)(...)) func_020216b8)(a0 + 0x2e4);
    ((s32(*)(...)) func_02002150)(a0 + 0x14);
    ((struct Unk02001fa4_4 * (*) (...)) func_020020d0)(a0 + 0x14);
    ((struct Unk02009064_9 * (*) (...)) func_0200119c)(a0);
    return a0;
}

UnkStruct_ov002_020dbab8::~UnkStruct_ov002_020dbab8() {
    ((struct Unkov003_0211e4dc_8 * (*) (...)) func_0200e470)((s32) this + 0x28bc);
    ((s32(*)(...)) func_02095118)((s32) this + 0x85c, 8, 0x40c, func_02056704);
    ((s32(*)(...)) func_020216b8)((s32) this + 0x2e4);
    ((s32(*)(...)) func_02002150)((s32) this + 0x14);
    ((struct Unk02001fa4_4 * (*) (...)) func_020020d0)((s32) this + 0x14);
}

extern u8 data_ov002_02121014[];

void func_ov002_020df740(void **a0) {
    *a0 = data_ov002_02121014;
}

struct Unkov002_020df420B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
};

struct Unkov002_02126158 {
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
    /* 4b4 */ struct Unkov002_020df420B_2 mUnk_4b4[3];
    /* 4f0 */ u8 pad_4f0[0x10];
    /* 500 */ u8 mUnk_500;
    /* 501 */ u8 pad_501[0x2a7];
    /* 7a8 */ struct Unkov002_020ee804 *mUnk_7a8;
    /* 7ac */ struct Unkov002_0211f668 *mUnk_7ac;
};

void func_ov002_020df750(struct Unkov002_02126158 *a0) {
    a0->mUnk_00 = data_ov002_02121014;
}

static inline BOOL func_ov002_020df760_inline2(u16 a0, s32 a1) {
    return a0 != a1;
}

static inline s32 func_ov002_020df760_inline(u16 a0) {
    switch (a0) {
        case 1:
            return 1;
        case 7:
            return 2;
        case 10:
            return 3;
    }
    return 0;
}

// non-matching: pool, regs, order: mov #27 and str at +0x18 vs after str r0, [sp]; r8 vs sl; r2 vs r3 at +0x154; ldr r7 before the switch vs inside its compare; 47 words differ
void UnkStruct_ov002_020df740::func_v0(Unkov002_020dfaa8Y *a1) {
    UnkStruct_020d3fe4 *v1;
    Unk020bd32c *v10;
    struct Unk020df450A *v3;
    Unk020bd32c *v4;
    s32 v5;
    struct Unk020b797c *v6;
    u32 v8;
    s32 v9;
    s32 v7;
    s32 i;
    u16 m;
    struct Unkov003_020d1d38W *v2;
    s32 v11;

    v1 = (UnkStruct_020d3fe4 *) a1;
    v1->mUnk_1f64 = 0xcbaff;
    v2 = &data_020b7ab8;
    v2->mUnk_08 = 0x1b;
    v4 = &data_020bd32c;
    v6 = &data_020b797c;
    if (v2->mUnk_02 == 0xffff) {
        v2->mUnk_02 = v1->func_v20();
    }
    func_0204efdc(&data_020bd2ac, v2->mUnk_02);
    v2->mUnk_10 = v1->mUnk_22b8;
    v6->mUnk_6c = data_020bd32c.func_0205c3a4_inline5();
    v3 = (struct Unk020df450A *) &v6->mUnk_6c;
    v3->mUnk_04 = v4->func_0205d804();
    v3->mUnk_06 = ((s32(*)(Unk020bd32c *)) func_0205d860)(v4);
    v3->mUnk_08 = data_020bd32c.func_0205c3a4_inline3();
    v3->mUnk_09 = data_020bd32c.func_0205c3a4_inline4();
    v3->mUnk_0a = v4->func_0205d7a0();
    v3->mUnk_0b = data_020bd32c.func_0205c3a4_inline()->mUnk_3e;
    v3->mUnk_0c = func_0205d7fc(v4);
    v3->mUnk_0d = data_020bd32c.func_0205c3a4_inline()->mUnk_3f;
    v3->mUnk_18 = v4->mUnk_0c;
    for (i = 0; i < 7; i++) {
        v3->mUnk_11[i] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[i];
    }
    m = v1->mUnk_22b8;
    v9 = FALSE;
    v7 = FALSE;
    if (func_ov002_020df760_inline2(m, 1) && data_020bd32c.func_0205c3a4_inline()->mUnk_00_1) {
        v7 = TRUE;
    }
    if (v7 && func_ov002_020df760_inline2(m, 10)) {
        v9 = TRUE;
    }
    v2->mUnk_0c = v9;
    if (v2->mUnk_0c) {
        v3->mUnk_19 = data_020bd32c.func_0205c3a4_inline()->mUnk_47;
        v3->mUnk_1a = data_020bd32c.func_0205c3a4_inline()->mUnk_48;
    }
    v3->mUnk_1b = 0xff;
    v3->mUnk_1c = 0xff;
    v3->mUnk_1d = 0;
    v5 = func_ov002_020df760_inline(v1->mUnk_22b8);
    v10 = &data_020bd32c;
    for (i = 0; i < v10->func_0205cbb4(v5); i++) {
        v3->mUnk_20[i] = v10->func_0205cc5c(i, v5);
        v8 = v10->func_0205ccf0(i, v5);
        v11 = 0;
        if (v8 == 0x58010fff) {
            v11 = 1;
            v3->mUnk_1b = i;
        } else if (((v8 >> 16) & 0xfff) == 0x803) {
            v11 = 1;
            v3->mUnk_1c = i;
        }
        if (v11) {
            v3->mUnk_1d = data_020bd32c.func_0205c3a4_inline()->mUnk_00_12;
        }
    }
    v3->mUnk_1e = v10->func_0205cbb4(v5);
    mUnk_04 = 0;
}

void UnkStruct_ov002_020df740::func_v4(UnkStruct_020d3fe4 *a1) {}

void UnkStruct_ov002_020df740::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
    if (((struct Unkov002_020dfa70 *) a1)->mUnk_1f2c <= -1) {
        ((struct Unkov002_020dfa70 *) a1)->mUnk_1f2c = 0x29;
    }
}

void UnkStruct_ov002_020df740::func_v3() {}

void UnkStruct_02121034::func_v0(UnkStruct_020d3fe4 *a1) {
    UnkStruct_ov002_020df740::func_v0(a1);
    data_020b797c.mUnk_70 = 0;
}

void UnkStruct_02121080::func_v0(UnkStruct_020d3fe4 *a1) {
    mUnk_04 = 0;
    ((struct Unkov002_020dfaa8Y *) a1)->mUnk_1f64 = 0xcbbff;
    mUnk_08 = ((struct Unkov002_020dfaa8Y *) a1)->mUnk_1f1c;
}

void UnkStruct_02121080::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
    UnkStruct_020d3fe4 *g = a1;
    UnkStruct_020b61b0 *f = &data_020b61b0;

    switch (mUnk_04) {
        case 0:
            if (mUnk_08-- > 0) {
                return;
            }
            mUnk_04 = 1;
        case 1: {
            mUnk_0c = g->mUnk_1f48->mUnk_18;
            g->mUnk_1f48->mUnk_18 = 0;
            if (f->func_02022580(0) != 1) {
                f->func_02022538(0, 15, 1);
            }
            if (f->func_02022580(1) != 1) {
                f->func_02022538(1, 15, 1);
            }

            s32 k = ((struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f30))->mUnk_26;

            if (k >= 0) {
                data_020b617c.func_020220ac(k, 15);
            }
            mUnk_04 = 2;
            break;
        }
        case 2:
            if (f->func_02022664(0) == 0 && f->func_02022664(1) == 0) {
                mUnk_04 = 3;
            }
            break;
        case 3: {
            func_020028bc((struct Unk020028bcY *) data_020aa2d4);
            func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov002_02121098, 0x6a, data_ov002_0212104c);
            if (mUnk_0c != 0) {
                g->mUnk_1f48->mUnk_18 = 1;
            }

            struct Unkov002_020dfaccB *p = (struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f30);
            struct Unkov002_020dfaccB *q = (struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f68);

            if (g->mUnk_1f6a >= 0) {
                g->func_v7(g->mUnk_1f68, g->mUnk_1f6a, 0);
            } else {
                g->func_v8(g->mUnk_1f68, g->mUnk_1f6c, g->mUnk_1f6e, g->mUnk_1f70, 0);
            }
            if (p->func_ov002_020dfacc_inline() != q->func_ov002_020dfacc_inline()) {
                ((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_8 = 0;
                if (((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_9 == 0) {
                    func_ov002_020eb058((struct UnkStruct_020eb058 *) &data_ov002_0212981c, 0, 1);
                }
            }
            func_02002960((struct Unk02002960Z *) data_020aa2d4, 1, data_ov002_02121098, 0x8d, data_ov002_0212104c);

            char s[0x20];

            func_0205c588(&data_020bd32c, s);
            if (s[0] != 0) {
                g->func_ov002_020d8568(
                    s, ((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_2, 0);
                g->func_ov002_020dfacc_inline(7, 0);
                mUnk_04 = 6;
                func_0205c5c8(&data_020bd32c);
            } else {
                g->mUnk_1f48->mUnk_18 = 1;
                f->func_020224f0(0, 16, 1);
                f->func_020224f0(1, 16, 1);
                g->func_ov002_020dfacc_inline(1, 0);
            }
            break;
        }
        case 4:
            if (f->func_02022664(0) == 0) {
                mUnk_04 = 5;
            }
            break;
        case 5:
            g->func_ov002_020dfacc_inline(1, 0);
            break;
        case 6:
            break;
    }
}

struct Unkov002_020dfaccZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020dfaccY {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov002_020dfaccX {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_020dfaccW {
    /* 0000 */ struct Unkov002_020dfaccY *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[4];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ s32 pad_1f34[5];
    /* 1f48 */ struct Unkov002_020dfaccX *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[7];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ s16 mUnk_1f6a;
    /* 1f6c */ s16 mUnk_1f6c;
    /* 1f6e */ s16 mUnk_1f6e;
    /* 1f70 */ u16 mUnk_1f70;
};

struct Unkov002_020dfaccV {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x20];
    /* 26 */ s16 mUnk_26;
};

struct Unkov002_020dfaccU {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov002_0212104c[];
extern u8 data_ov002_02121098[];
struct Unkov002_020dfaccV *func_0203f478(...);
s32 func_ov002_020eb058(...);
s32 func_0205c588(...);
s32 func_0205c5c8(...);
s32 func_020224f0(...);
s32 func_02022538(...);
s32 func_020220ac(...);

void UnkStruct_02121080::func_v4(UnkStruct_020d3fe4 *a1) {
    ((struct Unkov002_020dfec4Z *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_020dfec4Z *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_020dfec4Z *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_020dfec4Z *) a1)->mUnk_1f6e = 0;
}

void UnkStruct_02121080::func_v3() {}

Unkov002_020dfeec::~Unkov002_020dfeec() {}
