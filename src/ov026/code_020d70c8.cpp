#include "ov026/code_020d70c8.h"
#include "main/code_02009000.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_02041f14.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "ov026/code_020d787c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02019218.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "fx_mtx44.h"

void CMultiPlayPartnerInfo::func_ov026_020d70c8(s32 a1, s32 a2) {
    mUnk_04->func_02016878(1, 2, 0);
    mUnk_04->func_02016878(1, 3, 0);
    mUnk_04->func_02016878(1, 7, 0);
    mUnk_04->func_02016878(1, 9, 0);
    mUnk_04->func_02016878(1, 32, 0);
    Unk020bd32c *p = &data_020bd32c;
    UnkStruct_020bd37c *q = &data_020bd37c;
    Unk0205f25c *r = q->func_0205f25c(p->func_0205e3b0());
    s32 b = r->mUnk_32;
    s32 c = r->mUnk_30;
    mUnk_04->func_02016750(1, 2, mUnk_08->func_0200918c(0x0100010c, r->mUnk_2e), 32, 4, 1, 1, 1);
    s32 d = r->mUnk_40;
    if (d == 0xffff) {
        d = 0;
    }
    mUnk_04->func_02019218(1, mUnk_0c, 0x143a, 0x1439, d * 2 + 0x143b, d * 2 + 0x143c, 1);
    mUnk_04->func_02019218(1, mUnk_14, b * 4 + 0xe02, b * 4 + 0xe01, b * 4 + 0xe03, b * 4 + 0xe04, -2);
    mUnk_04->func_02019218(1, mUnk_1c, c * 4 + 0xe4a, c * 4 + 0xe49, c * 4 + 0xe4b, c * 4 + 0xe4c, -2);
    if (a1 != 0) {
        Unk0205f25c *s = q->func_0205f25c(a2);
        s32 e = func_02062858(a2);
        s32 f = s->mUnk_32;
        s32 g = s->mUnk_30;
        mUnk_04->func_02016750(1, 3, mUnk_08->func_0200918c(0x0100010c, s->mUnk_2e), 32, 0, 1, 1, 1);
        s32 h = s->mUnk_40;
        if (h == 0xffff) {
            h = 0;
        }
        mUnk_04->func_02019218(1, mUnk_10, 0x143a, 0x1439, h * 2 + 0x143b, h * 2 + 0x143c, 1);
        mUnk_04->func_02019218(1, mUnk_18, f * 4 + 0xe02, f * 4 + 0xe01, f * 4 + 0xe03, f * 4 + 0xe04, -2);
        mUnk_04->func_02019218(1, mUnk_20, g * 4 + 0xe4a, g * 4 + 0xe49, g * 4 + 0xe4b, g * 4 + 0xe4c, -2);
        mUnk_04->func_02016750(1, 7, mUnk_08->func_0200918c(0x01000106, f + 1), 40, 0, 1, 1, 0);
        mUnk_04->func_02016750(1, 9, mUnk_08->func_0200918c(0x01000108, g + 1), 40, 0, 1, 1, 0);
        s32 i = p->func_0205e068(e);
        func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[0], i);
        if (i == 5) {
            mUnk_04->func_02016d6c(1, 17, 0);
            mUnk_04->func_0201734c(1, 18, 143, mUnk_04->func_020174a8(1, 18));
        } else {
            mUnk_04->func_02016d6c(1, 17, 1);
            mUnk_04->func_0201734c(1, 18, 157, mUnk_04->func_020174a8(1, 18));
        }
        func_ov026_020d7cb0(0, i, i);
        s32 j = p->func_0205e0d0(e);
        func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[1], j);
        if (j == 5) {
            mUnk_04->func_02016d6c(1, 19, 0);
            mUnk_04->func_0201734c(1, 20, 143, mUnk_04->func_020174a8(1, 20));
        } else {
            mUnk_04->func_02016d6c(1, 19, 1);
            mUnk_04->func_0201734c(1, 20, 157, mUnk_04->func_020174a8(1, 20));
        }
        func_ov026_020d7cb0(1, j, j);
        s32 k = p->func_0205e138(e);
        func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[2], k);
        if (k == 5) {
            mUnk_04->func_02016d6c(1, 21, 0);
            mUnk_04->func_0201734c(1, 22, 143, mUnk_04->func_020174a8(1, 22));
        } else {
            mUnk_04->func_02016d6c(1, 21, 1);
            mUnk_04->func_0201734c(1, 22, 157, mUnk_04->func_020174a8(1, 22));
        }
        func_ov026_020d7cb0(2, k, k);
        void *l = data_020bd4c0.func_0205f578(e);
        struct Unk02042074 *m =
            (struct Unk02042074 *) ((UnkStruct_020b7ca4 *) data_020b7ca4)->func_02042074(func_02041f84((u16) a2, 7));
        s32 n = func_ov026_020d7d48((struct Unkov026_020d7d48 *) l, k);
        s32 t = FX_Mul(n << 7, m->mUnk_04 << 4) >> 12;
        if (t < 0 || t >= 1000) {
            t = 999;
        }
        func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_30, t, 0);
        s32 u = func_ov026_020d7d7c((struct Unkov026_020d7d7c *) l, j) * 100 / 60;
        if (u < 0 || u >= 1000) {
            u = 999;
        }
        func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_34, u, 0);
        mUnk_04->func_02016750(1, 32, mUnk_08->func_0200918c(0x010000fd, func_ov026_020d7db0(a2)), 0, 0, 11, 0, 0);
    } else {
        for (s32 i = 0; i < 3; i++) {
            mUnk_04->func_02016d6c(1, i * 2 + 17, 1);
            mUnk_04->func_0201734c(1, i * 2 + 18, 157, mUnk_04->func_020174a8(1, i * 2 + 18));
            func_ov026_020d7cb0(i, 0, 0);
            func_ov026_020d0424((struct Unkov026_020d036c *) mUnk_24[i], 12);
        }
        func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_30, 0, 0);
        func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_34, 0, 0);
    }
    mUnk_04->func_02016fb8(1, 12, a1);
    mUnk_04->func_02016fb8(1, 14, a1);
    mUnk_04->func_02016fb8(1, 16, a1);
}
