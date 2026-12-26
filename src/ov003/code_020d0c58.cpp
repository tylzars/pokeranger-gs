#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e34f8.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "unk_virtuals.h"
#include "ov003/code_020dd640.h"

static inline struct Unkov003_020d0c58 *func_ov003_020d0c58_inline(struct Unkov003_020d0c58 **a) {
    for (s32 b = 0; b < 4; b++) {
        struct Unkov003_020d0c58 *c = a[b];
        if (c != NULL && c->mUnk_159 == 1) {
            return c;
        }
    }
    return NULL;
}

static inline struct Unkov003_020d0c58 *func_ov003_020d0c58_inline2(struct Unkov003_020d0c58 **a, u32 b) {
    for (s32 c = 0; c < 4; c++) {
        struct Unkov003_020d0c58 *d = a[c];
        if (d != NULL && d->mUnk_159 != 0 && b == d->mUnk_158) {
            return d;
        }
    }
    return NULL;
}

static inline void func_ov003_020d0c58_inline3(u8 a, u8 *b) {
    for (u8 c = 0; c < 4; c++) {
        if (a & (1 << c)) {
            *b++ = c;
        }
    }
}

static inline void func_ov003_020d0c58_inline4(CCaptureCommandManage *a, s32 e, s32 k, s32 l, s32 i, s32 j,
                                               struct Unkov003_020d0c58 *g, struct Unkov003_020d0c58 *h) {
    if (g->mUnk_160 == 0 && h->mUnk_160 == 0) {
        if (g->mUnk_178 != 0 && h->mUnk_178 != 0 && k == g->mUnk_1c && l == h->mUnk_1c) {
            struct Unkov003_020d0c58B v;
            v.mUnk_01 = 0x84;
            v.mUnk_00 = i;
            v.mUnk_04 = j;
            a->func_v3(&v, 1);
        } else if (e == i) {
            if (k == g->mUnk_1c && g->mUnk_178 != 0) {
                func_ov003_020dfa94((CCapturePlayer *) g);
            }
        } else if (e == j && l == h->mUnk_1c && h->mUnk_178 != 0) {
            func_ov003_020dfa94((CCapturePlayer *) h);
        }
    }
}

// non-matching: regs, sched
void CCaptureCommandManage::func_ov003_020d0c58() {
    u8 b[2];
    if (mUnk_dc->mUnk_10 != 1) {
        return;
    }
    struct Unkov003_020d0c58 **c = (struct Unkov003_020d0c58 **) func_ov003_020d0fc4();
    struct Unkov003_020d0c58 *d = func_ov003_020d0c58_inline(c);
    u8 f = mUnk_04;
    u8 e = d->mUnk_158;
    if (f == 0) {
        return;
    }
    func_ov003_020d0c58_inline3(f & 0xf, b);
    s32 i = b[0];
    struct Unkov003_020d0c58 *g = func_ov003_020d0c58_inline2(c, i);
    s32 j = b[1];
    struct Unkov003_020d0c58 *h = func_ov003_020d0c58_inline2(c, j);
    if (g == NULL || h == NULL) {
        return;
    }
    func_ov003_020d0c58_inline4(this, e, mUnk_06 & 7, (mUnk_06 >> 3) & 7, i, j, g, h);
    u8 m = (f & 0xf0) >> 4;
    if (m == 0) {
        return;
    }
    func_ov003_020d0c58_inline3(m, b);
    s32 p = b[0];
    struct Unkov003_020d0c58 *n = func_ov003_020d0c58_inline2(c, p);
    s32 q = b[1];
    struct Unkov003_020d0c58 *o = func_ov003_020d0c58_inline2(c, q);
    if (n == NULL || o == NULL) {
        return;
    }
    s32 r = mUnk_07 & 7;
    s32 s = (mUnk_07 >> 3) & 7;
    func_ov003_020d0c58_inline4(this, e, r, s, p, q, n, o);
}

void *func_ov003_020d0fc4(void) {
    return (void *) data_ov003_0211e230;
}

void func_ov003_020d0fd4(struct Unkov003_020d0fd4X *a0) {
    struct Unkov003_020d0fd4W **v1;
    s32 v2;
    struct Unkov003_020d0fd4Z *v3;
    struct Unkov003_020d0fd4W *v4;
    s32 v5;

    if (!a0->mUnk_dc) {
        return;
    }
    v1 = (struct Unkov003_020d0fd4W **) func_ov003_020d0fc4();
    if (a0->mUnk_dc->mUnk_10 == 2) {
        return;
    }
    v2 = 0;
    v3 = &a0->mUnk_08;
    do {
        v4 = v1[v2];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0) {
                func_ov003_020e3610((struct Unkov003_020de9c0_5 *) v4, (struct Unkov003_020e3610 *) v3);
            }
        }
        v2++;
        v3++;
    } while (v2 < 4);
}

