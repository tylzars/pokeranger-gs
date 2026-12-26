#include "unk_plain_types.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d18d8.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "code_02074f54.h"
#include "ov003/code_020d9970.h"
#include "unk_virtuals.h"
#include "ov003/code_020d0c58.h"
#include "code_02079d64.h"
#include "main/code_0206149c.h"
#include "gx_inlines.h"
#include "main/code_0200910c.h"
#include "main/code_0200c14c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e34f8.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

CCaptureCommandManage data_ov003_0211df3c;

extern u8 data_ov003_0211de34[];

struct T6 {
    struct UnkU16x2 p[6];
};

struct Unkov003_020d02dc {
    /* 00 */ struct Unkov003_020d02dcB *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ CCaptureState *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020d02dcB;

struct Unkov003_02122498B;

extern u8 data_ov003_0211a78c[];
extern struct Unkov003_02122498B *data_ov003_02122498;
extern struct Unkov003_02122498B *data_ov003_0212250c;

extern struct Unkov003_02122498B *data_ov003_02122518;
extern struct Unkov003_02122498B *data_ov003_02122524;
extern struct Unkov003_02122498B *data_ov003_02122538;
extern struct Unkov003_02122498B *data_ov003_02122544;
extern struct Unkov003_02122498B *data_ov003_02122560;
extern struct Unkov003_02122498B *data_ov003_02122680;
extern struct Unkov003_02122498B *data_ov003_021227ac;
extern struct Unkov003_02122498B *data_ov003_021227ec;
extern struct Unkov003_02122498B *data_ov003_02122810;

void CCaptureCommandManage::func_ov003_020d0848() {
    CCaptureCommandManage *v1;
    s32 i __attribute__((aligned(4)));

    v1 = this;
    v1->mUnk_05 = 0;
    for (i = 0; i < 8; i++) {
        v1->mUnk_38[i].mUnk_0b = 0;
        v1->mUnk_38[i].mUnk_06 = 0;
        v1->mUnk_38[i].mUnk_07 = 0;
        v1->mUnk_38[i].mUnk_08 = 0;
        v1->mUnk_38[i].mUnk_02 = func_ov003_020d1774(i);
        v1->mUnk_38[i].mUnk_04 = func_ov003_020d1724(i);
        v1->mUnk_38[i].mUnk_00 = 0;
    }
    for (i = 0; i < 4; i++) {
        v1->mUnk_08[i].mUnk_00 = 0;
        v1->mUnk_08[i].mUnk_02 = 0;
        v1->mUnk_08[i].mUnk_03 = 0;
        v1->mUnk_d8[i] = 0xff;
    }
}

CCaptureCommandManage::CCaptureCommandManage() : mUnk_dc(0) {}

CCaptureCommandManage::~CCaptureCommandManage() {}

void CCaptureCommandManage::func_ov003_020d0958(CCaptureContext *a1) {
    s32 v1;

    func_ov003_020d0848();
    v1 = 0;
    do {
        mUnk_100[v1] = 0;
        v1++;
    } while (v1 < 8);
    mUnk_dc = a1;
    mUnk_1e8 = 0;
}

void CCaptureCommandManage::func_ov003_020d0990() {
    CCaptureContext *v1;
    CCapturePokemonManage *(*f)(void) = func_ov003_020d0b9c;
    s32 n;
    s32 i __attribute__((aligned(4)));
    s32 j;

    f();
    v1 = data_ov003_0211e224.mUnk_00;
    mUnk_05 = 0;
    for (j = 0; j < 4; j++) {
    }
    if (func_ov003_020d1634() != 0) {
        if (v1->mUnk_10 == 5) {
            return;
        }
        n = 1;
        if (func_ov003_020d40cc(mUnk_dc) != 0) {
            n = 8;
        }
        for (i = 0; i < n; i++) {
            if (func_ov003_020d17f8(i) != 0) {
                mUnk_38[i].mUnk_02 = func_ov003_020d1774(i);
                mUnk_38[i].mUnk_04 = func_ov003_020d1724(i);
                mUnk_38[i].mUnk_08 = func_ov003_020d1700(i);
                if (func_ov003_020d174c(i) == 1) {
                    mUnk_38[i].mUnk_08 |= 0x80;
                } else {
                    mUnk_38[i].mUnk_08 &= ~0x80;
                }
                if (func_ov003_020d40cc(mUnk_dc) == 0 && func_ov003_020d1824(i) != 0) {
                    mUnk_38[i].mUnk_08 |= 0x40;
                    mUnk_38[i].mUnk_0a = func_ov003_020d179c(i);
                }
                if (mUnk_100[i] != 0) {
                    if (func_ov003_020d40cc(mUnk_dc) != 0 || mUnk_100[i] == 7) {
                        mUnk_38[i].mUnk_07 = 1;
                        if (mUnk_e0[i] < 0x270f) {
                            mUnk_38[i].mUnk_00 = mUnk_e0[i];
                        } else {
                            mUnk_38[i].mUnk_00 = 0x270f;
                        }
                        mUnk_100[i] = 0;
                        mUnk_e0[i] = 0;
                        func_ov003_020d1110(i);
                    } else {
                        mUnk_100[i]++;
                    }
                }
            } else {
                mUnk_38[i].mUnk_06 = 0;
                mUnk_38[i].mUnk_07 = 0;
                mUnk_38[i].mUnk_0b = 0;
                mUnk_100[i] = 0;
            }
        }
    } else {
        MI_CpuFill8(mUnk_38, 0, 0xa0);
    }
}

CCapturePokemonManage *func_ov003_020d0b9c(void) {
    return data_ov003_0211e22c;
}

// non-matching: regs
void CCaptureCommandManage::func_ov003_020d0bac() {
    s32 v1;

    if (mUnk_dc == 0) {
        return;
    }
    mUnk_1e8 = (mUnk_dc)->func_v16();
    v1 = 0;
    if (mUnk_05 != 0) {
        if (mUnk_05 == 0xca) {
            func_ov003_020d0c58();
        } else {
            func_v3(&mUnk_04, 1);
            v1 = 1;
        }
    }
    if (v1 == 0 && mUnk_dc->mUnk_2e != 0 && func_ov003_020d10e4()) {
        func_ov003_020d0fd4();
        func_ov003_020d1038();
    }
    func_ov003_020d1098();
}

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
    return data_ov003_0211e230;
}

