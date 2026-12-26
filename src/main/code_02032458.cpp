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
#include "main/code_0203271c.h"
#include "main/code_02026a44.h"
#include "registers.h"
#include "main/code_02023f64.h"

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

typedef s32 (*FN)(...);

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

const struct Unk0209bdb8 data_0209c0c8 = {2, {0, 0}, 0x800, -32, 0};
const struct Unk0209bdb8 data_0209c0d2 = {1, {0, 0}, 0x200, 0x20, 0x800};

static inline s32 func_0203271c_inline(void) {
    return MATH_Rand16_i(&gRandContext, 0) & 0x7fff;
}

s32 CEnvEffectGimickStorm::func_0203271c() {
    s32 res = 0;
    s32 n = 0;
    s32 phase = mUnk_184 % 8;
    s32 v7 = mUnk_190;
    s32 v8 = mUnk_194;
    struct Unk02032b74B *v9 = mUnk_19c;
    struct Unk02032b74 *v10 = mUnk_198;

    for (s32 i = 0; i < mUnk_17c; i++) {
        if (v10->mUnk_00 == 0) {
            v9++;
            n++;
            v10++;
            continue;
        }
        s32 out = 0;
        Unk020031ac p __attribute__((aligned(4)));
        p.mUnk_00 = v9->mUnk_14 + v9->mUnk_1c;
        p.mUnk_04 = v9->mUnk_18 + v9->mUnk_20;
        v9->mUnk_14 = p.mUnk_00;
        v9->mUnk_18 = p.mUnk_04;
        v9->mUnk_04 = (v9->mUnk_14 >> 0xc) - v7;
        v9->mUnk_08 = (v9->mUnk_18 >> 0xc) - v8;
        if (i % 8 == phase) {
            if (v9->mUnk_08 < -0x60) {
                v9->mUnk_18 = v8 + (func_0203271c_inline() % 16 + 0xf0) << 0xc;
                out = 1;
            } else if (v9->mUnk_08 > 0x120) {
                v9->mUnk_18 = v8 + (-0x30 - func_0203271c_inline() % 16) << 0xc;
                out = 1;
            }
            if (v9->mUnk_04 < -0x20) {
                v9->mUnk_14 = v7 + (func_0203271c_inline() % 16 + 0x120) << 0xc;
                out = 1;
            } else if (v9->mUnk_04 > 0x120) {
                v9->mUnk_14 = v7 + (-0x20 - func_0203271c_inline() % 16) << 0xc;
                out = 1;
            }
        }
        if (out == 1) {
            if (mUnk_14 == 0) {
                v10->mUnk_00 = 0;
            }
            func_02030dc8((struct Unk0209bdb8 *) &data_0209c0d2, &v10->mUnk_08);
            func_020305c4(mUnk_f8, &v10->mUnk_14);
        } else {
            func_02030e3c(&v10->mUnk_08, 0);
            func_020307c4(&v10->mUnk_14, 1);
        }
        v9->mUnk_00 = v10->mUnk_08.mUnk_04;
        v9->mUnk_0c = v10->mUnk_14.mUnk_00.mUnk_0c;
        v9->mUnk_10 = v10->mUnk_14.mUnk_00.mUnk_10;
        v10++;
        v9++;
    }
    mUnk_184++;
    if (n == mUnk_17c) {
        res = 1;
    }
    return res;
}