void func_ov003_020d1038(CCaptureCommandManage *a0) {
    void *v2 = func_ov003_020d0b9c();
    for (u8 v3 = 0; v3 < 8; v3++) {
        if (func_ov003_020d17f8(v3) != 0) {
            Unkov003_020d11d4D *v5 = &a0->mUnk_38[v3];
            Unkov003_020f0fa4 *v4 = func_ov003_020f3408(v2, v3);
            if (v4) {
                func_ov003_020f4a14(v4, (struct Unkov003_020f4a14 *) v5);
            }
        }
    }
}

void func_ov003_020d1098(s32 a0) {
    MIi_CpuCopyFast((void *) (a0 + 4), (void *) (a0 + 0x110), 4);
    MIi_CpuCopyFast((void *) (a0 + 8), (void *) (a0 + 0x114), 0x30);
    MIi_CpuCopyFast((void *) (a0 + 0x38), (void *) (a0 + 0x144), 0xa0);
    MIi_CpuCopyFast((void *) (a0 + 0xd8), (void *) (a0 + 0x1e4), 4);
}

s32 func_ov003_020d10e4(CCaptureCommandManage *a0) {
    CCaptureContext *v1;

    v1 = a0->mUnk_dc;
    if (!v1) {
        return 0;
    }
    return v1->func_v14();
}

s32 CCaptureContext::func_v14() {
    return 1;
}

void func_ov003_020d1110(CCaptureCommandManage *a0, s32 a1) {
    Unkov003_020d11d4D *v1;
    s32 v2;

    v1 = &a0->mUnk_38[a1];
    v2 = ((v1->mUnk_0b >> 3) & 7) + 1;
    if (v2 == 8) {
        v2 = 1;
    }
    v1->mUnk_0b &= ~(u8) 0x38;
    v1->mUnk_0b |= (v2 * 0x8);
}

void func_ov003_020d114c(CCaptureCommandManage *a0, s32 a1) {
    a0->mUnk_38[a1].mUnk_06 = 0;
    a0->mUnk_38[a1].mUnk_07 = 0;
    a0->mUnk_38[a1].mUnk_0b = 0;
}

struct Unkov003_020d1168 *func_ov003_020d1168(struct Unkov003_020d1168 *a0, s32 a1) {
    struct Unkov003_020d1168 *v1;

    v1 = &a0[a1];
    v1->mUnk_08 = 0;
    v1->mUnk_09 = 0;
    v1->mUnk_0a = 0;
    v1->mUnk_0b = 0;
    return v1;
}

struct Unkov003_020d1188Z {
    /* 00 */ u8 pad_00[0x1b];
    /* 1b */ u8 mUnk_1b;
};

s32 func_ov003_020d1188(CCaptureCommandManage *a0, s32 a1) {
    struct Unkov003_020d1188Z **v1;
    s32 v3;

    v1 = (Unkov003_020d1188Z **) (func_ov003_020d0fc4());
    if (v1) {
        if (v1[a1] && ((v3 = a0->mUnk_08[a1].mUnk_02 & 7) == v1[a1]->mUnk_1b || v3 == 0)) {
            return 1;
        }
    }
    return 0;
}

struct Unkov003_020d11d4B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ u8 mUnk_08;
};

static inline u8 Unkov003_020d11d4_flags(u32 count, u32 flags) {
    return count | flags;
}

// non-matching: size
void CCaptureCommandManage::func_v2(struct Unkov003_020d11d4B *a1) {
    Unkov003_020d11d4D *v2;
    s32 v3;
    s32 v4;
    Unkov003_020d11d4C *v8;
    struct Unkov003_0211e230 *v9;

    if (a1->mUnk_01 < 0x80) {
        v2 = &mUnk_38[a1->mUnk_00];
        v4 = (v2->mUnk_0b & 7) + 1;
        if (v4 == 8) {
            v4 = 1;
        }
        v2->mUnk_0b = (u8) (v2->mUnk_0b & ~7) | v4;
        v2->mUnk_06 = a1->mUnk_01;
        for (v3 = 0; v3 < 8; v3++) {
            v2->pad_0c[v3] = a1->mUnk_04[v3];
        }
        return;
    }
    if (a1->mUnk_01 < 0xc0) {
        v8 = &mUnk_08[a1->mUnk_00];
        v9 = func_ov003_020d40cc(mUnk_dc);
        if (v9 || a1->mUnk_01 != 0x8d) {
            v4 = (v8->mUnk_02 & 7) + 1;
            if (v4 == 8) {
                v4 = 1;
            }
            v8->mUnk_02 = (u8) (v8->mUnk_02 & ~7) | v4;
            v8->mUnk_00 = a1->mUnk_01;
            for (v3 = 0; v3 < 8; v3++) {
                v8->pad_04[v3] = a1->mUnk_04[v3];
            }
            return;
        }
        v4 = (v8->mUnk_03 & 3) + 1;
        if (v4 == 4) {
            v4 = 1;
        }
        v8->mUnk_03 = Unkov003_020d11d4_flags(v4, 0);
        if (a1->mUnk_08 == 0) {
            return;
        }
        v8->mUnk_03 |= 4;
        return;
    }
    mUnk_04 = a1->mUnk_00;
    mUnk_05 = a1->mUnk_01;
}

