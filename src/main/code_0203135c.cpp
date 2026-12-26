#include "unk_plain_types.h"
#include "main/code_0203135c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02031c6c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0202f9c8.h"

#pragma explicit_zero_data on
Unk020a38f4 data_020a38f4;
#pragma explicit_zero_data reset

const struct Unk0209bdb8 data_0209c0bc = {2, {0, 0}, 0xf00, -64, 0};

CEnvEffectAvalanche::CEnvEffectAvalanche() {}

void CEnvEffectAvalanche::func_v27() {
    func_v6();
}

void CEnvEffectAvalanche::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_7c = 0x32;
    mUnk_78 = v1;
    mUnk_108 = v1;
    for (; v1 < 4; v1++) {
        mUnk_10c[v1] = 0;
        mUnk_11c[v1] = 0;
    }
    mUnk_268 = 0;
    mUnk_26c = 0;
    mUnk_58 = mUnk_1dc = 0x40;
    mUnk_1e0 = (struct Unk020320b8 *) func_020010ec(mUnk_1dc * 0x8c, 4);
    mUnk_268 = (struct Unk02032314 *) func_020010ec(mUnk_1dc * 0x8c, 4);
    mUnk_1e4 = (struct Unk020320b8B *) func_020010ec(mUnk_1dc * 0x2c, 4);
    mUnk_26c = (struct Unk020320b8B *) func_020010ec(mUnk_1dc * 0x2c, 4);
}

struct Unk02031444W {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct UnkS32x2 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[7];
    /* 2c */ struct Unk02030ad0 *mUnk_2c[4];
    /* 3c */ struct Unk020305c4 *mUnk_3c[4];
    /* 4c */ s32 pad_4c[1];
    /* 50 */ struct Unk020292c4B *mUnk_50[4];
    /* 60 */ struct UnkS32x2 *mUnk_60[4];
};

s32 func_02031c6c(...);

static inline s32 func_02031444_size(s32 count) {
    return ((count * 2 + 3) & ~3) + count * 8 + 0x20;
}

