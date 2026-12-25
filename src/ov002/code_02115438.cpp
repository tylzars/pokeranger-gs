#include "ov002/code_02115438.h"
#include "main/code_02041f14.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "unk_virtuals.h"
#include "main/code_0204872c.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_02049388.h"
#include "main/code_02056bc8.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02114a78.h"
#include "ov002/code_021160d8.h"

// non-matching: regs: r9 vs r0 at +0x2f0, +0x300 and +0x324; ip vs r9 at +0x304 to +0x30c
s32 UnkStruct_021256d0::func_ov002_02115438(s32 a1) {
    s32 b;
    s32 c;
    UnkStruct_020422a4 *g;
    UnkStruct_0200e470 *p = &mUnk_56b8[a1];

    if (p->func_ov002_02115438_inline()) {
        return 0;
    }
    g = data_020b99f8;
    struct Unk020ba700 *k = func_0204b42c((u8) a1);

    for (s32 i = 0; i < 6; i++) {
        mUnk_57cc[a1][i] = k->mUnk_00[i];
    }

    b = 3;
    c = 5;
    if (a1 == func_v19()) {
        b |= 0x18;
        c = 12;
    }

    struct Unk0200e61cZ *r = func_0200e61c((struct Unk0200e61cY *) p, mUnk_57b8[a1], b, c);

    if (r == NULL) {
        return 0;
    }
    mUnk_5798[a1] = r;

    UnkStruct_02115438 *q =
        (UnkStruct_02115438 *) func_02012dd0((struct Unk02012dd0Z *) ((s32) data_ov002_0212c838), a1);
    struct Unk020031ac v;

    struct Unk020b8a92 *t = &data_020b8a92[a1];
    struct Unk020b8878 *u = &data_020b8878[a1];
    s32 d = u->mUnk_08;

    v.mUnk_00 = t->mUnk_04 << 12;
    v.mUnk_04 = t->mUnk_06 << 12;

    q->func_v10(&v);
    q->mUnk_894 = v;
    q->func_02010968(0x4000);
    q->func_v6();
    q->mUnk_7fc = 0x1800;
    struct Unk020b8878 *x = &data_020b8878[(u8) a1];

    if (x->mUnk_0a == 0) {
        q->func_02010668(mUnk_57ac, 0);
    } else {
        q->func_02010668(mUnk_57b0, 0);
    }
    q->func_ov002_021005e0();
    q->mUnk_89c = v;
    q->mUnk_8a8 = q->mUnk_124;
    q->mUnk_148.mUnk_21 = a1;
    q->func_v6();
    func_ov002_0210b9f4((struct Unkov002_0210b9f4Z *) q);
    if (a1 == g->vfunc_74()) {
        mUnk_128 = q;
        q->mUnk_7c0 = &mUnk_b0;
    } else {
        func_ov002_0210b994((struct Unkov002_0210b994Z *) q, a1);
        func_ov002_0210b9d0((struct Unkov002_0210b9f4Z *) q);
    }

    struct Unk0200e61cZ *e = mUnk_5798[a1];
    UnkStruct_020f97d4 *f = (UnkStruct_020f97d4 *) func_v13(a1)->mUnk_00[1];

    f->func_02010668(e, 0);
    f->func_v6();
    f->func_v10(q->func_v11());
    f->func_v5(1, 0);
    f->func_02010a04(1, 0);

    struct Unk0205f25c *h = data_020bd37c.func_0205f25c(d);

    func_ov002_020f9d0c(f, h->mUnk_4a, h->mUnk_4b, h->mUnk_4c, h->mUnk_4d);
    f->mUnk_838 = h;
    f->mUnk_f0.mUnk_04 = h->mUnk_53 << 12;
    f->func_ov002_020e71a8_inline((h->mUnk_4e << 12) / 64);
    f->mUnk_85c = d;
    mUnk_57b4 |= 1 << a1;
    mUnk_57b5 &= ~(1 << a1);

    struct UnkStruct_020ea134 *w = f->mUnk_804;

    w->func_ov002_020d8cf8_inline((((u32) h->mUnk_4c >> 1) + 1) << 12, (((u32) h->mUnk_4d >> 1) + 1) << 12);
    w->func_ov002_020d8cf8_inline2(-((((u32) h->mUnk_4c >> 1) + 10) << 12), -((((u32) h->mUnk_4d >> 1) + 5) << 12));
    w->mUnk_140 = (u32) h->mUnk_19 >> 1 << 12;
}