void CCaptureCommandManage::func_v4(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5, u8 a6) {
    void *v1;
    Unkov003_020d11d4D *v2;
    Unkov003_020f0fa4 *v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 *v7;

    if (!func_ov003_020d1634()) {
        return;
    }
    v1 = func_ov003_020d0b9c();
    v2 = &mUnk_38[a1];
    if (mUnk_100[a1] == 0) {
        v2->mUnk_07 = a2;
    } else {
        v2->mUnk_07 = v2->mUnk_07 | a2;
    }
    if (a2 != 1) {
        return;
    }
    v3 = func_ov003_020f3408(v1, a1);
    if (!v3) {
        return;
    }
    v4 = func_ov003_020f2200((struct Unkov003_020f0fa4_8 *) v3, a3, a5, a6);
    v5 = mUnk_100[a1];
    v6 = v3->mUnk_4c.mUnk_19c;
    if (v5 == 0) {
        mUnk_e0[a1] = v4;
        mUnk_100[a1] = 1;
    } else if (v5 < 7) {
        v7 = mUnk_e0;
        v7[a1] = v7[a1] + v4;
    }
    if (v6 != v3->mUnk_4c.mUnk_19c) {
        mUnk_100[a1] = 7;
    }
    if (!func_ov003_020d40cc(mUnk_dc)) {
        return;
    }
    v2->mUnk_09 = a5;
    v2->mUnk_0a = a6;
}

void CCaptureCommandManage::func_v5(s32 a1, s32 a2, s32 a3, u16 a4) {
    Unkov003_020f0fa4 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 *v5;

    if (!func_ov003_020d1634()) {
        return;
    }
    v1 = func_ov003_020f3408(func_ov003_020d0b9c(), a1);
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_4c.mUnk_19c;
    v3 = func_ov003_020f235c((struct Unkov003_020f0fa4_8 *) v1, a2, a3, a4);
    v4 = mUnk_100[a1];
    if (v4 == 0) {
        mUnk_e0[a1] = (s16) v3;
        mUnk_100[a1] = 1;
    } else if (v4 < 7) {
        v5 = mUnk_e0;
        v5[a1] = v5[a1] + v3;
    }
    if (v2 != v1->mUnk_4c.mUnk_19c) {
        mUnk_100[a1] = 7;
    }
}

void func_ov003_020d14b4(CCaptureCommandManage *a0, s32 a1, s32 a2) {
    void *v1;

    if (func_ov003_020d1634() == 0) {
        return;
    }
    v1 = func_ov003_020f3408(func_ov003_020d0b9c(), a1);
    if (v1 == 0) {
        return;
    }
    func_ov003_020f24c0((struct Unkov003_020f24c0 *) v1, a2);
}

void func_ov003_020d14ec(CCaptureCommandManage *a0, s32 a1) {
    Unkov003_020f0fa4 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 *v5;

    if (!func_ov003_020d1634()) {
        return;
    }
    v1 = func_ov003_020f3408(func_ov003_020d0b9c(), a1);
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_4c.mUnk_19c;
    v3 = func_ov003_020f24fc((struct Unkov003_020f0fa4_8 *) v1);
    v4 = a0->mUnk_100[a1];
    if (v4 == 0) {
        a0->mUnk_e0[a1] = v3;
        a0->mUnk_100[a1] = 1;
    } else if (v4 < 7) {
        v5 = a0->mUnk_e0;
        v5[a1] = v5[a1] + v3;
    }
    if (v2 != v1->mUnk_4c.mUnk_19c) {
        a0->mUnk_100[a1] = 7;
    }
}