void CEnvEffectGimickStorm::func_v8(u32 a1) {
    s32 v1;

    v1 = mUnk_ec;
    switch (v1) {
        case 1:
            func_v19();
            break;
        case 2:
            func_0203271c();
            break;
        case 3:
            func_0203271c();
            if (func_02030e3c(&mUnk_16c, 0) == 1) {
                mUnk_ec = 4;
            }
            mUnk_9e = mUnk_16c.mUnk_04;
            break;
        case 4:
            mUnk_ec = 0;
            break;
    }
    mUnk_f0 = mUnk_f0 + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectGimickStorm::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk02032b74B *v3;
    s32 v2;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    IDrawableListener *v8;

    v1 = p1;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        v2 = 0;
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = v2;
        G3_MtxMode(1);
        v3 = mUnk_19c;
        while (v2 < mUnk_17c) {
            G3_PushMtx();
            v4 = v3->mUnk_00;
            v5 = mUnk_9e;
            if (v4 > v5) {
                mUnk_a8.mUnk_18 = v5;
            } else {
                mUnk_a8.mUnk_18 = v4;
            }
            func_020292c4(&mUnk_a8);
            MI_SendGXCommand(3, mUnk_1c, mUnk_24);
            v6 = v3->mUnk_08;
            G3_Translate(v3->mUnk_04, v6, 0);
            v7 = v3->mUnk_10;
            G3_Scale(v3->mUnk_0c, v7, 0x1000);
            MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
            G3_PopMtx(1);
            v3++;
            v2++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v8 = v1;
    if (!v8) {
        return;
    }
    v8->func_v0();
}

void CEnvEffectGimickStorm::func_02032b74(s32 a1) {
    struct Unk02032b74B *v2;
    struct Unk02032b74 *v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    s32 v1 __attribute__((aligned(4))) = 0;
    v2 = mUnk_19c;
    v3 = mUnk_198;
    while (v1 < mUnk_17c) {
        v2->mUnk_00 = 0x10;
        v2->mUnk_02 = 0x7fff;
        v2->mUnk_04 = v1 % 0xa * 0x24 + ((v5 = 0x7fff & MATH_Rand16_i(&gRandContext, 0)) % 0x10 - 8);
        v2->mUnk_08 = ((v1 & 0xfff0) >> 4) * 0xc - 0x100;
        v2->mUnk_14 = v2->mUnk_04 + mUnk_190 << 0xc;
        v2->mUnk_18 = v2->mUnk_08 + mUnk_194 << 0xc;
        v2->mUnk_1c = 0;
        v7 = 0x7fff & MATH_Rand16_i(&gRandContext, 0);
        v2->mUnk_20 = (v7 % 8 << 0xa) + 0x4000;
        v2++;
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c0d2, &v3->mUnk_08);
        func_020305c4(mUnk_f8, &v3->mUnk_14);
        v3->mUnk_00 = 1;
        v3++;
        v1++;
    }
}

void CEnvEffectGimickStorm::func_v19() {
    if (mUnk_ec == 0) {
        func_02032b74(0);
        mUnk_9e = 0x1f;
    }
    mUnk_ec = 2;
    mUnk_14 = 1;
}

extern const struct Unk0209bdb8 data_0209c0c8;

void CEnvEffectGimickStorm::func_v20() {
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c0c8, &mUnk_16c);
    mUnk_ec = 3;
    mUnk_14 = 0;
}

void CEnvEffectGimickStorm::func_v5(s32 a1) {
    mUnk_7c = a1;
}

CEnvEffectGimickStorm::~CEnvEffectGimickStorm() {}

CEnvEffMassPrimBase::CEnvEffMassPrimBase() {
    mUnk_198 = 0;
    mUnk_19c = 0;
    mUnk_170 = 0;
    mUnk_e8 = 1;
}

struct Unk02032e1c {
    /* 00 */ u8 pad_00[0x80];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 pad_88[0x8];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[0x8];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ struct Unk02029298B mUnk_a8;
    /* cc */ struct Unk020293ecB mUnk_cc;
};