void CCaptureCommandManage::func_ov003_020d0fd4() {
    struct Unkov003_020d0fd4W **v1;
    s32 v2;
    Unkov003_020d11d4C *v3;
    struct Unkov003_020d0fd4W *v4;
    s32 v5;

    if (!mUnk_dc) {
        return;
    }
    v1 = (struct Unkov003_020d0fd4W **) func_ov003_020d0fc4();
    if (mUnk_dc->mUnk_10 == 2) {
        return;
    }
    v2 = 0;
    v3 = mUnk_08;
    do {
        v4 = v1[v2];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0) {
                func_ov003_020e3610((struct Unkov003_020de9c0_5 *) v4, v3);
            }
        }
        v2++;
        v3++;
    } while (v2 < 4);
}

void CCaptureCommandManage::func_ov003_020d1038() {
    CCapturePokemonManage *v2 = func_ov003_020d0b9c();
    for (u8 v3 = 0; v3 < 8; v3++) {
        if (func_ov003_020d17f8(v3) != 0) {
            Unkov003_020d11d4D *v5 = &mUnk_38[v3];
            CCapturePokemon *v4 = v2->func_ov003_020f3408(v3);
            if (v4) {
                func_ov003_020f4a14(v4, (struct Unkov003_020f4a14 *) v5);
            }
        }
    }
}

void CCaptureCommandManage::func_ov003_020d1098() {
    MIi_CpuCopyFast(&mUnk_04, &mUnk_10c.mUnk_04, 4);
    MIi_CpuCopyFast(mUnk_08, mUnk_10c.mUnk_08, 0x30);
    MIi_CpuCopyFast(mUnk_38, mUnk_10c.mUnk_38, 0xa0);
    MIi_CpuCopyFast(mUnk_d8, mUnk_10c.mUnk_d8, 4);
}