static inline s32 func_ov002_021157f8_inline(UnkStruct_021256d0 *a0, s32 a1) {
    return (a0->mUnk_57b5 & (1 << a1)) != 0;
}

// non-matching: regs: 8 words differ (first +0x60)
void UnkStruct_021256d0::func_ov002_021157f8() {
    s32 v5;
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_020b99f8;
    v2 = v1->vfunc_74();
    if (!v2 && data_020b7cc8) {
        v1->vfunc_54(1);
    }
    v3 = ::func_ov002_02115970((s32) this);
    if (v3 != mUnk_57b4) {
        v4 = (u8) (v3 & (u8) ~mUnk_57b4);
        for (v5 = 0; v5 < 4; v5++) {
            if (v5 != v2 && !func_ov002_021157f8_inline(this, v5)) {
                if (v4 & (1 << v5)) {
                    if (v1->func_02043d20((u8) v5) == 4 && data_020b874c.mUnk_12c[v5].mUnk_04) {
                        func_v40(v5, data_020b874c.mUnk_12c[v5].mUnk_08);
                    }
                } else if (!(v3 & (1 << v5))) {
                    mUnk_57b4 = mUnk_57b4 & ~(1 << v5);
                }
            }
        }
    }
    if (mUnk_57b5) {
        for (v5 = 0; v5 < 4; v5++) {
            if (func_ov002_021157f8_inline(this, v5)) {
                func_ov002_02115438(v5);
            }
        }
    }
}

struct Unkov002_02115a64B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_02115a64 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_02115a64B_2 *mUnk_04;
    /* 08 */ struct Unkov002_02115a64B_2 mUnk_08;
    /* 09 */ u8 pad_09[0x7f];
    /* 88 */ u8 mUnk_88;
    /* 89 */ u8 pad_89[0x3];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
};

extern u8 data_ov002_021257ac[];
s32 func_ov002_0210bba4(...);

struct Unk020ba700_2 {
    /* 00 */ u8 mUnk_00[6];
};

typedef s32 (*FN)(...);

// non-matching: regs, order: 53 words differ (first +0x4)
s32 func_ov002_02115970(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = *(s32 *) ((u8 *) ((u8 *) &data_020b99f8));
    v2 = ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x44))(v1);
    v3 = 0;
    v4 = (s32) ((u8 *) &data_020b874c);
    v5 = ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x74))(v1);
    v6 = 0;
    v7 = a0;
    do {
        v8 = *(u8 *) ((u8 *) v4 + 0x34);
        if ((v2 & (1 << v6)) != 0 && v8 == 0x12) {
            v3 = (v3 | (1 << v6)) & 0xff;
            if (v5 != v6) {
                v9 = 0;
                v10 = v6 & 0xff;
                while (*(u8 *) ((u8 *) v7 + v9 + 0x57cc) ==
                       *(u8 *) ((u8 *) ((s32(*)(...))((struct Unk020ba700_2 * (*) (...)) func_0204b42c))(v10) + v9)) {
                    v9++;
                    if (v9 < 6) {
                        continue;
                    }
                    break;
                }
                if (v9 < 6) {
                    *(u8 *) ((u8 *) a0 + 0x57b4) &= ~(1 << v6);
                }
            }
        }
        v6++;
        v4 += 0xc;
        v7 += 6;
    } while (v6 < 4);
    return v3;
}

struct Unkov002_02115a64 *func_ov002_02115a64(struct Unkov002_02115a64 *a0) {
    func_ov002_0210bba4(a0);
    a0->mUnk_00 = data_ov002_021257ac;
    a0->mUnk_04 = &a0->mUnk_08;
    a0->mUnk_88 = 0;
    a0->mUnk_8c = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_94 = -2;
    return a0;
}

void UnkStruct_02115a64::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
    s32 v1;
    UnkStruct_020422a4 *v2;

    v1 = mUnk_98;
    v2 = data_020b99f8;
    switch (v1) {
        case 2:
            break;
        case 1:
            func_ov002_02115d40(this, a1, v2);
            break;
        case 5:
            func_ov002_02115ffc(this, (struct Unkov002_02115ffc *) a1, v2);
            break;
        case 7:
            func_ov002_021160d8(this, (struct Unkov002_021160d8 *) a1, (struct Unk01ff8050B **) v2);
            break;
        case 3:
            func_ov002_02115e64(this, a1, v2);
            break;
        case 4:
            func_ov002_02115f34(this, a1, (struct Unk01ff8050B **) v2);
            break;
        case 6:
            func_ov002_02115fa8(this, (struct Unkov002_02115fa8Z **) a1);
            break;
        case 0:
        default:
            func_ov002_02115b1c(this, a1, v2);
            break;
    }
}