void CCaptureCommandManage::func_v3(void *a1, s32 a2) {
    u32 v1;

    v1 = ((u8 *) a1)[1];
    if (v1 < 0x80) {
        func_ov003_020f35b8(func_ov003_020d0b9c(), (struct Unkov003_020d1578B *) a1, a2);
        return;
    }
    if (v1 < 0xc0) {
        func_ov003_020e498c((class CCapturePlayer **) func_ov003_020d0fc4(), (struct Unkov003_020e498cY *) a1, a2);
        return;
    }
    func_ov003_020d3f24((struct Unkov003_020d3f24 *) mUnk_dc, (struct Unkov003_020d1578B *) a1);
}

void func_ov003_020d15cc(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u8 a5, u16 a6) {
    u8 sp4[8];
    u8 sp0[4];
    s32 v1;

    *(u8 *) ((u8 *) sp0 + 1) = 0x8e;
    v1 = (s32) sp4;
    *(u8 *) ((u8 *) sp0) = a1;
    *(u16 *) ((u8 *) v1) = a2;
    *(u16 *) ((u8 *) v1 + 2) = a4;
    *(u8 *) ((u8 *) v1 + 7) = a5;
    *(u16 *) ((u8 *) v1 + 4) = a6;
    *(u8 *) ((u8 *) v1 + 6) = a3;
    ((UnkVirtuals *) a0)->func_v2((s32) sp0, 1);
}

struct Unkov003_020d1634 *func_ov003_020d1634(void) {
    return (*(struct Unkov003_020d1634Z *) data_ov003_0211e558).mUnk_14;
}

s32 func_ov003_020d1644(void) {
    return func_ov003_020e4d80((struct Unkov003_020e4d80Z **) data_ov003_0211e558);
}

s32 CCapturePlayerData::func_v2() {
    return mUnk_09;
}

s32 func_ov003_020d1660(void) {
    return data_ov003_02122174.mUnk_0c;
}

s32 func_ov003_020d1670(s32 a0) {
    void *v3;
    struct Unkov003_020d1670Z *v2;
    s32 v1;
    u8 b0[8];

    func_02012f04((struct Unk02012f04_2 *) b0, (CActorManage *) &data_ov003_02122174);
    v1 = 0;
    v2 = (struct Unkov003_020d1670Z *) (void *) func_02012f54((struct Unk02012f04_2 *) b0);
    if (v2) {
        v3 = b0;
        do {
            if (v1 == a0) {
                return v2->mUnk_08 & 0xff;
            }
            v1++;
            v2 = (struct Unkov003_020d1670Z *) (void *) func_02012f54((struct Unk02012f04_2 *) v3);
        } while (v2);
    }
    return 0xff;
}

s32 func_ov003_020d16d8(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    return v1 != 0 ? v1->mUnk_4c.mUnk_19a : 0;
}

s32 func_ov003_020d1700(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    return v1 != 0 ? v1->mUnk_4c.mUnk_1c7 : 0;
}

s32 func_ov003_020d1724(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    return v1 != 0 ? v1->mUnk_4c.mUnk_1c0 : 0;
}

s32 func_ov003_020d174c(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    return v1 != 0 ? v1->mUnk_4c.mUnk_19c : 0;
}

s32 func_ov003_020d1774(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    return v1 != 0 ? v1->mUnk_4c.mUnk_19e : 0;
}

s32 func_ov003_020d179c(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    if (v1 == 0) {
        return 0;
    }
    return func_ov003_020f492c(&v1->mUnk_4c.mUnk_6d4);
}

struct Unkov003_020d17c8 *func_ov003_020d17c8(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    if (!v1) {
        return 0;
    }
    return (struct Unkov003_020d17c8 *) v1->mUnk_00->mUnk_2c(v1);
}

s32 func_ov003_020d17f8(s32 a0) {
    Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    return v1 && v1->mUnk_4c.mUnk_1ce != 3;
}

s32 func_ov003_020d1824(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    if (v1 != 0) {
        return v1->mUnk_4c.mUnk_1d1 != 0;
    }
    return 0;
}

void func_ov003_020d185c(struct Unkov003_020d185cZ *a0, s32 a1) {
    if (a0->mUnk_00 != 0) {
        func_ov003_020d188c((struct Unkov003_020d188c *) a0);
    }
    a0->mUnk_00 = func_020010ec(a1, 4);
    a0->mUnk_04 = a1;
}

void func_ov003_020d188c(struct Unkov003_020d188c *a0) {
    s32 v1;
    void *v2;

    v1 = a0->mUnk_08;
    if (v1 != 0) {
        data_020ab014.func_0200c37c(v1);
        a0->mUnk_08 = 0;
    }
    v2 = a0->mUnk_00;
    if (v2 != 0) {
        func_02001124(v2);
        a0->mUnk_00 = 0;
    }
    a0->mUnk_04 = 0;
}