void func_02032e1c(struct Unk02032e1c *a0, struct Unk02030ad0 *a1) {
    a0->mUnk_a8.mUnk_00 = (Unk020292c4B *) (a0->mUnk_a0);
    a0->mUnk_a8.mUnk_04 = (UnkS32x2 *) (a0->mUnk_a4);
    a0->mUnk_a8.mUnk_14 = 0x10;
    a0->mUnk_a8.mUnk_08 = 0;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = a1->mUnk_0e;
    a0->mUnk_a8.mUnk_1c = 0;
    a0->mUnk_a8.mUnk_20 = a1->mUnk_14 | (a1->mUnk_15 << 5) | (a1->mUnk_16 << 0xa);
    ((CEnvEffectBase *) a0)->func_02029298(&a0->mUnk_a8);
    a0->mUnk_cc.mUnk_00 = 0;
    a0->mUnk_cc.mUnk_02 = 0;
    a0->mUnk_cc.mUnk_04 = 0x38;
    a0->mUnk_cc.mUnk_14 = 0;
    a0->mUnk_cc.mUnk_18 = 0;
    a0->mUnk_cc.mUnk_0a = a1->mUnk_09;
    a0->mUnk_cc.mUnk_08 = a1->mUnk_0a;
    a0->mUnk_cc.mUnk_0c = a0->mUnk_90;
    a0->mUnk_cc.mUnk_0e = a0->mUnk_94;
    a0->mUnk_cc.mUnk_10 = a0->mUnk_80;
    a0->mUnk_cc.mUnk_12 = a0->mUnk_84;
    ((CEnvEffectBase *) a0)->func_020293ec(&a0->mUnk_cc, 0);
}

void func_02032ed8(CEnvEffectRain *a0, s32 a1, s32 a2, s32 a3, u8 a4) {
    s32 v1;
    s32 v3;

    a0->mUnk_218[a1] = a2;
    a0->mUnk_22c[a1] = a3;
    if (a4 == 2) {
        v1 = a0->mUnk_218[a1];
        a0->mUnk_240[a1] = v1 / 2;
        a0->mUnk_24a[a1] = 0;
    } else {
        if (a4 == 1) {
            a0->mUnk_240[a1] = a0->mUnk_218[a1] / 2;
            a0->mUnk_24a[a1] = a0->mUnk_22c[a1];
        } else {
            a0->mUnk_240[a1] = a0->mUnk_218[a1] / 2;
            v3 = a0->mUnk_22c[a1];
            a0->mUnk_24a[a1] = v3 / 2;
        }
    }
    a0->mUnk_254[a1] = a0->mUnk_240[a1] << 0xc;
    a0->mUnk_268[a1] = a0->mUnk_24a[a1] << 0xc;
}

void func_02032f8c(CEnvEffectRain *a0, s32 a1, struct Unk02032f8cB *a2, s32 a3) {
    if (a2) {
        a0->mUnk_1a0[a1] = a2;
        a0->mUnk_1b4[a1] = a3;
        a0->mUnk_1c8[a1] = 8 << a0->mUnk_1a0[a1]->mUnk_20;
        a0->mUnk_1dc[a1] = 8 << a0->mUnk_1a0[a1]->mUnk_24;
        return;
    }
    a0->mUnk_1a0[a1] = 0;
    a0->mUnk_1b4[a1] = 0;
    a0->mUnk_1c8[a1] = a0->mUnk_1dc[a1] = 0x10;
}

struct Unk02032cb8P : public Unk020031ac {
    ~Unk02032cb8P() {}
};
s32 CEnvEffectGimickStorm::func_v2(s32 a1, struct UnkS32x2 *a2) {
    Unk02032cb8P v1;

    G3_RestoreMtx(0);
    v1.mUnk_00 = a2->mUnk_00 >> 0xc;
    v1.mUnk_04 = a2->mUnk_04 >> 0xc;
    mUnk_190 = v1.mUnk_00 - 0x80;
    mUnk_194 = v1.mUnk_04 - 0x60;
    v1.mUnk_00 -= 0x80;
    v1.mUnk_04 -= 0x60;
    G3_Translate(v1.mUnk_00, v1.mUnk_04, a1 + mUnk_58);
    if (mUnk_10 == 0) {
        CEnvEffectBase::func_v18(1, -1);
        func_02032b74(0);
    }
    return mUnk_58;
}