extern s32 data_020b98cc[];

struct Unkov002_02115b1c_2 {
    /* 0000 */ struct Unkov002_02115b1cC_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc0];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ u8 pad_c8[0x1c];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ u8 pad_e8[0x1e7c];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0x414];
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3448];
    /* 57c8 */ s32 mUnk_57c8;
};

struct Unkov002_02115b1cC_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_ov002_0211635c(...);

static inline s32 func_ov002_02115b1c_inline(Vec3 *a0) {
    if (a0->x >= 0xf0000 && a0->x < 0x130000 && a0->y >= 0x1d8000 && a0->y < 0x1f0000) {
        return 1;
    }
    return 0;
}

// non-matching: size: 8 bytes larger (0x22c vs 0x224); 14 words differ (first +0x13c)
s32 func_ov002_02115b1c(void *a0, void *a1, void *a2) {
    s32 v1;
    void *v3;
    UnkStruct_020ffee4 *v2;
    s32 v5;
    s32 *v4;

    v1 = ((UnkStruct_020422a4 *) a2)->vfunc_74();
    if (func_ov002_02116170((UnkStruct_02115a64 *) a0, (UnkStruct_020422a4 *) a2)) {
        return 1;
    }
    v5 = 0xffefcfff;
    ((struct Unkov002_02115b1c_2 *) a1)->mUnk_1f64 = v5;
    v3 = data_020b4da4;
    v2 = ((UnkStruct_020d3fe4 *) a1)->func_v11(v5 >> 0x15);
    ((struct Unkov002_02115b1c_2 *) a1)->mUnk_c4 = (s32) ((UnkStruct_020d3fe4 *) a1)->func_v11(-1);
    v4 = &data_020b98c8;
    ((struct Unkov002_02115b1c_2 *) a1)->mUnk_e4 = 0;
    if (!*v4) {
        if (((UnkStruct_02115a64 *) a0)->mUnk_04) {
            ((UnkVirtuals *) ((UnkStruct_02115a64 *) a0)->mUnk_04)->func_v9(a1);
        }
    } else {
        func_ov002_021005e0(v2);
        if (v1) {
            ((UnkStruct_02115a64 *) a0)->mUnk_98 = 3;
            func_0201cccc(v3, (struct Unk02026704Y *) 0x1000112, 0xa, 0, 1, 1, 1, 1, 0);
            return 0;
        }
    }
    if (!v1 && !data_020b974c.mUnk_180) {
        if (func_ov002_0211635c((s32) a0, (struct Unkov002_02115b1c_3 *) a1)) {
            if (!((struct Unkov002_02115b1c_2 *) a1)->mUnk_57c8) {
                ((struct Unkov002_02115b1c_2 *) a1)->mUnk_57c8 = 1;
                ((UnkStruct_02115a64 *) a0)->mUnk_98 = 1;
                ((UnkStruct_02115a64 *) a0)->mUnk_9c = ((UnkStruct_020422a4 *) a2)->vfunc_44();
                *v4 = 1;
                func_0201cccc(v3, (struct Unk02026704Y *) 0x1000112, 9, 0, 1, 1, 1, 1, 0);
            }
            return 0;
        }
        ((struct Unkov002_02115b1c_2 *) a1)->mUnk_57c8 = 0;
    }
    if (!func_ov002_02115b1c_inline((Vec3 *) v2->func_v11())) {
        return 0;
    }
    func_ov002_02116240((UnkStruct_02115a64 *) a0, 0x2d);
    return 1;
}

struct Unk020b974c_4 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 pad_59[0x76];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8e];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

