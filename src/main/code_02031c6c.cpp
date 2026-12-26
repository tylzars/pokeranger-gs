#include "main/code_02031c6c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_0203135c.h"

// non-matching: regs
void CEnvEffectAvalanche::func_02031c6c() {
    u16 angle;
    struct Unk020320b8B *b = mUnk_1e4;
    struct Unk020320b8 *c = mUnk_1e0;
    s32 i;

    angle = data_020c20bc_inline(0x10) << 0xd;
    for (i = 0; i < 0x40; i++) {
        b->mUnk_08 = 0x1f;
        b->mUnk_0a = 0x7fff;
        b->mUnk_14 = 0x1000;
        b->mUnk_18 = 0x1000;
        c->mUnk_20.mUnk_00 = data_020a38f4.mUnk_00;
        c->mUnk_20.mUnk_04 = data_020a38f4.mUnk_04;
        c->mUnk_28.mUnk_00 = data_020a38f4.mUnk_00;
        c->mUnk_28.mUnk_04 = data_020a38f4.mUnk_04;
        c->mUnk_00 = 0;
        if (i < 8) {
            b->mUnk_0c = i % 8 * 0x20 - 0x20;
            b->mUnk_10 = (MUL_FIXED12_ROUNDED(FX_SinCosTable_[angle >> 4 << 1], 0x10000) >> 12) - 0x80;
            angle += 0x2800;
            c->mUnk_14 = 0x280000;
            c->mUnk_10 = 0;
            c->mUnk_20.mUnk_04 = 0x1400;
            c->mUnk_28.mUnk_04 = 0x40;
        } else if (i < 0xa) {
            b->mUnk_0c = 0;
            b->mUnk_10 = -0x180;
            b->mUnk_14 = 0x1800;
            b->mUnk_18 = 0x1800;
            c->mUnk_14 = 0x180000;
            c->mUnk_10 = 0;
            c->mUnk_0c = 0x1000;
            c->mUnk_20.mUnk_04 = 0x1400;
            c->mUnk_28.mUnk_04 = 0x40;
        } else {
            s32 n = i - 8;
            c->mUnk_00 = n / 4 * 0xc + 0x30 + data_020c20bc_inline(0x20);
            b->mUnk_0c = n > 0x10 ? n % 3 * 0x18 + 0x40 : n % 4 * 0x40 - 0x20;
            b->mUnk_10 = n / 4 * -8 - 0x40;
            c->mUnk_14 = 0x1c0000;
            c->mUnk_10 = 0;
            c->mUnk_0c = 0;
            u16 dir = data_020c20bc_inline(0x20) * 0x40 + 0x3c00;
            s64 cos = FX_SinCosTable_[(dir >> 4 << 1) + 1];
            s64 sin = FX_SinCosTable_[dir >> 4 << 1];
            c->mUnk_20.mUnk_00 = MUL_FIXED12_ROUNDED(0x1400, cos);
            c->mUnk_20.mUnk_04 = MUL_FIXED12_ROUNDED(0x1400, sin);
            s32 speed = MUL_FIXED12_ROUNDED((data_020c20bc_inline(0) & 0x7fff) >> 3, 0x200) + 0x40;
            c->mUnk_28.mUnk_00 = MUL_FIXED12_ROUNDED(cos, speed);
            c->mUnk_28.mUnk_04 = MUL_FIXED12_ROUNDED(sin, speed);
        }
        c->mUnk_08 = data_020c20bc_inline(0x40);
        b->mUnk_1c.mUnk_00 = b->mUnk_0c << 0xc;
        b->mUnk_1c.mUnk_04 = b->mUnk_10 << 0xc;
        b++;
        func_02030fe4(mUnk_10c[0], &c->mUnk_30);
        func_02031054(&c->mUnk_30, 0x100);
        c++;
    }
    func_02030a88(0x1000, (struct Unk02030a88 *) &mUnk_1cc);

    struct Unk020320b8B *d = mUnk_26c;
    struct Unk02032314 *e = mUnk_268;
    data_020c20bc_inline(0);
    for (i = 0; i < 0x40; i++) {
        d->mUnk_08 = 0x1f;
        d->mUnk_0a = 0x7fff;
        d->mUnk_14 = 0x1000;
        d->mUnk_18 = 0x1000;
        d->mUnk_00 = 0;
        d->mUnk_04 = i % 0x10 + 0x1f;
        e->mUnk_04 = 0;
        func_020305c4(mUnk_11c[1], &e->mUnk_4c);
        d++;
        e++;
    }
}

