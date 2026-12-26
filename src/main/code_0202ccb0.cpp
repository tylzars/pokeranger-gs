#include "main/code_0202ccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203068c.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_02026a44.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"

const struct Unk0209bdb8 data_0209bf68 = {2, {0, 0}, 0x800, -256, 0};

CEnvEffectLenzFlare::~CEnvEffectLenzFlare() {}

CEnvEffectRain::CEnvEffectRain() {
    mUnk_3dc = 0;
    mUnk_3e4 = 0;
}

void CEnvEffectRain::func_v6() {
    s32 v1 __attribute__((aligned(4)));

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_170 = v1;
    mUnk_78 = v1;
    do {
        mUnk_104[v1] = 0;
        mUnk_114[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_3e0 = 0;
    mUnk_3e2 = 0;
    mUnk_174 = 0x30;
    mUnk_3d8 = 0x10;
    mUnk_58 = mUnk_174;
    mUnk_3dc = (struct Unk0202b3ecA *) func_020010ec(mUnk_174 * 0x4c, 4);
    mUnk_3e4 = (struct Unk0202b3ecA *) func_020010ec(mUnk_3d8 * 0x4c, 4);
}

void CEnvEffectRain::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));
    Unk0202cd98C *v2;
    s32 v3;

    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    for (v1 = 0; v1 < 4; v1++) {
        v2 = p1->mUnk_2c[v1];
        if (v2) {
            mUnk_104[v1] = v2;
            mUnk_114[v1] = p1->mUnk_3c[v1];
            mUnk_1a0[v1] = (Unk02032f8cB *) (p1->mUnk_50[v1]);
            mUnk_1b4[v1] = p1->mUnk_60[v1];
            v3 = mUnk_104[v1]->mUnk_12;
            func_02032ed8(this, v1, mUnk_104[v1]->mUnk_0b, mUnk_104[v1]->mUnk_0c, v3);
            func_02032f8c(this, v1, mUnk_1a0[v1], mUnk_1b4[v1]);
            func_02032fe8(v1, mUnk_104[v1]);
        }
    }
    mUnk_184 = 1;
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    func_02033214();
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectRain::func_v9() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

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
    v3 = mUnk_3dc;
    if (v3 != 0) {
        FreeObject(v3);
        mUnk_3dc = 0;
    }
    v4 = mUnk_3e4;
    if (v4 != 0) {
        FreeObject(v4);
        mUnk_3e4 = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectRain::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    for (;;) {
        if (v1 == a1) {
            break;
        }
        func_v29();
        v1++;
    }
}

extern const struct Unk0209bdb8 data_0209bf68;

static inline s32 func_0202cf6c_inline() {
    return MATH_Rand16_i(&gRandContext, 0) & 0x7fff;
}

typedef s32 (*FN)(...);

void CEnvEffectRain::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    Unk0202b3ecA *v2;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk0202b3ecA *v8;
    s32 v9;
    u32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    IDrawableListener *v14;

    v1 = p1;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        v2 = mUnk_3dc;
        v4 = v2->mUnk_00;
        if (v4 > mUnk_9e) {
            mUnk_a8.mUnk_18 = mUnk_9e;
        } else {
            mUnk_a8.mUnk_18 = v4;
        }
        func_020292c4(&mUnk_a8);
        mUnk_a8.mUnk_18 = v2->mUnk_00;
        func_020292c4(&mUnk_a8);
        MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
        for (v5 = 0; v5 < mUnk_174; v5++) {
            G3_PushMtx();
            v6 = v2->mUnk_0c;
            G3_Translate(v2->mUnk_08, v6, 0);
            G3_RotZ(v2->mUnk_18, v2->mUnk_1c);
            v7 = v2->mUnk_14;
            G3_Scale(v2->mUnk_10, v7, 0x1000);
            MI_SendGXCommand(3, (const void *) mUnk_28[0], mUnk_3c[0]);
            G3_PopMtx(1);
            v2++;
        }
        v8 = mUnk_3e4;
        for (v9 = 0; v9 < mUnk_3d8; v9++) {
            G3_PushMtx();
            if (v8->mUnk_04 != 0) {
                v10 = v8->mUnk_00;
                v11 = mUnk_9e;
                if (v10 > v11) {
                    mUnk_27c[1].mUnk_18 = v11;
                } else {
                    mUnk_27c[1].mUnk_18 = v10;
                }
                func_020292c4(&mUnk_27c[1]);
                MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
                mUnk_330[1].mUnk_0a = v8->mUnk_30.mUnk_08;
                mUnk_330[1].mUnk_08 = v8->mUnk_30.mUnk_0a;
                func_02029424(&mUnk_330[1], 1);
                v12 = v8->mUnk_0c;
                G3_Translate(v8->mUnk_08, v12, 0);
                v13 = v8->mUnk_14;
                G3_Scale(v8->mUnk_10, v13, 0x1000);
                MI_SendGXCommand(3, (const void *) mUnk_28[1], mUnk_3c[1]);
            }
            G3_PopMtx(1);
            v8++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v14 = v1;
    if (!v14) {
        return;
    }
    v14->func_v0();
}

