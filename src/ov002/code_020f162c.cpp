#include "ov002/code_020f162c.h"
#include "main/code_0200191c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov002/code_020f09e0.h"

u8 data_ov002_02122e4c[20] = "sFallCrumbledFloor";

static inline s32 func_ov002_020f162c_in(struct Unkov002_020f162cY *r, struct Unkov002_020f162cS *p) {
    s32 x0 = r->mUnk_840;
    s32 x = p->mUnk_00;
    if (x >= x0 && x < x0 + r->mUnk_848) {
        s32 y0 = r->mUnk_844;
        s32 y = p->mUnk_04;
        if (y >= y0 && y < y0 + r->mUnk_84c) {
            return 1;
        }
    }
    return 0;
}

// non-matching: size
void func_ov002_020f162c(struct Unkov002_020f162cY *a0, struct Unkov002_020f162cV *a1) {
    s32 v2;
    struct Unkov002_020f162cT *v3;
    struct Unkov002_020f162cS *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    u32 v12;

    v2 = (&a1->mUnk_2000)->mUnk_1bc;
    v3 = (struct Unkov002_020f162cT *) ((UnkVirtuals *) a1)->func_v11(-1, (&a1->mUnk_2000));
    if (v3->mUnk_83c != 0 || v3->mUnk_840 == 0) {
        v4 = (struct Unkov002_020f162cS *) ((UnkVirtuals *) v3)->func_v11();
        v5 = a0->mUnk_840;
        v6 = v4->mUnk_00;
        v9 = func_ov002_020f162c_in(a0, v4);
        if (v9 != 0) {
            if (((UnkVirtuals *) a0)->func_v38() == 0) {
                if (((UnkVirtuals *) a0)->func_v33(-1) != 0) {
                    a0->mUnk_924 = 0;
                }
                return;
            }
            switch (a0->mUnk_858) {
                case 2:
                    break;
                case 4:
                    return;
                default:
                    return;
            }
            v11 = a0->mUnk_924 + v2;
            a0->mUnk_924 = v11;
            v12 = a0->mUnk_85c;
            if (v11 > v12) {
                ((UnkVirtuals *) a0)->func_v34(-1);
                func_ov002_020d8568((struct Unkov002_020d8568Z *) a1, data_ov002_02122e4c, 0, 0);
                a1->mUnk_1f18 = 7;
                a1->mUnk_1f1c = 0;
                a0->mUnk_14 = 0x1000;
                return;
            }
            a0->mUnk_14 = v11 > (u32) (v12 - 0x3c) ? 0x1000 : 0;
            return;
        }
    }
    a0->mUnk_924 = 0;
    if (a0->mUnk_858 == 2) {
        a0->mUnk_14 = 0;
    } else {
        a0->mUnk_14 = 0x1000;
    }
}

void func_ov002_020f17bc(struct Unkov002_020ee100Y *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    if (a2 == 0xffff) {
        a2 = 0x78;
    }
    func_ov002_020ee100(a0, a1, a2, a3, a4, a5, a6);
}

s32 func_ov002_020f17f4(struct Unkov002_020ee290Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    __typeof__(data_020b617c) *gp;

    v1 = func_ov002_020ee290(a0, a1, a2);
    gp = &data_020b617c;
    if (v1 != 0) {
        v2 = *(s32 *) ((u8 *) a0 + 0x858);
        switch (v2) {
            case 1:
                gp->func_020220dc(0x1f5, 0x40);
                break;
            case 3:
                gp->func_020220dc(0x1f6, 0x40);
                break;
        }
    }
    return v1;
}

UnkStruct_020f15dc::~UnkStruct_020f15dc() {}

UnkStruct_020f18ac::UnkStruct_020f18ac() {
    mUnk_858 = -1;
}

