#include "main/code_0206149c.h"
#include "registers.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_virtuals.h"

#include "main/code_0205c3a4.h"

extern s32 data_020a8c90[];
s32 func_0203f478(...);

static inline s32 func_02061940_inline(s32 a) {
    switch (a) {
        case 1:
            return 1;
        case 7:
            return 2;
        case 0xa:
            return 3;
        default:
            return 0;
    }
}
struct Unk02061940S {
    s32 m28;
    u8 m2c;
    u8 m2d;
    u8 pad2e;
    u8 m2f;
    u8 pad30;
    u8 m31;
    u8 m32;
    u8 m33;
    s32 pad34;
    s32 m38[7];
};
static inline void Set48(u8 v) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_48 = v;
}
static inline void Set3e(u8 v) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_3e = v;
}

static inline struct Unk02061940B *func_02061940_inline2(struct Unk020b797c *a0, u32 a1) {
    struct Unk02061940B *v1 = a0->mUnk_0c;
    return &v1[a1];
}

s32 CCaptureToFieldScene::func_v2() {
    struct Unk02061940W *w = (struct Unk02061940W *) &data_020b7ad8;
    Unk020bd32c *d = &data_020bd32c;
    struct Unk020b797c *g = &data_020b797c;
    struct Unk02061940S *s = (struct Unk02061940S *) ((u8 *) &data_020b7ad8 + 0x28);
    if (w->mUnk_00 != 4) {
        u8 v1 = g->mUnk_14c;
        for (s32 v2 = 6; v2 >= 0; v2--) {
            if (s->m38[v2] != 0) {
                func_0205c90c(d, v2, func_02061940_inline(v1));
            }
        }
        Set48(w->mUnk_33);
        if (w->mUnk_00 == 1) {
            for (u32 v4 = 0; v4 < g->mUnk_00; v4++) {
                struct Unkov003_02106bbc_112 *v6 =
                    (struct Unkov003_02106bbc_112 *) data_020bd37c.func_0205f25c(func_02061940_inline2(g, v4)->mUnk_04);
                s32 v7 = func_02061940_inline2(g, v4)->mUnk_00;
                if (v7 != 0) {
                    data_020bd32c.func_0205c3a4_inline()->mUnk_1ce8 |= 1 << (u16) v7;
                    if (v1 != 0xff) {
                        s32 v8 = data_020b7ad8.mUnk_04;
                        if (v8 != 0) {
                            d->func_0205c790(func_02061940_inline2(g, v4)->mUnk_04,
                                             func_02061940_inline2(g, v4)->mUnk_00, func_02061940_inline(v1));
                        }
                    }
                }
                ((Unk020bd32c *) d)->func_0205da58(v6->mUnk_2e, 1);
                if (s->m31 == 6 && ((Unk020bd32c *) d)->func_0205dac4(v6->mUnk_2e) != 6) {
                    ((Unk020bd32c *) d)->func_0205d4d0(1);
                }
                d->func_0205daf4(v6->mUnk_2e, s->m31, 0);
            }
            ((Unk020bd32c *) d)->func_0205eaf0(s->m2c);
            ((Unk020bd32c *) d)->func_0205eaa0(s->m28);
            ((Unk020bd32c *) d)->func_0205db34(s->m32);
        } else {
            d->mUnk_08 = (d->mUnk_08 & ~1) | 1;
            ((Unk020bd32c *) d)->func_0205db34(0);
            for (u32 v10 = 0; v10 < g->mUnk_00; v10++) {
                d->func_0205daf4(((struct Unkov003_02106bbc_112 *) data_020bd37c.func_0205f25c(
                                      func_02061940_inline2(g, v10)->mUnk_04))
                                     ->mUnk_2e,
                                 2, 0);
            }
        }
        d->func_0205d3ac(s->m2d);
        Set3e(s->m2f);
        return ((Unk020bd32c *) d)->func_0205cbb4(func_02061940_inline(v1)) >= 8 ? 0x13 : 1;
    }
    return 1;
}

s32 CCaptureToFieldSceneP::func_v2() {
    struct Unk02061c38Z *v1;
    struct Unk02061c38W *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02061c38W *v6;

    v1 = (struct Unk02061c38Z *) (&data_020b797c);
    v2 = (struct Unk02061c38W *) (&data_020bd32c);
    if (v1->mUnk_15c != 4) {
        v4 = v1->mUnk_14c;
        for (v3 = 6; v3 >= 0; v3--) {
            switch (v4) {
                case 1:
                    v5 = 1;
                    break;
                case 7:
                    v5 = 2;
                    break;
                case 0xa:
                    v5 = 3;
                    break;
                default:
                    v5 = 0;
                    break;
            }
            func_0205c90c(v2, v3, v5);
        }
        ((Unk020bd32c *) v2)->func_0205d3ac(0);
        v6 = (struct Unk02061c38W *) (&data_020bd32c);
        v6->mUnk_00->mUnk_3e[v6->mUnk_04].mUnk_00 = 0;
    }
    return 1;
}