static inline void func_020320b8_inline(struct Unk020031ac *a, const struct Unk020031ac &b) {
    s32 x = a->mUnk_00 + b.mUnk_00;
    s32 y = a->mUnk_04 + b.mUnk_04;
    a->mUnk_00 = x;
    a->mUnk_04 = y;
}

void CEnvEffectAvalanche::func_020320b8() {
    struct Unk020320b8B *v1;
    struct Unk020320b8 *v2;
    s32 j;
    s32 i;
    struct Unk020320b8B *v3;
    struct Unk02032314 *v4;

    v1 = mUnk_1e4;
    v2 = mUnk_1e0;
    for (i = 0; i < 0x2a; i++, v2++, v1++) {
        if (v2->mUnk_00 != 0) {
            v2->mUnk_00--;
        } else {
            struct Unk020031ac pos = v1->mUnk_1c;
            if (v2->mUnk_10 < v2->mUnk_14) {
                func_020320b8_inline(&pos, v2->mUnk_20);
                v2->mUnk_10 += v2->mUnk_20.mUnk_04;
                func_020320b8_inline(&v2->mUnk_20, v2->mUnk_28);
                if (v2->mUnk_20.mUnk_04 >= 0x2800) {
                    v2->mUnk_20.mUnk_04 = 0x2800;
                }
                if (i < 8) {
                    if (v2->mUnk_08 % 0x20 == 0) {
                        func_02032314(i, v1->mUnk_0c + 0x40, v1->mUnk_10 + 0x20);
                    }
                } else {
                    if (v2->mUnk_08 % 0x60 == 0) {
                        func_02032314(i, v1->mUnk_0c + 0x40, v1->mUnk_10 + 0x20);
                    }
                }
                v2->mUnk_08++;
            }
            v1->mUnk_1c = pos;
            v1->mUnk_0c = pos.mUnk_00 >> 0xc;
            v1->mUnk_10 = pos.mUnk_04 >> 0xc;
        }
    }
    v3 = mUnk_26c;
    v4 = mUnk_268;
    for (j = 0; j < mUnk_1dc; j++, v4++, v3++) {
        if (v4->mUnk_04 != 0) {
            v4->mUnk_04--;
        } else if (func_02030e3c((struct Unk02030ad0B *) &v4->mUnk_40, 0) == 1) {
            v3->mUnk_00 = 0;
        } else {
            v3->mUnk_08 = v4->mUnk_40.mUnk_04;
        }
        struct Unk020031ac pos = v3->mUnk_1c;
        func_020320b8_inline(&pos, v4->mUnk_20);
        v3->mUnk_1c = pos;
        v3->mUnk_0c = pos.mUnk_00 >> 0xc;
        v3->mUnk_10 = pos.mUnk_04 >> 0xc;
        func_020320b8_inline(&v4->mUnk_20, v4->mUnk_28);
        if (v4->mUnk_20.mUnk_04 >= 0x2800) {
            v4->mUnk_20.mUnk_04 = 0x2800;
        }
        func_020307c4((struct Unk020305c4B *) &v4->mUnk_4c, 1);
        v3->mUnk_14 = v4->mUnk_4c.mUnk_00.mUnk_0c;
        v3->mUnk_18 = v4->mUnk_4c.mUnk_00.mUnk_10;
    }
}

s32 CEnvEffectAvalanche::func_02032314(s32 a1, s32 a2, s32 a3) {
    struct Unk020320b8 *v1;
    struct Unk020320b8B *v2;
    struct Unk02032314 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = &mUnk_1e0[a1];
    v2 = mUnk_26c;
    v3 = mUnk_268;
    v4 = 0;
    do {
        v5 = v2->mUnk_00;
        if (v5 == 0) {
            v2->mUnk_00 = 1;
            v2->mUnk_1c.mUnk_00 = a2 << 0xc;
            v2->mUnk_1c.mUnk_04 = a3 << 0xc;
            v2->mUnk_0c = v2->mUnk_10 = -0x40;
            v3->mUnk_04 = 0x18;
            v6 = v1->mUnk_20.mUnk_00;
            v3->mUnk_20.mUnk_00 = (s32) ((((s64) v6 << 0xc) / 0x4000));
            v7 = v1->mUnk_20.mUnk_04;
            v3->mUnk_20.mUnk_04 = (s32) ((((s64) v7 << 0xc) / 0x4000));
            v3->mUnk_28.mUnk_00 = data_020a38f4.mUnk_00;
            v3->mUnk_28.mUnk_04 = data_020a38f4.mUnk_04;
            func_020305c4(mUnk_11c[1], &v3->mUnk_4c);
            v2->mUnk_14 = v3->mUnk_4c.mUnk_00.mUnk_0c;
            v2->mUnk_18 = v3->mUnk_4c.mUnk_00.mUnk_10;
            func_02030ad0(mUnk_10c[1], &v3->mUnk_40, 0);
            v2->mUnk_08 = 0x10;
            return 0x10;
        }
        v4++;
        v3++;
        v2++;
    } while (v4 < 0x18);
    return v5;
}

