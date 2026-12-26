#include "main/code_02033ff8.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203068c.h"
#include "main/code_02033348.h"
#include "cache_flush_and_invalidate.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

extern const u8 data_0209c108[];
const u8 data_0209c112[10] = {1, 0, 0, 0, 1, 0, 0, 8, 0, 0x10};
const u8 data_0209c11c[10] = {2, 0, 0, 0, 0, 0x10, 0, 0xf8, 0, 0};
const u8 data_0209c126[10] = {1, 0, 0, 0, 1, 0, 0x30, 0, 0, 0xc};
const u8 data_0209c108[10] = {3, 0, 0, 0, 0, 0, 0x40, 0, 0, 8};

s32 CEnvEffectFilterBase::func_02033ff8() {
    u32 v1;

    func_02030e3c(&mUnk_13c, 0);
    v1 = mUnk_13c.mUnk_04;
    if (v1 > 1) {
        CEnvEffectBase::func_v18(1, -1);
    } else {
        CEnvEffectBase::func_v18(0, -1);
    }
    return v1;
}

void CEnvEffectFilterBase::func_02034048() {
    func_02030a88(0x1000, (struct Unk02030a88 *) &mUnk_13c);
}

#pragma auto_inline on
CEnvEffectFilterBase::~CEnvEffectFilterBase() {}
#pragma auto_inline reset

CEnvEffectFilter::CEnvEffectFilter() {}

extern const u8 data_0209c108[];
extern const u8 data_0209c112[];
extern const u8 data_0209c126[];

void CEnvEffectFilter::func_v7(struct Unk02033348B *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    s32 v1;

    mUnk_e8 = b1->mUnk_24;
    mUnk_7c = b1->mUnk_28;
    v1 = mUnk_e8;
    if (v1 == 1) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c112, &mUnk_130);
        mUnk_a8.mUnk_20 = 0;
        mUnk_a8.mUnk_18 = 1;
    } else if (v1 == 3) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c108, &mUnk_130);
        mUnk_a8.mUnk_20 = 0x109f;
        mUnk_a8.mUnk_18 = 1;
    } else if (v1 == 4) {
        mUnk_a8.mUnk_20 = 0x211f;
        mUnk_a8.mUnk_18 = b1->mUnk_20;
    } else if (v1 == 7) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c126, &mUnk_130);
        mUnk_a8.mUnk_20 = b1->mUnk_34;
        mUnk_a8.mUnk_18 = b1->mUnk_20;
    } else {
        mUnk_a8.mUnk_20 = 0x7fff;
        mUnk_a8.mUnk_18 = 0x1e;
    }
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
}

void CEnvEffectFilter::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    while (TRUE) {
        if (v1 == (s32) a1) {
            return;
        }
        func_v27();
        v1++;
    }
}

void CEnvEffectFilter::func_v27() {
    s32 v1;

    v1 = mUnk_e8;
    if (v1 == 1 || v1 == 3 || v1 == 7 || v1 == 2) {
        CEnvEffectBase::func_v18(1, -1);
        func_02030e3c(&mUnk_130, 0);
        mUnk_a8.mUnk_18 = mUnk_130.mUnk_04;
        func_020292c4((struct Unk02029298B *) &mUnk_a8);
        if (mUnk_e8 == 2 && mUnk_a8.mUnk_18 <= 1) {
            mUnk_0c = 1;
        }
    }
    mUnk_ec = mUnk_ec + 1;
}

extern const u8 data_0209c11c[];

void CEnvEffectFilter::func_v20() {
    func_02030dc8((struct Unk0209bdb8 *) data_0209c11c, &mUnk_130);
    mUnk_e8 = 2;
}

void CEnvEffectFilter::func_v24(s32 a1) {
    func_02033eb0(0, a1);
}

void CEnvEffectFilter::func_v23(s32 a1) {
    func_02033eb0(1, a1);
}

s32 CEnvEffectFilter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectFilter::func_v3(IDrawableListener *a1) {
    s32 a0 = (s32) this;
    CEnvEffectFilterBase::func_v3(a1);
}

CEnvEffectFilter::~CEnvEffectFilter() {}

CEnvEffectSpot::CEnvEffectSpot() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectSpot::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_58 = 0x28;
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_f0 = 0;
    func_0203435c(-0x40, -0x40, 0x80, 0x80);
}