// non-matching: regs: 2 words differ (first +0x40)
s32 func_ov002_02115d40(UnkStruct_02115a64 *a0, void *a1, UnkStruct_020422a4 *a2) {
    s32 v1;
    void *v2;
    s32 v3;

    v1 = ((UnkVirtuals *) a2)->func_v29(a1);
    v2 = ((u8 *) &data_020b4da4);
    ((s32(*)(...)) func_ov002_021005e0)(((UnkVirtuals *) a1)->func_v11(-1));
    v3 = ((s32(*)(...)) func_ov002_0211635c)(a0, a1);
    if (a0->mUnk_9c != ((UnkVirtuals *) a2)->func_v17() || v3 == 0) {
        (*(struct Unk020b974c_4 *) &data_020b974c).mUnk_17c = 0;
        a0->mUnk_98 = 0;
        ((s32(*)(...)) func_0201cec8)(((u8 *) &data_020b4da4));
        return 0;
    }
    if (((s32(*)(...)) func_0201ceac)(v2) == 0 && ((s32(*)(...)) func_0201cfa4)(v2) == 0) {
        ((s32(*)(...)) func_0201cec8)(v2);
        if (((s32(*)(...)) func_0201d5ac)(v2) == 1) {
            ((s32 *) &data_020b98cc)[v1] = 1;
            a0->mUnk_98 = 4;
            (*(struct Unk020b974c_4 *) &data_020b974c).mUnk_198 = ((UnkVirtuals *) a2)->func_v17();
            return 1;
        }
        (*(struct Unk020b974c_4 *) &data_020b974c).mUnk_17c = 0;
        a0->mUnk_98 = 0;
    }
    return 0;
}

s32 func_ov002_02115e64(UnkStruct_02115a64 *a0, UnkStruct_020d3fe4 *a1, UnkStruct_020422a4 *a2) {
    s32 v1;
    s32 *v2;

    if (func_ov002_02116170(a0, a2)) {
        return 1;
    }
    v1 = a2->vfunc_74();
    func_ov002_021005e0(a1->func_v11(-1));
    v2 = data_020b98cc;
    if (*v2) {
        data_020b974c.mUnk_198 = a2->vfunc_44();
        func_0201cec8(data_020b4da4);
        v2[v1] = 1;
        func_ov002_02116240(a0, 6);
        return 1;
    }
    if (!data_020b974c.mUnk_17c) {
        func_0201cec8(data_020b4da4);
        a0->mUnk_98 = 0;
    }
    return 0;
}

struct Unkov002_02115f34Y {
    /* 0000 */ s32 pad_00[1120];
    /* 1180 */ s32 mUnk_1180[1];
};

// non-matching: size: 4 bytes larger (0x78 vs 0x74); 7 words differ (first +0x40)
s32 func_ov002_02115f34(UnkStruct_02115a64 *a0, void *a1, struct Unk01ff8050B **a2) {
    s32 v1;

    for (v1 = 1; v1 < 4; v1++) {
        if (((UnkVirtuals *) a2)->func_v18(v1) != 0 &&
            (*(struct Unkov002_02115f34Y *) &data_020b874c).mUnk_1180[v1] == 0) {
            if (v1 < 4) {
                return 0;
            }
            break;
        }
    }
    ((s32(*)(...)) func_ov002_02116240)(a0, 6);
    return 1;
}

s32 func_ov002_02115fa8(UnkStruct_02115a64 *a0, struct Unkov002_02115fa8Z **a1) {
    func_ov002_021005e0((void *) (*a1)->mUnk_2c(a1, -1));
    if (func_0201ceac((struct Unk0201ceacY *) data_020b4da4) != 0) {
        return 0;
    }
    func_0201cec8(data_020b4da4);
    func_ov002_02116240(a0, 0x2d);
    return 1;
}

s32 func_ov002_02115ffc(UnkStruct_02115a64 *a0, struct Unkov002_02115ffc *a1, UnkStruct_020422a4 *a2) {
    struct Unk02022610 *v1;
    s32 v2;

    v1 = (struct Unk02022610 *) &data_020b61b0;
    data_020b7cc8 = 0;
    if (func_02022664(v1, 0) || func_02022664(v1, 1)) {
        return 0;
    }
    if (a0->mUnk_94 != 0x2d && a0->mUnk_94 != 0x2f) {
        if (func_020449d8(a2)) {
            data_020b974c.mUnk_194 = 1;
        } else if (!a2->vfunc_74() && func_02044e28(a2) <= 1) {
            goto l1;
        }
        v2 = a0->mUnk_94;
        if (a1->mUnk_1f2c < 0) {
            a1->mUnk_1f2c = v2;
        }
        return 1;
    }
l1:
    a0->mUnk_98 = 7;
    return 1;
}
