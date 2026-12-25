#include "ov002/code_020d5920.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "main/code_0205c3a4.h"
#include "main/code_02022580.h"
#include "main/code_02062d28.h"
#include "main/code_0204123c.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "main/code_0206149c.h"
#include "main/code_02063a0c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dcee0.h"
#include "unk_virtuals.h"
#include "ov002/code_02105590.h"
#include "ov002/code_020d9e58.h"
#include "main/code_02025778.h"
#include "ov002/code_020d8404_ov002.h"

u8 data_ov002_02120b40[12] = "sToCapture";

static inline BOOL func_ov002_020d51ac_inline(UnkStruct_020d3fe4 *a) {
    BOOL ret = TRUE;
    if (a->func_v11(-1)->mUnk_7f4 != 6 && a->func_v11(-1)->mUnk_7f4 != 3) {
        ret = FALSE;
    }
    return ret;
}

void UnkStruct_020d3fe4::func_v4(s32 a, UnkStruct_020422a4 *b) {
    if (mUnk_1f14 == 0x16) {
        a = 1;
    }
    u32 i;
    BOOL active = FALSE;
    if (mUnk_1f14 == 1 && func_ov002_020d51ac_inline(this)) {
        active = TRUE;
    }
    active = !active;
    mUnk_2264 = 0;
    mUnk_22a8 = 0;
    Unk020bd32c *g = &data_020bd32c;
    g->func_0205c3a4_inline()->mUnk_00_14 = 0;
    if (mUnk_1f24 & 2) {
        if ((func_v16() & 1) && mUnk_128->mUnk_04_0) {
            if (mUnk_1f14 == 1) {
                mUnk_128->func_v2(a);
            } else {
                mUnk_128->UnkStruct_020f63c8::func_v2(a);
            }
        }
        if ((func_v16() & 4) && mUnk_12c != NULL && mUnk_12c->mUnk_04_0 &&
            !data_020bd32c.func_0205c3a4_inline()->mUnk_00_15 && active) {
            mUnk_12c->mUnk_860_2 = data_020bd32c.func_0205c3a4_inline()->mUnk_00_1;
            mUnk_12c->func_v2(a);
        }
        if ((func_v16() & 0x10) && mUnk_22b8 != 6 && mUnk_22b8 != 5 && mUnk_22b8 != 0xb &&
            !data_020bd32c.func_0205c3a4_inline()->mUnk_00_8 && !data_020bd32c.func_0205c3a4_inline()->mUnk_00_9 &&
            active) {
            ((UnkVirtuals *) &data_ov002_0212981c)->func_v6(a);
        }
        if ((func_v16() & 0x40000) && !data_020bd32c.func_0205c3a4_inline()->mUnk_00_16 && active) {
            ((UnkVirtuals *) &data_ov002_02129858)->func_v6(a);
        }
        if (func_v16() & 0x400) {
            mUnk_1f38->func_v6(a);
        }
        if (func_v16() & 0x100) {
            mUnk_1f3c->func_ov002_020ed6c0(a, this, 0);
        } else {
            mUnk_1f3c->func_v6(a);
        }
        for (i = 0; i < mUnk_1f3c->mUnk_0c; i++) {
            UnkStruct_020103f4 *p = mUnk_1f3c->func_02012dd0(i);

            if (p != NULL) {
                func_0205d234((s32) g, mUnk_1f30, i, ((UnkVirtuals *) p)->func_v52());
                func_0205d2ec(g, mUnk_1f30, i, !p->mUnk_04_0);
            }
        }
        func_0205d1cc((s32) g, mUnk_1f30);
        if (mUnk_1f44 != NULL && (func_v16() & 0x40)) {
            mUnk_1f44->func_v6(a);
        }
        for (i = 0; i < mUnk_1f44->mUnk_0c; i++) {
            UnkStruct_020103f4 *p = mUnk_1f44->func_02012dd0(i);

            if (p != NULL) {
                if (p->mUnk_04_0) {
                    data_020bd32c.func_0205c3a4_inline()->mUnk_1df0 |= 1 << i;
                } else {
                    data_020bd32c.func_0205c3a4_inline()->mUnk_1df0 &= ~(1 << i);
                }
            }
        }
        if (func_v16() & 0x1000) {
            data_ov002_02126138.func_v6(a);
        }
        if (func_v16() & 0x4000) {
            func_ov002_021059b4((struct Unkov002_021059b4 *) &mUnk_1f98, (s32) this, (s32) func_v11(-1)->func_v11());
        }
        if (func_v16() & 0x10000) {
            func_ov002_02105bc4((struct Unkov002_02105bc4 *) &mUnk_2048);
        }
        if (mUnk_1f48 != NULL) {
            mUnk_1f48->func_v5(a);
        }
    }
    func_ov002_020d5920(a);
    if (mUnk_22ba == 1) {
        Unk020031ac d = *mUnk_128->func_v11();
        Unk020031acB e(((s32(*)(...)) func_ov002_020d9ef4)(this) << 12, ((s32(*)(...)) func_ov002_020d9ef4)(this)
                                                                            << 12);

        d.mUnk_04 -= 0xc000;
        func_02025d04((struct Unk02025d04W *) &data_020b6468, (struct Unk02025d04Y *) 0xe8, (s32) &d, (s32) 0);
        func_02025ef8((struct Unk02025ef8X *) &data_020b6468, (struct Unk02025ef8Y *) 0xe8, (s32) &e, (s32) 0);
    }
    if ((mUnk_1f24 & 2) && mUnk_1f18 == 0 && mUnk_1f14 == 1 && func_v22(-1) && mUnk_1f28) {
        struct Unk020b797c *q = &data_020b797c;
        UnkStruct_020f97d4 *p;
        s32 n;

        func_020418d4((struct Unk020418d4Y *) q);
        n = ((UnkStruct_020f97d4 *) mUnk_1f28)->mUnk_85f;
        if (func_0205e3f8(&data_020bd32c)) {
            n = 2;
        }
        p = (UnkStruct_020f97d4 *) mUnk_1f28;
        func_02041998((struct Unk02041998 *) q, p->mUnk_85c, p->mUnk_08, n, 0);
        data_020b617c.func_020219b4(0x55);
        data_020b617c.func_02021b1c(0x54, 0);
        func_ov002_020d8568((char *) data_ov002_02120b40, 0, 0);
        func_ov002_020dfacc_inline(7, 0);
        mUnk_22fc.mUnk_30 = -1;
        data_020bd32c.func_0205c4b0(0, -1);
        data_020bd32c.func_0205c4b0(1, -1);
        mUnk_1f24 &= ~3;
        mUnk_1f24 &= ~3;
    }
    if (!func_v22(-1) && mUnk_22ac == 0 && mUnk_1f14 == 1) {
        func_ov002_020dfacc_inline(0x16, 0);
        mUnk_22ac = 1;
    }
    if (mUnk_1f14 == 1) {
        data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 += a;
        func_0205d0e8(g, a);
    }
    ((UnkVirtuals *) &data_020c15a8)->func_v6(a);
    func_ov002_020d94d0();
}