void CEnvEffectSpot::func_0203435c(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;

    mUnk_88 = a1;
    mUnk_8c = a2;
    mUnk_90 = a3;
    mUnk_94 = a4;
    v1 = mUnk_90;
    mUnk_98 = v1 / 2;
    v2 = mUnk_94;
    mUnk_9a = v2 / 2;
}

void CEnvEffectSpot::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    mUnk_88 = a1->mUnk_00 >> 0xc;
    mUnk_8c = a1->mUnk_04 >> 0xc;
}

void CEnvEffectSpot::func_v11(struct Unk0202bd34B *a1, s32 a2) {
    s32 v1;

    v1 = ((s64) a1->mUnk_00 & -0x1000) / mUnk_90;
    mUnk_ec = v1;
    mUnk_e8 = MUL_FIXED12_ROUNDED(v1, 2);
}

s32 func_0203435c(...);

static inline void SetUnkF0_02034400(CEnvEffectSpot *a0, s32 x) {
    if (!x) {
        a0->mUnk_f0 = 0;
    } else {
        a0->mUnk_f0 = 1;
    }
}

#pragma opt_propagation off
void CEnvEffectSpot::func_v7(struct Unk02033348B *a1) {
    struct Unk02034400 *p1 = (struct Unk02034400 *) a1;
    s32 v1;
    struct Unk020292c4B *v2;
    struct Unk020292c4C *v3;
    struct Unk020293ecB sp4;
    s32 n;

    func_0203435c(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10, p1->mUnk_14);
    SetUnkF0_02034400(this, p1->mUnk_18);
    n = 8;
    v2 = p1->mUnk_00;
    v3 = (struct Unk020292c4C *) p1->mUnk_04;
    mUnk_f8[1] = v2;
    mUnk_100[1] = v3;
    mUnk_f8[0] = (struct Unk020292c4B *) p1->mUnk_24;
    mUnk_100[0] = (struct Unk020292c4C *) p1->mUnk_28;
    mUnk_80 = n << v2->mUnk_20;
    mUnk_84 = n << v2->mUnk_24;
    mUnk_ec = 0x1000;
    mUnk_e8 = 0x800;
    mUnk_f4 = 0x3f;
    mUnk_a8.mUnk_00 = v2;
    mUnk_a8.mUnk_04 = v3;
    mUnk_a8.mUnk_14 = mUnk_f4;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = p1->mUnk_20;
    mUnk_a8.mUnk_1c = 0x800;
    mUnk_a8.mUnk_20 = 0x7ed6;
    func_02029298(&mUnk_a8);
    sp4.mUnk_02 = 2;
    sp4.mUnk_00 = 0;
    sp4.mUnk_0a = 0;
    sp4.mUnk_08 = 0;
    sp4.mUnk_14 = 0;
    sp4.mUnk_18 = 0;
    sp4.mUnk_04 = ((n * 2 + 3) & ~3) + n * 8 + 32;
    sp4.mUnk_0c = mUnk_90;
    sp4.mUnk_0e = mUnk_90;
    sp4.mUnk_10 = mUnk_80;
    sp4.mUnk_12 = mUnk_84;
    func_020293ec(&sp4, 0);
}
#pragma opt_propagation reset

