#include "ov003/code_020f9aec.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "ov003/code_020d00c0_ov003.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0206149c.h"
#include "main/code_0200ce30.h"

char data_ov003_0211c2c4[12] = "%s%s%s%s%s";
char data_ov003_0211c2d0[4] = " ";
char data_ov003_0211c2d4[4] = ", ";

void CCaptureBeforeState::func_ov003_020f9aec(CCaptureContext *a1) {
    u16 c;
    UnkStruct_020aa770 *g;
    struct Unk02012f04B *b;
    struct Unkov003_020d1d38W *h;
    const char *d;
    const char *e;
    CBGText *a;
    char f[128];

    data_020aa770.func_0200910c(0x1000000);
    data_020aa770.func_0200910c(0x100010c);
    func_02008e30((struct Unk02008e30_2 *) &data_020aa714, 0, 0, 0xf, 0x1000117);
    a = new CBGText;
    ((CBGText *) a)->func_02006544(2, 1, 3);
    a->func_v2(1);
    ((CBGText *) a)->func_02006818(0, 0x20, 2, 0, 0x15, 0x1c0, -1, 0, 0xf, 0x1000115, 0);
    b = data_ov003_0211e22c;
    c = data_020bd37c
            .func_0205f25c(((struct Unkov003_020f0fa4Z *) ::func_02012dd0((struct Unk02012dd0Z *) b, 0))->mUnk_1e6)
            ->mUnk_2e;
    g = &data_020aa770;
    h = (struct Unkov003_020d1d38W *) &data_020b797c.mUnk_13c;
    d = g->func_0200918c(0x1000000, h->mUnk_18);
    if (func_ov003_020f3c0c(b) > 1) {
        if (h->mUnk_18 == 1) {
            d = g->func_0200918c(0x1000000, 0x12);
        }
        if (h->mUnk_18 == 2) {
            d = g->func_0200918c(0x1000000, 0x13);
        }
    }
    e = g->func_0200918c(0x100010c, c);
    if (func_ov003_020f3c0c(b) > 1) {
        e = g->func_0200918c(0x100010c, 0x1f0);
    }
    switch (data_020bd32c.func_0205eb40()) {
        case 1:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, data_ov003_0211c2c4, d, data_ov003_0211c2d0, e, data_ov003_0211c2d0,
                           g->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(f, data_ov003_0211c2c4, d, data_ov003_0211c2d0, e, data_ov003_0211c2d0,
                           g->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 2:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, data_ov003_0211c2c4, e, data_ov003_0211c2d0, d, data_ov003_0211c2d0,
                           g->func_0200918c(0x1000000, 0x10));
            } else {
                const char *k = g->func_0200918c(0x1000000, 0xf);

                if (h->mUnk_18 == 10 || h->mUnk_18 == 11) {
                    OS_SPrintf(f, data_ov003_0211c2c4, e, data_ov003_0211c2d4, d, data_ov003_0211c2d0, k);
                } else {
                    OS_SPrintf(f, data_ov003_0211c2c4, e, data_ov003_0211c2d0, d, data_ov003_0211c2d0, k);
                }
            }
            break;
        case 3:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, data_ov003_0211c2c4, e, data_ov003_0211c2d0, d, data_ov003_0211c2d0,
                           g->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(f, data_ov003_0211c2c4, e, data_ov003_0211c2d0, d, data_ov003_0211c2d0,
                           g->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 4:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, data_ov003_0211c2c4, g->func_0200918c(0x1000000, 0x10), data_ov003_0211c2d0, e,
                           data_ov003_0211c2d0, d);
            } else {
                OS_SPrintf(f, data_ov003_0211c2c4, g->func_0200918c(0x1000000, 0xf), data_ov003_0211c2d0, e,
                           data_ov003_0211c2d0, d);
            }
            break;
        case 5:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, data_ov003_0211c2c4, g->func_0200918c(0x1000000, 0x10), data_ov003_0211c2d0, e,
                           data_ov003_0211c2d0, d);
            } else if (h->mUnk_18 == 10 || h->mUnk_18 == 11) {
                OS_SPrintf(f, data_ov003_0211c2c4, g->func_0200918c(0x1000000, 0xf), data_ov003_0211c2d0, e,
                           data_ov003_0211c2d4, d);
            } else {
                OS_SPrintf(f, data_ov003_0211c2c4, g->func_0200918c(0x1000000, 0xf), data_ov003_0211c2d0, e,
                           data_ov003_0211c2d0, d);
            }
            break;
    }
    a->func_v3(0, 0x80, 0, 1, f, 1);
    delete a;
}

static inline CActor *func_ov003_020f9fd4_inline(CCaptureBeforeState *a0, u32 a1) {
    return a0->func_02012dd0(a1);
}

static inline void func_ov003_020f9fd4_inline2(CActor *a0, s32 a1) {
    a0->mUnk_148.mUnk_18 = a1;
    a0->mUnk_148.mUnk_1c = a1;
}

static inline s32 func_ov003_020f9fd4_inline3(CActor *a0) {
    return a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08;
}