void CEnvEffMassPrimBase::func_02032fe8(s32 a1, struct Unk0202cd98C *a2) {
    s32 index __attribute__((aligned(4))) = a1;

    mUnk_27c[index].mUnk_00 = (struct Unk020292c4B *) mUnk_1a0[index];
    mUnk_27c[index].mUnk_04 = (struct UnkS32x2 *) mUnk_1b4[index];
    mUnk_27c[index].mUnk_14 = 0x10;
    mUnk_27c[index].mUnk_08 = 0;
    mUnk_27c[index].mUnk_0c = 0;
    mUnk_27c[index].mUnk_10 = 0;
    mUnk_27c[index].mUnk_18 = a2->mUnk_0e;
    mUnk_27c[index].mUnk_1c = 0;
    mUnk_27c[index].mUnk_20 = a2->mUnk_14 | (a2->mUnk_15 << 5) | (a2->mUnk_16 << 0xa);
    mUnk_330[index].mUnk_00 = 0;
    mUnk_330[index].mUnk_02 = 0;
    mUnk_330[index].mUnk_04 = 0x38;
    mUnk_330[index].mUnk_14 = 0;
    mUnk_330[index].mUnk_18 = 0;
    mUnk_330[index].mUnk_0a = a2->mUnk_09;
    mUnk_330[index].mUnk_08 = a2->mUnk_0a;
    mUnk_330[index].mUnk_0c = mUnk_218[index];
    mUnk_330[index].mUnk_0e = mUnk_22c[index];
    mUnk_330[index].mUnk_10 = mUnk_1c8[index];
    mUnk_330[index].mUnk_12 = mUnk_1dc[index];
    func_020293ec(&mUnk_330[index], a1 + 1);
}

void CEnvEffMassPrimBase::func_020330b8(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    Unk0209bdb8 sp0;

    if (a2 > 1) {
        v1 = a2 << 0xc;
        sp0.mUnk_06 = (s32) ((0x1000000 / (s64) v1));
        if (a1 == 1) {
            sp0.mUnk_00 = 1;
            v2 = 0;
            sp0.mUnk_08 = mUnk_9c;
            v3 = mUnk_9c << 0xc;
            v4 = (s32) ((((s64) v2 << 32 | (u32) 0x1f000000) / (s64) v3));
        } else {
            sp0.mUnk_00 = 2;
            sp0.mUnk_08 = 0;
            sp0.mUnk_06 = -sp0.mUnk_06;
            v6 = mUnk_9c << 0xc;
            v2 = (s32) ((0x1f000000 / (s64) v6));
            v4 = 0;
        }
        sp0.mUnk_08 = v4;
        sp0.mUnk_04 = v2;
        func_02030dc8(&sp0, &mUnk_3bc);
        return;
    }
    if (a1 == 1) {
        mUnk_9e = mUnk_9c;
        CEnvEffectBase::func_v18(1, -1);
        mUnk_e8 = 1;
        return;
    }
    mUnk_9e = 1;
    CEnvEffectBase::func_v18(0, -1);
    mUnk_e8 = 0;
}

s32 CEnvEffMassPrimBase::func_020331c4() {
    u32 v1;

    func_02030e3c(&mUnk_3bc, 0);
    v1 = mUnk_3bc.mUnk_04;
    if (v1 > 1) {
        CEnvEffectBase::func_v18(1, -1);
    } else {
        CEnvEffectBase::func_v18(0, -1);
    }
    return v1;
}

void CEnvEffMassPrimBase::func_02033214() {
    func_02030a88(0x1000, (struct Unk02030a88 *) &mUnk_3bc);
}

void CEnvEffMassPrimBase::func_v9() {
    void *v1;
    void *v2;

    CEnvEffectBase::func_v9();
    v1 = mUnk_198;
    if (v1 != 0) {
        FreeObject(v1);
        mUnk_198 = 0;
    }
    v2 = mUnk_19c;
    if (v2 == 0) {
        return;
    }
    FreeObject(v2);
    mUnk_19c = 0;
}

void CEnvEffMassPrimBase::func_v27(s32 a1) {}

CEnvEffMassPrimBase::~CEnvEffMassPrimBase() {}

CEnvEffectPrimTri::CEnvEffectPrimTri() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectPrimTri::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_134 = 0;
    mUnk_58 = 4;
    func_02029678(0x40, 0x40, 0x80, 0x80, 0);
}