void CEnvEffectRain::func_v28() {
    u32 v1;
    s32 v2;

    mUnk_cc.mUnk_08 = 0;
    v1 = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    v2 = 0x7fff & (u16) (v1 >> 0x10);
    gRandContext.mValue = v1;
    mUnk_cc.mUnk_0a = mUnk_90 * (v2 % 2);
    func_02029424(&mUnk_cc, 0);
}

void CEnvEffectRain::func_v29() {
    s32 f = mUnk_184 % 8;
    struct Unk0202b3ecA *p;
    s32 i;
    s32 x;
    s32 y;

    x = mUnk_190;
    y = mUnk_194;
    p = mUnk_3dc;
    for (i = 0; i < mUnk_174; i++, p++) {
        s32 a = p->mUnk_20 + p->mUnk_28;
        s32 b = p->mUnk_24 + p->mUnk_2c;
        p->mUnk_20 = a;
        p->mUnk_24 = b;
        p->mUnk_08 = (p->mUnk_20 >> 12) - x;
        p->mUnk_0c = (p->mUnk_24 >> 12) - y;
        if (i % 8 == f) {
            if (p->mUnk_0c < -32) {
                p->mUnk_24 = (y + (func_0202cf6c_inline() % 16 + 200)) << 12;
            } else if (p->mUnk_0c > 224) {
                p->mUnk_24 = (y + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (p->mUnk_08 < -32) {
                p->mUnk_20 = (x + (func_0202cf6c_inline() % 16 + 264)) << 12;
            } else if (p->mUnk_08 > 288) {
                p->mUnk_20 = (x + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (p->mUnk_04 != 0) {
                p->mUnk_04--;
            } else {
                func_0202d8d0(p->mUnk_08, p->mUnk_0c);
                p->mUnk_24 = (y + (-8 - func_0202cf6c_inline() % 16)) << 12;
                p->mUnk_04 = func_0202cf6c_inline() % 4 + 2;
            }
        }
    }
    p = mUnk_3e4;
    for (i = 0; i < mUnk_3d8; i++, p++) {
        if (p->mUnk_04 != 0) {
            p->mUnk_08 = (p->mUnk_20 >> 12) - x;
            p->mUnk_0c = (p->mUnk_24 >> 12) - y;
            if (func_02031148(&p->mUnk_30) == 1) {
                if (func_02030e3c(&p->mUnk_40, 0) == 1) {
                    p->mUnk_04 = 0;
                } else {
                    p->mUnk_00 = p->mUnk_40.mUnk_04;
                }
            }
        }
    }
    mUnk_9e = func_020331c4();
    mUnk_184++;
    mUnk_f4++;
}

void CEnvEffectRain::func_v27(s32 a1) {
    struct Unk0202b3ecA *p;
    s32 i;
    s32 j;
    s32 n;

    p = mUnk_3dc;
    i = 0;
    if (i < mUnk_174) {
        s16 c0 = FX_SinCosTable_[(0x471c >> 4) * 2 + 1];
        s16 s0 = FX_SinCosTable_[(0x471c >> 4) * 2];
        s16 s1 = FX_SinCosTable_[(0x71c >> 4) * 2];
        s16 c1 = FX_SinCosTable_[(0x71c >> 4) * 2 + 1];
        for (; i < mUnk_174; i++, p++) {
            s32 r;
            p->mUnk_00 = data_020c20bc_inline(4) + 8;
            p->mUnk_02 = 0x7fff;
            p->mUnk_08 = (i % 16) * 18 + (func_0202cf6c_inline() % 16 - 8);
            p->mUnk_0c = ((i & 0xfff0) >> 4) * 24;
            p->mUnk_20 = (p->mUnk_08 + mUnk_190) << 12;
            p->mUnk_24 = (p->mUnk_0c + mUnk_194) << 12;
            r = ((func_0202cf6c_inline() % 7) << 11) + 0x3400;
            p->mUnk_28 = MUL_FIXED12_ROUNDED(r, c0);
            p->mUnk_2c = MUL_FIXED12_ROUNDED(r, s0);
            p->mUnk_10 = 0x40;
            p->mUnk_14 = 0x2800;
            p->mUnk_18 = s1;
            p->mUnk_1c = c1;
            p->mUnk_04 = func_0202cf6c_inline() % 4 + 2;
        }
    }
    p = mUnk_3e4;
    for (j = 0; j < mUnk_3d8; p++, j++) {
        p->mUnk_04 = 0;
        p->mUnk_00 = 31;
        p->mUnk_02 = 0x7fff;
        p->mUnk_08 = j * 8 + 32;
        p->mUnk_0c = 128;
        p->mUnk_20 = (p->mUnk_08 + mUnk_190) << 12;
        p->mUnk_24 = (p->mUnk_0c + mUnk_194) << 12;
        p->mUnk_28 = p->mUnk_2c = 0;
        p->mUnk_10 = p->mUnk_14 = 0x1000;
        func_02030fe4((struct Unk02030ad0 *) mUnk_104[1], &p->mUnk_30);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209bf68, &p->mUnk_40);
    }
    n = data_020c20bc_inline(16) + 0x80;
    for (i = 0; i < n; i++) {
        func_v29();
    }
    mUnk_170 = 1;
}

static inline void func_0202d824_inline(s32 a, s32 b, s32 c) {
    G3_Translate(a, b, c);
}

s32 CEnvEffectRain::func_v2(s32 a1, struct Unk020291bcB *a2) {
    struct Unk02023f64 v __attribute__((aligned(4)));
    struct Unk02023f64 *a = (struct Unk02023f64 *) a2;
    s32 x;
    s32 y;

    G3_RestoreMtx(0);
    v.mUnk_00 = a->mUnk_00 >> 12;
    v.mUnk_04 = a->mUnk_04 >> 12;
    x = v.mUnk_00 - 128;
    mUnk_190 = x;
    y = v.mUnk_04 - 96;
    mUnk_194 = y;
    func_0202d824_inline(x, y, a1 + mUnk_58);
    v.mUnk_00 = x;
    v.mUnk_04 = y;
    if (mUnk_170 == 0) {
        if (mUnk_f4 <= 2) {
            mUnk_f4++;
        } else {
            CEnvEffectBase::func_v18(mUnk_e8, -1);
            func_v27(0);
        }
    }
    return mUnk_58;
}

extern const struct Unk0209bdb8 data_0209bf68;

void CEnvEffectRain::func_0202d8d0(s32 a1, s32 a2) {
    s32 v3;
    struct Unk0202b3ecA *v2;
    s32 v1;

    v1 = mUnk_3d8;
    v2 = mUnk_3e4;
    v3 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        if (v2->mUnk_04 == 0) {
            v2->mUnk_20 = a1 + mUnk_190 << 0xc;
            v2->mUnk_24 = a2 + mUnk_194 << 0xc;
            v2->mUnk_08 = v2->mUnk_20 >> 0xc;
            v2->mUnk_0c = v2->mUnk_24 >> 0xc;
            func_02030fe4((struct Unk02030ad0 *) mUnk_104[1], &v2->mUnk_30);
            func_02030dc8((struct Unk0209bdb8 *) &data_0209bf68, &v2->mUnk_40);
            v2->mUnk_00 = 0xf;
            v2->mUnk_04 = 1;
            return;
        }
        v3++;
        v2++;
    } while (v3 < v1);
    return;
}

void CEnvEffectRain::func_v24(s32 a1) {
    func_020330b8(0, a1);
}

void CEnvEffectRain::func_v23(s32 a1) {
    func_020330b8(1, a1);
}

CEnvEffectRain::~CEnvEffectRain() {}

s32 func_02029298(...);
s32 func_0202da6c(...);

typedef s32 (*FN)(...);

extern const u8 data_0209bf74[];
extern const u8 data_0209bf75[];
extern const u8 data_0209bf76[];
extern const u8 data_0209bf77[];
extern const u8 data_0209bf90[];
extern const u8 data_0209bfb0[];
extern const u8 data_0209bfd0[];
extern const u8 data_0209bfd4[];
extern const u8 data_0209bfd8[];
extern const u8 data_0209bfdc[];
extern const u8 data_0209bfe0[];

extern const u8 data_0209bf7c[];
extern const u8 data_0209bf80[];
extern const u8 data_0209bf82[];
extern const u8 data_0209bf84[];

typedef s32 (*FN)(...);

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];