void CCaptureBeforeState::func_ov003_020f9fd4(struct Unkov003_020f93e4Y *a1) {
    struct Unk02010668 *b;
    struct Unk0200e61cZ *b2;
    struct Unk02012f04B *c;
    s32 d;

    func_0200e4f0((struct Unk0200e724Z *) &mUnk_28, 8);
    CActorManage::func_v3(20);
    for (s32 i = 0; i < 20; i++) {
        func_02012934((struct Unk02012934B *) (CSkyEnvEffectManage *) &(CActorManage &) *this, NULL, 1);
    }
    b = func_0200e724((struct Unk0200e724Z *) &mUnk_28, 0x100011b, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_02010668(func_ov003_020f9fd4_inline(this, 0), b, 0);
    func_ov003_020f9fd4_inline(this, 0)->func_v5(1, 0);
    func_ov003_020f9fd4_inline(this, 0)->mUnk_128 = 1;
    func_ov003_020f9fd4_inline(this, 0)->mUnk_130 = 0x200;
    func_ov003_020f9fd4_inline(this, 0)->func_v9(0x150000, 0x88000);
    func_02010668(func_ov003_020f9fd4_inline(this, 1), b, 0);
    func_ov003_020f9fd4_inline(this, 1)->func_v5(1, 0);
    func_ov003_020f9fd4_inline(this, 1)->mUnk_128 = 1;
    func_ov003_020f9fd4_inline(this, 1)->mUnk_130 = 0x201;
    func_ov003_020f9fd4_inline(this, 1)->func_v9(0xa8000, 0x88000);
    func_ov003_020f9fd4_inline(this, 1)->func_v15(0x7fff);
    if (func_ov003_020d40e0(a1) != 0) {
        d = !data_020bd32c.func_0205c3a4_inline2() ? 0x2559 : 0x255a;
    } else {
        d = !data_020bd32c.func_0205c3a4_inline2() ? 0x2557 : 0x2558;
    }
    b = func_0200e724((struct Unk0200e724Z *) &mUnk_28, d, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_02010668(func_ov003_020f9fd4_inline(this, 2), b, 0);
    func_ov003_020f9fd4_inline(this, 2)->func_v5(1, 0);
    func_ov003_020f9fd4_inline(this, 2)->func_v9(0x120000, 0x90000);
    b = func_0200e724((struct Unk0200e724Z *) &mUnk_28, 0x18fb, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_02010668(func_ov003_020f9fd4_inline(this, 3), b, 0);
    func_ov003_020f9fd4_inline(this, 3)->func_v5(1, 0);
    func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(this, 3), 0x800);
    func_ov003_020f9fd4_inline(this, 3)->func_v9(0x48000, 0x88000);
    func_ov003_020f9fd4_inline(this, 3)->mUnk_128 = 1;
    func_ov003_020f9fd4_inline(this, 3)->mUnk_130 = 0x200;
    c = data_ov003_0211e22c;
    d = func_ov003_020f3c0c(c);
    s32 i = 0;
    if (d > 0) {
        for (; i < d; i++) {
            struct Unkov003_020f0fa4Z *e = (struct Unkov003_020f0fa4Z *) ::func_02012dd0((struct Unk02012dd0Z *) c, i);
            struct Unkov003_020f752cZ *f = e->mUnk_248;
            struct Unkov003_020f0fa4ZB *g = e->mUnk_24c;
            CActor *k;
            s32 h;

            b2 = (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) &data_ov003_0211e4dc,
                                                       f->mUnk_0c + 0x6b7, 1, e->mUnk_230);
            func_02010668(func_ov003_020f9fd4_inline(this, i + 4), b2, 0);
            func_ov003_020f9fd4_inline(this, i + 4)->func_v5(1, 1);
            func_ov003_020f9fd4_inline(this, i + 4)->func_v9((0xd0 - i * 24) << 12, (0x54 - i) << 12);
            h = f->mUnk_4a << 12;
            func_ov003_020f9fd4_inline(this, i + 4)->mUnk_f0.mUnk_04 = h;
            func_ov003_020f9fd4_inline(this, i + 4)->func_v6();
            if (e->mUnk_1e6 == 0x68) {
                func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(this, i + 4), 0x2000);
            }
            b2 = (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) &data_ov003_0211e4dc, 0x18dc, 1,
                                                       0x45);
            func_02010668(func_ov003_020f9fd4_inline(this, i + 12), b2, 0);
            func_ov003_020f9fd4_inline(this, i + 12)->func_v5(1, 1);
            k = func_ov003_020f9fd4_inline(this, i + 12);
            k->func_v10(func_ov003_020f9fd4_inline(this, i + 4)->func_v11());
            h = (g->mUnk_4e << 12) >> 6;
            h = MUL_FIXED12_ROUNDED(
                h,
                (s32) (((s64) (0x60000 - func_ov003_020f9fd4_inline3(func_ov003_020f9fd4_inline(this, i + 4))) << 12) /
                       0x60000));
            func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(this, i + 12), h);
            func_ov003_020f9fd4_inline(this, i + 12)->mUnk_13c = 0x10;
            func_ov003_020f9fd4_inline(this, i + 12)->mUnk_12c = -0x100;
            func_ov003_020f9fd4_inline(this, i + 12)->func_v6();
        }
    }
}

s32 CCaptureBeforeState::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

void CCaptureBeforeState::func_v3(IDrawableListener *a1) {
    *(volatile s32 *) 0x40004a8 = 0;
    *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    *(volatile s32 *) 0x4000480 = 0;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 = (u16) (s16) mUnk_70 << 0x10;
    *(volatile s32 *) 0x4000494 = (u16) (s16) mUnk_70 << 0x10 | 0x100;
    *(volatile s32 *) 0x4000494 = 0x100;
    *(volatile s32 *) 0x4000504 = 0;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c = (u16) (s16) (0xc0 - mUnk_70) << 0x10;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 = 0xc00000;
    *(volatile s32 *) 0x4000494 = 0xc00100;
    *(volatile s32 *) 0x4000494 = (u16) (s16) (0xc0 - mUnk_70) << 0x10 | 0x100;
    *(volatile s32 *) 0x4000504 = 0;
    if (a1 != 0) {
        ((UnkStruct_020a29a4B *) a1)->func_v0();
    }
}

s32 CCaptureState::func_v5() {
    return 1;
}

CCaptureBeforeState::~CCaptureBeforeState() {}

CCaptureNormalState::CCaptureNormalState() {}