s32 CCaptureCommandManage::func_ov003_020d10e4() {
    CCaptureContext *v1;

    v1 = mUnk_dc;
    if (!v1) {
        return 0;
    }
    return v1->func_v14();
}

s32 CCaptureContext::func_v14() {
    return 1;
}

void CCaptureCommandManage::func_ov003_020d1110(s32 a1) {
    Unkov003_020d11d4D *v1;
    s32 v2;

    v1 = &mUnk_38[a1];
    v2 = ((v1->mUnk_0b >> 3) & 7) + 1;
    if (v2 == 8) {
        v2 = 1;
    }
    v1->mUnk_0b &= ~(u8) 0x38;
    v1->mUnk_0b |= (v2 * 0x8);
}

void CCaptureCommandManage::func_ov003_020d114c(s32 a1) {
    mUnk_38[a1].mUnk_06 = 0;
    mUnk_38[a1].mUnk_07 = 0;
    mUnk_38[a1].mUnk_0b = 0;
}

void CCaptureCommandManage::func_ov003_020d1168(s32 a1) {
    mUnk_08[a1].mUnk_00 = 0;
    mUnk_08[a1].mUnk_01 = 0;
    mUnk_08[a1].mUnk_02 = 0;
    mUnk_08[a1].mUnk_03 = 0;
}

struct Unkov003_020d1188Z {
    /* 00 */ u8 pad_00[0x1b];
    /* 1b */ u8 mUnk_1b;
};