struct Unkov002_020f18ecB {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020f18ec(struct Unkov002_020f18ecB **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

struct Unkov002_020ec880B_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_26 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020edc20_3 {
    /* 000 */ struct Unkov002_020edc20B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x104];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efc54B *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ec880B_26 mUnk_804;
    /* 814 */ u8 pad_814[0xc];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 pad_838[0x8];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c[6];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0xa8];
    /* 920 */ struct Unkov002_020edc20C *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

s32 func_ov002_020f1914(struct Unkov002_020edc20_3 *a0, s32 a1) {
    func_ov002_020f1cb8((struct Unkov002_020ee290Y *) a0);
    if (((s32(*)(...)) func_ov002_020edc20)(a0, a1) != 0) {
        func_ov002_020ee218(a0, 0);
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
        return 1;
    }
    return 0;
}

s32 func_ov002_020f1978(struct Unkov002_020eddf0Z **a0) {
    return func_ov002_020eddf0(a0, 0x1e8) != 0;
}

s32 func_ov002_020f1994(struct Unkov002_020ede30Z **a0) {
    return func_ov002_020ede30(a0, -1) != 0;
}

s32 func_ov002_020f19b0(struct Unkov002_020f19b0Z *a0) {
    if (func_ov002_020ede70((struct Unkov002_020ede70Z **) a0, -1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

struct Unkov002_020f1a00B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020f1a00(struct Unkov002_020f1a00B **a0, s32 a1, s32 a2) {
    if (a2 == ((UnkVirtuals *) a0)->func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            ((UnkVirtuals *) a0)->func_v35(-1);
            break;
        case 1:
            ((UnkVirtuals *) a0)->func_v33(-1);
            break;
        case 2:
            ((UnkVirtuals *) a0)->func_v34(-1);
            break;
    }
}

void func_ov002_020f1a84(s32 a0, s32 a1) {
    func_ov002_020f1a90(a0, a1);
}

struct Unkov002_020f1a90B {
    /* 0000 */ struct Unkov002_020f1a90D *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f3c];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020f1a90C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ u8 pad_88[0xc];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_020f1a90D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov002_020f1a90Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1a90Y {
    /* 00 */ struct Unkov002_020f1a90Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90T {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1a90S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90_109 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1a90_110 {
    /* 00 */ struct Unkov002_020f1a90_109 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f1a90_111 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct P020f1a {
    s32 x, y;
};
struct O020f1a {
    s32 (**mUnk_00)(...);
    u32 mUnk_04_0 : 1;
};
static inline s32 has020f1a(struct Unkov002_020f1a90_111 *p) {
    return p->mUnk_04 >= 0;
}
static inline void sub020f1a(P020f1a &p, UnkVirtuals *a) {
    P020f1a *q = (P020f1a *) a->func_v11();
    p.x -= q->x;
    p.y -= q->y;
}
void func_ov002_020f1a90(struct Unkov002_020f1a90C **a0, struct Unkov002_020f1a90B *a1) {
    UnkVirtuals *self = (UnkVirtuals *) a0;
    if (self->func_v37(a1) != 0) {
        return;
    }
    s32 v1 = a1->mUnk_1f40;
    s32 found = 0;
    if (v1 != 0) {
        struct Unkov002_020f1a90_111 sp18;
        ((s32(*)(...)) func_02012f04)(&sp18, v1);
        while (has020f1a(&sp18)) {
            O020f1a *v5 = ((O020f1a * (*) (...)) func_02012f54)(&sp18);
            if (v5 && v5->mUnk_04_0 != 0) {
                P020f1a p = *(P020f1a *) ((UnkVirtuals *) v5)->func_v11();
                sub020f1a(p, self);
                if (((s32(*)(...)) func_02003108)(p.x, p.y) <= 0xc000) {
                    found = 1;
                    break;
                }
            }
        }
    } else {
        P020f1a p = *(P020f1a *) ((UnkVirtuals *) ((UnkVirtuals *) a1)->func_v11(-1))->func_v11();
        sub020f1a(p, self);
        if (((s32(*)(...)) func_02003108)(p.x, p.y) <= 0xc000) {
            found = 1;
        } else {
            O020f1a *v5 = *(O020f1a **) ((u8 *) ((UnkVirtuals *) a1)->func_v13(-1) + 4);
            if (v5 && v5->mUnk_04_0 != 0) {
                P020f1a p2 = *(P020f1a *) ((UnkVirtuals *) v5)->func_v11();
                sub020f1a(p2, self);
                if (((s32(*)(...)) func_02003108)(p2.x, p2.y) <= 0xc000) {
                    found = 1;
                }
            }
        }
    }
    if (found != 0) {
        self->func_v33(-1);
    }
}

static inline s32 func_ov002_020f1cb8_inline(s32 a, u16 b) {
    return (a & (1 << b)) != 0;
}

static inline void func_ov002_020f1cb8_inline2(struct Unk020b8838 *a, s32 b) {
    a->mUnk_00 = (a->mUnk_00 & 0xffffff) | 0x2000000;
    a->mUnk_0c |= 1 << b;
}

// non-matching: regs: 5 words differ (first +0x88), the field load and its shifted byte swap r2 and r9
void func_ov002_020f1cb8(struct Unkov002_020ee290Y *a0) {
    if (((UnkVirtuals *) a0)->func_v37() == 0) {
        return;
    }
    struct Unk02012dd0Z *v2 = *(struct Unk02012dd0Z **) ((u8 *) data_ov002_021260e0 + 0x1f38);
    UnkStruct_020422a4 *v1 = data_020b99f8;
    if ((u8) (data_020b8838[v1->vfunc_74()].mUnk_00 >> 24) > 1) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if (a0->mUnk_85c[i] != 0xffff) {
            struct Unkov002_020f1cb8 *v3 = (struct Unkov002_020f1cb8 *) func_02012dd0(v2, a0->mUnk_85c[i]);
            if (!func_ov002_020f1cb8_inline(data_020b874c.mUnk_cc, v3->mUnk_08) &&
                !func_ov002_020f1cb8_inline(data_020b874c.mUnk_c4, v3->mUnk_08)) {
                func_ov002_020f1cb8_inline2(&data_020b8838[v1->vfunc_74()], v3->mUnk_08);
                func_ov002_020fe6f0((struct Unkov002_020fe6f0Z *) v3, v3->mUnk_ba4);
            }
        }
    }
}

s32 func_ov002_020f1de4(struct Unkov002_020ee290Y *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = func_ov002_020ee290(a0, a1, a2);
    if (v1 != 0 && (a1 == 2 || a1 == 4 || a1 == 6)) {
        func_ov002_020f1cb8(a0);
    }
    return v1;
}

UnkStruct_020f18ac::~UnkStruct_020f18ac() {}

struct Unkov002_020f1e74Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1e74Y {
    /* 0000 */ struct Unkov002_020f1e74Z *mUnk_00;
    /* 0004 */ s32 pad_04[1988];
    /* 1f14 */ s32 mUnk_1f14;
};

s32 func_ov002_020edde4(...);

// non-matching: regs: 5 words differ (first +0x8)
s32 func_ov002_020f1e74(s32 a0) {
    struct Unkov002_020f1e74Y *v1;
    s32 v2;

    v1 = (Unkov002_020f1e74Y *) (data_ov002_021260e0);
    v2 = *(s8 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11(-1) + 0x83c);
    if (v2 != 0 || (v2 = v1->mUnk_1f14) != 1) {
        return v2;
    }
    return func_ov002_020edde4(a0);
}

void func_ov002_020f1ec4(struct Unkov002_020f1ec4Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_13c = 0x16;
}

struct Unkov002_020f1ef8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f1ef8Y {
    /* 0000 */ struct Unkov002_020f1ef8Z *mUnk_00;
    /* 0004 */ s32 pad_04[1988];
    /* 1f14 */ s32 mUnk_1f14;
};

// non-matching: regs: 5 words differ (first +0x8)
s32 func_ov002_020f1ef8(s32 a0) {
    struct Unkov002_020f1ef8Y *v1;
    s32 v2;

    v1 = (Unkov002_020f1ef8Y *) (data_ov002_021260e0);
    v2 = *(s8 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11(-1) + 0x83c);
    if (v2 != 2 || (v2 = v1->mUnk_1f14) != 1) {
        return v2;
    }
    return func_ov002_020edde4(a0);
}

void func_ov002_020f1f48(struct Unkov002_020f1f48Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_13c = 0x16;
}

UnkStruct_02122ff8::~UnkStruct_02122ff8() {}

UnkStruct_021230f8::~UnkStruct_021230f8() {}

struct Unkov002_020f202cB {
    /* 0000 */ struct Unkov002_020f202cD *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f3c];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020f202cC {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ u8 pad_88[0xc];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_020f202cD {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov002_020f202cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f202cY {
    /* 00 */ struct Unkov002_020f202cZ *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cU {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202cT {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f202cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202c_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202c_109 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f202c_110 {
    /* 00 */ struct Unkov002_020f202c_109 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f202c_111 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020f202c(struct Unkov002_020f202cC **a0, struct Unkov002_020f202cB *a1) {
    UnkVirtuals *self = (UnkVirtuals *) a0;
    if (self->func_v37(a1) != 0) {
        return;
    }
    s32 v1 = a1->mUnk_1f40;
    s32 found = 0;
    if (v1 != 0) {
        struct Unkov002_020f1a90_111 sp18;
        ((s32(*)(...)) func_02012f04)(&sp18, v1);
        while (has020f1a(&sp18)) {
            O020f1a *v5 = ((O020f1a * (*) (...)) func_02012f54)(&sp18);
            if (v5 && v5->mUnk_04_0 != 0) {
                P020f1a p = *(P020f1a *) ((UnkVirtuals *) v5)->func_v11();
                sub020f1a(p, self);
                if (((s32(*)(...)) func_02003108)(p.x, p.y) <= 0xc000) {
                    found = 1;
                    break;
                }
            }
        }
    } else {
        P020f1a p = *(P020f1a *) ((UnkVirtuals *) ((UnkVirtuals *) a1)->func_v11(-1))->func_v11();
        sub020f1a(p, self);
        if (((s32(*)(...)) func_02003108)(p.x, p.y) <= 0xc000) {
            found = 1;
        } else {
            O020f1a *v5 = *(O020f1a **) ((u8 *) ((UnkVirtuals *) a1)->func_v13(-1) + 4);
            if (v5 && v5->mUnk_04_0 != 0) {
                P020f1a p2 = *(P020f1a *) ((UnkVirtuals *) v5)->func_v11();
                sub020f1a(p2, self);
                if (((s32(*)(...)) func_02003108)(p2.x, p2.y) <= 0xc000) {
                    found = 1;
                }
            }
        }
    }
    if (found != 0) {
        self->func_v33(-1);
    }
}

struct Unkov002_020f2254B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020f2254(struct Unkov002_020f2254B **a0, s32 a1, s32 a2) {
    if (a2 == ((UnkVirtuals *) a0)->func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            ((UnkVirtuals *) a0)->func_v35(-1);
            break;
        case 1:
            ((UnkVirtuals *) a0)->func_v33(-1);
            break;
        case 2:
            ((UnkVirtuals *) a0)->func_v34(-1);
            break;
    }
}