void CEnvEffectSpot::func_v9() {
    CEnvEffectBase::func_v9();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectSpot::func_v8(u32 a1) {
    mUnk_70 = (u16) (++mUnk_70);
}

typedef s32 (*FN)(...);

static inline void TranslateMtx_inline(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

void CEnvEffectSpot::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    IDrawableListener *v12;

    v1 = p1;
    if (mUnk_10 == 1) {
        if (mUnk_3c[0] != 0) {
            for (v2 = 0; v2 < 2; v2++) {
                reg_G3_MTX_MODE = 3;
                reg_G3_MTX_IDENTITY = 0;
                reg_G3_MTX_MODE = 1;
                mUnk_a8.mUnk_00 = (Unk020292c4B *) (mUnk_f8[v2]);
                mUnk_a8.mUnk_04 = (Unk020292c4C *) (mUnk_100[v2]);
                if (v2 == 0) {
                    mUnk_a8.mUnk_18 = 0x1f;
                    mUnk_a8.mUnk_1c = 0;
                } else {
                    mUnk_a8.mUnk_18 = 1;
                    mUnk_a8.mUnk_1c = 0x800;
                }
                func_020292c4(&mUnk_a8);
                DC_FlushRange((const void *) mUnk_1c, mUnk_24);
                MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
                reg_G3_MTX_PUSH = 0;
                v3 = mUnk_ec;
                v4 = mUnk_98 << 0xc;
                v5 = mUnk_9a << 0xc;
                if (v2 == 0) {
                    v11 = v3 + mUnk_e8;
                    v6 = FX_SinCosTable_[((u16) (mUnk_70 << 8) >> 4) * 2];
                    v3 = v11 + (MUL_FIXED12_ROUNDED(v6, 0x114) + 0x114);
                }
                v7 = MUL_FIXED12_ROUNDED(v4, v3);
                v8 = MUL_FIXED12_ROUNDED(v5, v3);
                v11 = v7 >> 0xc;
                v9 = v8 >> 0xc;
                TranslateMtx_inline(mUnk_88 - v11, mUnk_8c - v9, 0);
                TranslateMtx_inline(v11, v9, 0);
                TranslateMtx_inline(-v11, -v9, 0);
                reg_G3_MTX_SCALE = v3;
                reg_G3_MTX_SCALE = v3;
                reg_G3_MTX_SCALE = 0x1000;
                MI_SendGXCommand(3, (const void *) mUnk_28[0], mUnk_3c[0]);
                reg_G3_MTX_POP = 1;
            }
        }
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 1;
    }
    v12 = v1;
    if (!v12) {
        return;
    }
    v12->func_v0();
}

s32 CEnvEffectSpot::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

s32 CEnvEffectSpot::func_v4() {
    return 0xe8;
}

CEnvEffectSpot::~CEnvEffectSpot() {}

CEnvEffectSnow::CEnvEffectSnow() {
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
    mUnk_170 = 0;
    mUnk_e8 = 1;
}

void CEnvEffectSnow::func_v30(s32 a1) {
    mUnk_7c = a1;
    func_v6();
}

void CEnvEffectSnow::func_v6() {
    s32 i;

    CEnvEffectBase::func_v6();
    mUnk_170 = 0;
    mUnk_78 = 0;
    mUnk_100 = 0;
    for (i = 0; i < 4; i++) {
        mUnk_104[i] = 0;
        mUnk_114[i] = 0;
    }
    mUnk_3cc = 8;
    mUnk_58 = mUnk_174 = 0x90;
    mUnk_3d0 = (struct Unk02034e8cB *) func_020010ec(mUnk_3cc * 0x8, 4);
    mUnk_3d4 = (struct Unk02034e8c *) func_020010ec(mUnk_174 * 0x38, 4);
}

void CEnvEffectSnow::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));
    s32 *v2;
    struct Unk0203489cZ **v3;
    s32 v4;

    mUnk_100 = p1->mUnk_28;
    v1 = 0;
    while (v1 < 4) {
        mUnk_104[v1] = p1->mUnk_2c[v1];
        mUnk_114[v1] = p1->mUnk_3c[v1];
        v1++;
    }
    ::func_02029678(this, p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    mUnk_74 = mUnk_f8->mUnk_06;
    ::func_02029624(this, p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    ((UnkVirtuals *) this)->func_v27(0);
    mUnk_170 = 0;
    mUnk_184 = 1;
    func_020305c4(mUnk_fc, &mUnk_124);
    v4 = mUnk_7c;
    if (v4 == 0x14) {
        mUnk_124.mUnk_00.mUnk_0c = 0x1400;
        mUnk_124.mUnk_00.mUnk_10 = 0x2000;
    } else if (v4 == 0x1b) {
        mUnk_124.mUnk_00.mUnk_0c = 0x1000;
        mUnk_124.mUnk_00.mUnk_10 = 0x1400;
    } else if (v4 == 0x1c) {
        mUnk_124.mUnk_00.mUnk_0c = 0x1400;
        mUnk_124.mUnk_00.mUnk_10 = 0x1800;
    }
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    func_02033214();
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectSnow::func_v9() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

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
    v3 = mUnk_3d0;
    if (v3 != 0) {
        func_0200119c(v3);
        mUnk_3d0 = 0;
    }
    v4 = mUnk_3d4;
    if (v4 != 0) {
        func_0200119c(v4);
        mUnk_3d4 = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectSnow::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    while (TRUE) {
        if (v1 == (s32) a1) {
            return;
        }
        func_v29();
        v1++;
    }
}