s32 CCaptureCommandManage::func_ov003_020d1188(s32 a1) {
    struct Unkov003_020d1188Z **v1;
    s32 v3;

    v1 = (Unkov003_020d1188Z **) (func_ov003_020d0fc4());
    if (v1) {
        if (v1[a1] && ((v3 = mUnk_08[a1].mUnk_02 & 7) == v1[a1]->mUnk_1b || v3 == 0)) {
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
void CCaptureCommandManage::func_v2(void *a1, s32 a2) {
    struct Unkov003_020d11d4B *v1 = (Unkov003_020d11d4B *) a1;
    Unkov003_020d11d4D *v2;
    s32 v3;
    s32 v4;
    Unkov003_020d11d4C *v8;
    BOOL v9;

    if (v1->mUnk_01 < 0x80) {
        v2 = &mUnk_38[v1->mUnk_00];
        v4 = (v2->mUnk_0b & 7) + 1;
        if (v4 == 8) {
            v4 = 1;
        }
        v2->mUnk_0b = (u8) (v2->mUnk_0b & ~7) | v4;
        v2->mUnk_06 = v1->mUnk_01;
        for (v3 = 0; v3 < 8; v3++) {
            v2->mUnk_0c[v3] = v1->mUnk_04[v3];
        }
        return;
    }
    if (v1->mUnk_01 < 0xc0) {
        v8 = &mUnk_08[v1->mUnk_00];
        v9 = func_ov003_020d40cc(mUnk_dc);
        if (v9 || v1->mUnk_01 != 0x8d) {
            v4 = (v8->mUnk_02 & 7) + 1;
            if (v4 == 8) {
                v4 = 1;
            }
            v8->mUnk_02 = (u8) (v8->mUnk_02 & ~7) | v4;
            v8->mUnk_00 = v1->mUnk_01;
            for (v3 = 0; v3 < 8; v3++) {
                v8->mUnk_04[v3] = v1->mUnk_04[v3];
            }
            return;
        }
        v4 = (v8->mUnk_03 & 3) + 1;
        if (v4 == 4) {
            v4 = 1;
        }
        v8->mUnk_03 = Unkov003_020d11d4_flags(v4, 0);
        if (v1->mUnk_08 == 0) {
            return;
        }
        v8->mUnk_03 |= 4;
        return;
    }
    mUnk_04 = v1->mUnk_00;
    mUnk_05 = v1->mUnk_01;
}

void CCaptureCommandManage::func_v4(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5, u8 a6) {
    CCapturePokemonManage *v1;
    Unkov003_020d11d4D *v2;
    CCapturePokemon *v3;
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
    v3 = v1->func_ov003_020f3408(a1);
    if (!v3) {
        return;
    }
    v4 = v3->func_ov003_020f2200(a3, a5, a6);
    v5 = mUnk_100[a1];
    v6 = v3->mUnk_1e8;
    if (v5 == 0) {
        mUnk_e0[a1] = v4;
        mUnk_100[a1] = 1;
    } else if (v5 < 7) {
        v7 = mUnk_e0;
        v7[a1] = v7[a1] + v4;
    }
    if (v6 != v3->mUnk_1e8) {
        mUnk_100[a1] = 7;
    }
    if (!func_ov003_020d40cc(mUnk_dc)) {
        return;
    }
    v2->mUnk_09 = a5;
    v2->mUnk_0a = a6;
}

void CCaptureCommandManage::func_v5(s32 a1, s32 a2, s32 a3, u16 a4) {
    CCapturePokemon *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 *v5;

    if (!func_ov003_020d1634()) {
        return;
    }
    v1 = func_ov003_020d0b9c()->func_ov003_020f3408(a1);
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_1e8;
    v3 = v1->func_ov003_020f235c(a2, a3, a4);
    v4 = mUnk_100[a1];
    if (v4 == 0) {
        mUnk_e0[a1] = (s16) v3;
        mUnk_100[a1] = 1;
    } else if (v4 < 7) {
        v5 = mUnk_e0;
        v5[a1] = v5[a1] + v3;
    }
    if (v2 != v1->mUnk_1e8) {
        mUnk_100[a1] = 7;
    }
}

void CCaptureCommandManage::func_ov003_020d14b4(s32 a1, s32 a2) {
    void *v1;

    if (func_ov003_020d1634() == 0) {
        return;
    }
    v1 = func_ov003_020d0b9c()->func_ov003_020f3408(a1);
    if (v1 == 0) {
        return;
    }
    func_ov003_020f24c0((struct Unkov003_020f24c0 *) v1, a2);
}

void CCaptureCommandManage::func_ov003_020d14ec(s32 a1) {
    CCapturePokemon *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 *v5;

    if (!func_ov003_020d1634()) {
        return;
    }
    v1 = func_ov003_020d0b9c()->func_ov003_020f3408(a1);
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_1e8;
    v3 = v1->func_ov003_020f24fc();
    v4 = mUnk_100[a1];
    if (v4 == 0) {
        mUnk_e0[a1] = v3;
        mUnk_100[a1] = 1;
    } else if (v4 < 7) {
        v5 = mUnk_e0;
        v5[a1] = v5[a1] + v3;
    }
    if (v2 != v1->mUnk_1e8) {
        mUnk_100[a1] = 7;
    }
}

void CCaptureCommandManage::func_v3(void *a1, s32 a2) {
    u32 v1;

    v1 = ((u8 *) a1)[1];
    if (v1 < 0x80) {
        func_ov003_020d0b9c()->func_ov003_020f35b8((struct Unkov003_020d1578B *) a1, a2);
        return;
    }
    if (v1 < 0xc0) {
        func_ov003_020e498c((class CCapturePlayer **) func_ov003_020d0fc4(), (struct Unkov003_020e498cY *) a1, a2);
        return;
    }
    func_ov003_020d3f24((CCaptureContext *) mUnk_dc, (struct Unkov003_020d1578B *) a1);
}

void CCaptureCommandManage::func_ov003_020d15cc(s32 a1, s32 a2, s32 a3, u16 a4, u8 a5, u16 a6) {
    u8 sp4[8];
    u8 sp0[4];
    s32 v1;

    *(sp0 + 1) = 0x8e;
    v1 = (s32) sp4;
    *sp0 = a1;
    *(u16 *) ((u8 *) v1) = a2;
    *(u16 *) ((u8 *) v1 + 2) = a4;
    *(u8 *) ((u8 *) v1 + 7) = a5;
    *(u16 *) ((u8 *) v1 + 4) = a6;
    *(u8 *) ((u8 *) v1 + 6) = a3;
    func_v2(sp0, 1);
}
