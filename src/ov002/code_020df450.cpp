#include "ov002/code_020df450.h"
#include "main/code_020023ac.h"
#include "main/code_02023f64.h"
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
#include "ov002/code_020db61c.h"

inline UnkStruct_020a47b4::~UnkStruct_020a47b4() {}

struct func_ov002_020df450_pair {
    u16 mUnk_00;
    u16 mUnk_02;
};
extern const struct func_ov002_020df450_pair data_ov002_0211fa48[];
s32 func_ov002_020df30c(...);

const struct func_ov002_020df450_pair data_ov002_0211fa48[6] = {{2, 0xd4}, {4, 0xd3}, {6, 0xcf}, {5, 0xd0}, {3, 0xd1}, {7, 0xce}};
u8 data_ov002_0212104c[8] = "Proc";
u8 data_ov002_02121098[24] = "FieldMapJumpState.cpp";

struct func_ov002_020df450_entry {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0xe];
};

struct func_ov002_020df450_range {
    /* 0 */ u8 mUnk_00;
    /* 1 */ s8 mUnk_01;
};

struct func_ov002_020df450_sub {
    /* 000 */ u8 pad_000[0x70];
    /* 070 */ struct Unk020031ac mUnk_70[3][5];
    /* 0e8 */ u8 pad_0e8[0x8];
    /* 0f0 */ struct func_ov002_020df450_entry mUnk_f0[6];
    /* 198 */ u8 pad_198[0x1b];
    /* 1b3 */ u8 mUnk_1b3;
    /* 1b4 */ u8 pad_1b4[0x60];
    /* 214 */ struct func_ov002_020df450_range mUnk_214;
};

// non-matching: regs: pos table pointer in r4 vs on the stack, id spilled vs in fp; 38 words differ
void func_ov002_020df450(s32 a0, s32 a1, s32 a2) {
    struct func_ov002_020df450_sub *sub = (struct func_ov002_020df450_sub *) (a0 + 0x350);

    if (sub->mUnk_f0[a1].mUnk_0c < sub->mUnk_f0[a1].mUnk_0d) {
        u8 id = *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x7ac) + 0x920) + 0x13);
        s32 i;
        struct func_ov002_020df450_range *r = &sub->mUnk_214;

        for (i = 0; i < 6; i++) {
            if (id == data_ov002_0211fa48[i].mUnk_00) {
                struct Unk020031ac pos;
                struct Unk020031ac *pp = &pos;
                *pp = sub->mUnk_70[a1][0];

                if (a2 == 0) {
                    struct Unk020031ac off __attribute__((aligned(4)));
                    off.mUnk_00 = 0;
                    off.mUnk_04 = 0;
                    if (r->mUnk_01 != 0 && sub->mUnk_f0[a1].mUnk_0c == 0) {
                        s8 dx = func_ov002_020df634((UnkStruct_ov002_020df740 *) a0, r->mUnk_01);
                        s8 dy = func_ov002_020df634((UnkStruct_ov002_020df740 *) a0, r->mUnk_01);
                        if (r->mUnk_00 == 3) {
                            dx = 0;
                        } else if (r->mUnk_00 == 2) {
                            dy = 0;
                        } else if (r->mUnk_00 == 0) {
                            dx = dy = 0;
                        }
                        off.mUnk_00 = dx << 0xc;
                        off.mUnk_04 = dy << 0xc;
                    }
                    pos.mUnk_00 += off.mUnk_00;
                    pos.mUnk_04 += off.mUnk_04;
                } else {
                    pos = *(struct Unk020031ac *) a2;
                }
                ((void (*)(...)) func_ov002_020df30c)(a0, data_ov002_0211fa48[i].mUnk_02, *pp, 0);
            }
        }
        sub->mUnk_1b3 = 2;
        *(u8 *) ((u8 *) a0 + 0x502) = 1;
    } else if (sub->mUnk_f0[a1].mUnk_04 != 0x10) {
        sub->mUnk_f0[a1].mUnk_02 = 0;
        sub->mUnk_f0[a1].mUnk_04 = 0x10;
    }
    sub->mUnk_f0[a1].mUnk_0c++;
    sub->mUnk_f0[a1].mUnk_08 = 0x3c;
}

s32 func_ov002_020df634(UnkStruct_ov002_020df740 *a0, s32 a1) {
    return (s8) (MATH_Rand16_i(&data_020c20bc, a1) - a1 / 2);
}

UnkStruct_020dbab8::~UnkStruct_020dbab8() {}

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
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 0x29;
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