void CEnvEffectAvalanche::func_v7(struct Unk02033348B *a1) {
    struct Unk02031444W *p1 = (struct Unk02031444W *) a1;
    s32 i;
    i = 0;
    while (i < 2) {
        mUnk_10c[i] = p1->mUnk_2c[i];
        mUnk_11c[i] = p1->mUnk_3c[i];
        mUnk_12c[i] = p1->mUnk_50[i];
        mUnk_13c[i] = p1->mUnk_60[i];
        i++;
    }
    func_02029678(p1->mUnk_08, p1->mUnk_0c, mUnk_10c[0]->mUnk_0b, mUnk_10c[0]->mUnk_0c, 0);
    func_02030fe4(mUnk_10c[0], &mUnk_18c);
    func_02031054(&mUnk_18c, 0x100);
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    mUnk_58 = 4;
    s32 count __attribute__((aligned(4))) = 0x10;
    mUnk_a8.mUnk_00 = mUnk_a0;
    mUnk_a8.mUnk_04 = mUnk_a4;
    mUnk_a8.mUnk_14 = 0x30;
    s32 v1 = 0;
    mUnk_a8.mUnk_08 = v1;
    mUnk_a8.mUnk_0c = v1;
    mUnk_a8.mUnk_10 = v1;
    mUnk_a8.mUnk_18 = 0x1e;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    func_02029298(&mUnk_a8);
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 2;
    mUnk_cc.mUnk_04 = func_02031444_size(count);
    mUnk_cc.mUnk_0a = 0;
    mUnk_cc.mUnk_08 = 0;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mUnk_0c = mUnk_90;
    mUnk_cc.mUnk_0e = mUnk_94;
    mUnk_cc.mUnk_10 = mUnk_80;
    mUnk_cc.mUnk_12 = mUnk_84;
    func_020293ec(&mUnk_cc, 0);
    mUnk_1e8.mUnk_00 = mUnk_a8.mUnk_00;
    mUnk_1e8.mUnk_04 = mUnk_a8.mUnk_04;
    mUnk_1e8.mUnk_08 = mUnk_a8.mUnk_08;
    mUnk_1e8.mUnk_0c = mUnk_a8.mUnk_0c;
    mUnk_1e8.mUnk_10 = mUnk_a8.mUnk_10;
    mUnk_1e8.mUnk_14 = mUnk_a8.mUnk_14;
    mUnk_1e8.mUnk_18 = mUnk_a8.mUnk_18;
    mUnk_1e8.mUnk_1c = mUnk_a8.mUnk_1c;
    mUnk_1e8.mUnk_20 = mUnk_a8.mUnk_20;
    mUnk_1e8.mUnk_00 = 0;
    mUnk_1e8.mUnk_04 = 0;
    mUnk_1e8.mUnk_18 = 0x1f;
    mUnk_1e8.mUnk_20 = 0x7fff;
    mUnk_a8.mUnk_14 = 0x20;
    mUnk_20c.mUnk_00 = 0;
    mUnk_20c.mUnk_02 = 2;
    mUnk_20c.mUnk_04 = func_02031444_size(count);
    mUnk_20c.mUnk_0a = 0;
    mUnk_20c.mUnk_08 = 0;
    mUnk_20c.mUnk_14 = 0;
    mUnk_20c.mUnk_18 = 0;
    mUnk_20c.mUnk_0c = 0x100;
    mUnk_20c.mUnk_0e = 0xc0;
    mUnk_20c.mUnk_10 = 0x10;
    mUnk_20c.mUnk_12 = 0x10;
    func_020293ec(&mUnk_20c, 1);
    mUnk_228.mUnk_00 = mUnk_a8.mUnk_00;
    mUnk_228.mUnk_04 = mUnk_a8.mUnk_04;
    mUnk_228.mUnk_08 = mUnk_a8.mUnk_08;
    mUnk_228.mUnk_0c = mUnk_a8.mUnk_0c;
    mUnk_228.mUnk_10 = mUnk_a8.mUnk_10;
    mUnk_228.mUnk_14 = mUnk_a8.mUnk_14;
    mUnk_228.mUnk_18 = mUnk_a8.mUnk_18;
    mUnk_228.mUnk_1c = mUnk_a8.mUnk_1c;
    mUnk_228.mUnk_20 = mUnk_a8.mUnk_20;
    mUnk_228.mUnk_00 = mUnk_12c[1];
    mUnk_228.mUnk_04 = mUnk_13c[1];
    mUnk_228.mUnk_14 = 0x1f;
    mUnk_228.mUnk_20 = 0x7fff;
    mUnk_20c.mUnk_00 = 0;
    mUnk_24c.mUnk_02 = 2;
    mUnk_24c.mUnk_04 = func_02031444_size(count);
    mUnk_24c.mUnk_0a = 0;
    mUnk_24c.mUnk_08 = 0;
    mUnk_24c.mUnk_14 = 0;
    mUnk_24c.mUnk_18 = 0;
    mUnk_24c.mUnk_0c = 0x100;
    mUnk_24c.mUnk_0e = 0x40;
    mUnk_24c.mUnk_10 = 0x100;
    mUnk_24c.mUnk_12 = 0x40;
    func_020293ec(&mUnk_24c, 2);
    func_02031c6c();
    mUnk_f8 = 0;
    mUnk_fc = 0;
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectAvalanche::func_v9() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    CEnvEffectBase::func_v9();
    v1 = mUnk_1e0;
    if (v1 != 0) {
        FreeObject(v1);
        mUnk_1e0 = 0;
    }
    v2 = mUnk_268;
    if (v2 != 0) {
        FreeObject(v2);
        mUnk_268 = 0;
    }
    v3 = mUnk_1e4;
    if (v3 != 0) {
        FreeObject(v3);
        mUnk_1e4 = 0;
    }
    v4 = mUnk_26c;
    if (v4 != 0) {
        FreeObject(v4);
        mUnk_26c = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectAvalanche::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020320b8 *v3;
    s32 v4;

    v1 = mUnk_f8;
    switch (v1) {
        case 1:
            CEnvEffectBase::func_v18(1, -1);
            func_02030dc8((struct Unk0209bdb8 *) &data_0209c0bc, &mUnk_1cc);
            mUnk_ec = 0;
            mUnk_f0 = 0x800;
            mUnk_f8 = 2;
            break;
        case 2:
            if (mUnk_ec < 0x300000) {
                func_020320b8();
                mUnk_ec = mUnk_ec + mUnk_f0;
                v2 = mUnk_f0 + 0x40;
                mUnk_f0 = v2;
                if (v2 >= 0x2800) {
                    mUnk_f0 = 0x2800;
                }
            } else {
                mUnk_f8 = 3;
            }
            break;
        case 4:
            mUnk_f8 = 5;
        case 5:
            if (func_02030e3c(&mUnk_1cc, 0) == 1) {
                CEnvEffectBase::func_v18(0, -1);
                mUnk_f8 = 6;
            }
            break;
        case 6:
            break;
    }
    v3 = mUnk_1e0;
    v4 = 0;
    do {
        func_02031148(&v3->mUnk_30);
        v4++;
        v3++;
    } while (v4 < 0x40);
    mUnk_fc = mUnk_fc + 1;
}

void CEnvEffectAvalanche::func_020318ec(s32 a1, s32 a2) {
    s32 v1;
    struct Unk020320b8B *v2;
    s32 v3;
    s32 v4;

    v1 = a1;
    v2 = &mUnk_1e4[v1];
    while (v1 < a2) {
        *(volatile s32 *) 0x4000444 = 0;
        MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
        v3 = v2->mUnk_10;
        *(volatile s32 *) 0x4000470 = v2->mUnk_0c;
        *(volatile s32 *) 0x4000470 = v3;
        *(volatile s32 *) 0x4000470 = 0;
        v4 = v2->mUnk_18;
        *(volatile s32 *) 0x400046c = v2->mUnk_14;
        *(volatile s32 *) 0x400046c = v4;
        *(volatile s32 *) 0x400046c = 0x1000;
        MI_SendGXCommand(3, (const void *) mUnk_28[0], mUnk_3c[0]);
        v2++;
        v1++;
        *(volatile s32 *) 0x4000448 = 1;
    }
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
}

void CEnvEffectAvalanche::func_020319ac() {
    struct Unk020320b8B *v1 = mUnk_26c;
    s32 i __attribute__((aligned(4)));

    func_02029424(&mUnk_24c, 2);
    for (i = 0; i < mUnk_1dc; i++) {
        mUnk_228.mUnk_18 = v1->mUnk_08;
        mUnk_228.mUnk_14 = v1->mUnk_04;
        func_020292c4(&mUnk_228);
        G3_PushMtx();
        if (v1->mUnk_00 == 1) {
            MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
            s32 w = 0x80000;
            s32 h = 0x20000;
            s32 x = MUL_FIXED12_ROUNDED(w, v1->mUnk_14) >> 0xc;
            s32 y = MUL_FIXED12_ROUNDED(h, v1->mUnk_18) >> 0xc;
            G3_Translate(v1->mUnk_0c, v1->mUnk_10, 0);
            G3_Translate(-x, -y, 0);
            G3_Scale(v1->mUnk_14, v1->mUnk_18, 0x1000);
            MI_SendGXCommand(3, (const void *) mUnk_28[2], mUnk_3c[2]);
        }
        G3_PopMtx(1);
        v1++;
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
}

typedef s32 (*FN)(...);

void CEnvEffectAvalanche::func_v3(IDrawableListener *a1) {
    struct Unk020320b8 *v1;
    s32 v2;

    v1 = mUnk_1e0;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        v2 = mUnk_1cc.mUnk_04;
        mUnk_1e8.mUnk_18 = v2;
        mUnk_a8.mUnk_18 = v2;
        func_020292c4(&mUnk_1e8);
        func_02029424(&mUnk_20c, 0);
        func_020318ec(8, 9);
        func_020292c4(&mUnk_a8);
        mUnk_cc.mUnk_0a = v1->mUnk_30.mUnk_08;
        mUnk_cc.mUnk_08 = v1->mUnk_30.mUnk_0a;
        func_02029424(&mUnk_cc, 0);
        func_020318ec(0, 8);
        func_020292c4(&mUnk_a8);
        mUnk_cc.mUnk_0a = v1->mUnk_30.mUnk_08;
        mUnk_cc.mUnk_08 = v1->mUnk_30.mUnk_0a;
        func_02029424(&mUnk_cc, 0);
        func_020318ec(0xa, 0x2a);
        func_020292c4(&mUnk_228);
        func_020319ac();
    }
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEffectAvalanche::func_v19() {
    func_02031c6c();
    CEnvEffectBase::func_v18(1, -1);
    data_020b617c.func_0202208c(0x1e7);
    mUnk_f8 = 1;
}

void CEnvEffectAvalanche::func_v20() {
    data_020b617c.func_020220ac(0x1e7, 0x3c);
    mUnk_f8 = 4;
}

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

s32 CEnvEffectAvalanche::func_v2(s32 a1, struct UnkS32x2 *a2) {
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

void CEnvEffectGimickStorm::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));
    struct Unk02030ad0 *v4;
    struct Unk020292c4B *v5;
    struct Unk02030ad0 *v6;

    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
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
    v5 = p1->mUnk_00;
    if (v5) {
        mUnk_a0 = v5;
        mUnk_a4 = (struct UnkS32x2 *) p1->mUnk_04;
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
        FreeObject(v1);
        mUnk_198 = 0;
    }
    v2 = mUnk_19c;
    if (v2 != 0) {
        FreeObject(v2);
        mUnk_19c = 0;
    }
    mUnk_70 = 0;
}