s32 CEnvEffectAvalanche::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectAvalanche::~CEnvEffectAvalanche() {}

CEnvEffectGimickStorm::CEnvEffectGimickStorm() {
    mUnk_19c = 0;
}

void CEnvEffectGimickStorm::func_v27(s32 a1) {
    mUnk_7c = a1;
    func_v6();
}

void CEnvEffectGimickStorm::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_7c = 0x37;
    mUnk_78 = v1;
    mUnk_fc = v1;
    do {
        mUnk_100[v1] = 0;
        mUnk_110[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_17c = 0xa;
    mUnk_58 = 0xa;
    mUnk_198 = (struct Unk02032b74 *) func_020010ec(mUnk_17c * 0x54, 4);
    mUnk_19c = (struct Unk02032b74B *) func_020010ec(mUnk_17c * 0x24, 4);
}

struct Unk02032514V {
    /* 00 */ struct Unk020292c4B *mUnk_00[1];
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02030ad0 *mUnk_10;
    /* 14 */ struct Unk020305c4 *mUnk_14;
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c[4];
    /* 3c */ s32 mUnk_3c[4];
};

void CEnvEffectGimickStorm::func_v7(struct Unk02033348B *a1) {
    struct Unk02032514V *p1 = (struct Unk02032514V *) a1;
    s32 v1 __attribute__((aligned(4)));
    struct Unk02030ad0 *v4;
    struct Unk020292c4B *v5;
    struct Unk02030ad0 *v6;

    ::func_02029678(this, p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    v1 = 0;
    mUnk_fc = p1->mUnk_28;
    while (v1 < 4) {
        mUnk_100[v1] = p1->mUnk_2c[v1];
        mUnk_110[v1] = p1->mUnk_3c[v1];
        v1++;
    }
    v4 = p1->mUnk_10;
    mUnk_f4 = v4;
    mUnk_74 = v4->mUnk_06;
    mUnk_f8 = p1->mUnk_14;
    v5 = p1->mUnk_00[0];
    if (v5) {
        mUnk_a0 = v5;
        mUnk_a4 = p1->mUnk_04;
        mUnk_80 = 8 << mUnk_a0->mUnk_20;
        mUnk_84 = 8 << mUnk_a0->mUnk_24;
    } else {
        mUnk_84 = 0x10;
        mUnk_80 = 0x10;
    }
    v6 = p1->mUnk_10;
    mUnk_a8.mUnk_00 = mUnk_a0;
    mUnk_a8.mUnk_04 = mUnk_a4;
    mUnk_a8.mUnk_14 = 0x10;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = v6->mUnk_0e;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    func_02029298(&mUnk_a8);
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 0;
    mUnk_cc.mUnk_04 = 0x38;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mUnk_0a = v6->mUnk_09;
    mUnk_cc.mUnk_08 = v6->mUnk_0a;
    mUnk_cc.mUnk_0c = mUnk_90;
    mUnk_cc.mUnk_0e = mUnk_94;
    mUnk_cc.mUnk_10 = mUnk_80;
    mUnk_cc.mUnk_12 = mUnk_84;
    func_020293ec(&mUnk_cc, 0);
    func_02032b74(0);
    mUnk_180 = 1;
    mUnk_184 = 1;
    func_020305c4(mUnk_f8, &mUnk_120);
    func_02030ad0(mUnk_f4, &mUnk_160, 1);
    mUnk_ec = 0;
    mUnk_f0 = 0;
    mUnk_10 = 0;
}

void CEnvEffectGimickStorm::func_v9() {
    void *v1;
    void *v2;

    CEnvEffectBase::func_v9();
    v1 = mUnk_198;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_198 = 0;
    }
    v2 = mUnk_19c;
    if (v2 != 0) {
        func_0200119c(v2);
        mUnk_19c = 0;
    }
    mUnk_70 = 0;
}
