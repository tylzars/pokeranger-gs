#include "main/code_02033348.h"
#include "unk_plain_types.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02025778.h"
#include "main/code_0202b3ec.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "registers.h"
#include "main/code_02034a9c.h"
#include "main/code_02010000.h"
#include "main/code_02023f64.h"
#include "geometry_rotation_and_camera_matrices.h"

s32 func_02029298(...);
s32 func_02033c28(...);

extern const u8 data_0209c0dc[];
extern const u8 data_0209c0f0[];

typedef s32 (*FN)(...);

extern const u8 data_0209c0e6[];

s32 func_0203435c(...);

typedef s32 (*FN)(...);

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
    mUnk_3c8.mUnk_04 = 8;
    mUnk_58 = mUnk_174 = 0x90;
    mUnk_3d0 = (struct Unk02034e8cB *) func_020010ec(mUnk_3c8.mUnk_04 * 0x8, 4);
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
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    mUnk_74 = mUnk_f8->mUnk_06;
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    func_v27(0);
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
        FreeObject(v1);
        mUnk_198 = 0;
    }
    v2 = mUnk_19c;
    if (v2 != 0) {
        FreeObject(v2);
        mUnk_19c = 0;
    }
    v3 = mUnk_3d0;
    if (v3 != 0) {
        FreeObject(v3);
        mUnk_3d0 = 0;
    }
    v4 = mUnk_3d4;
    if (v4 != 0) {
        FreeObject(v4);
        mUnk_3d4 = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectSnow::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    while (TRUE) {
        if (v1 == a1) {
            return;
        }
        func_v29();
        v1++;
    }
}

void CEnvEffectSnow::func_v27(s32 a1) {
    switch (mUnk_7c) {
        case 0x19:
            mUnk_174 = 0x28;
            break;
        case 0x13:
            mUnk_174 = 0x60;
            break;
        case 0x1a:
            mUnk_174 = 0x30;
            break;
        case 0x1b:
            mUnk_174 = 0x40;
            break;
        case 0x1c:
            mUnk_174 = 0x70;
            break;
        case 0x14:
            mUnk_174 = 0x88;
            break;
        default:
            mUnk_174 = 0x60;
            break;
    }
    struct Unk02034e8c *b = mUnk_3d4;
    for (s32 i = 0; i < mUnk_174; i++, b++) {
        if (mUnk_7c == 0x13 || mUnk_7c == 0x19 || mUnk_7c == 0x1a || mUnk_7c == 0x1b || mUnk_7c == 0x1c ||
            mUnk_7c == 0x14) {
            mUnk_9c = 0x1f;
            func_02030fe4((struct Unk02030ad0 *) mUnk_104[data_020c20bc_inline(3)], &b->mUnk_28);
            b->mUnk_00 = i % 8;
        } else {
            mUnk_9c = 0x10;
        }
        b->mUnk_02 = mUnk_9c;
        b->mUnk_04 = 0x7fff;
        b->mUnk_08 = i % 16 * 0x12 + ((data_020c20bc_inline(0) & 0x7fff) % 16 - 8);
        if (mUnk_7c == 0x13 || mUnk_7c == 0x19) {
            b->mUnk_0c = ((i & 0xfff0) >> 4) * 0x28;
        } else {
            b->mUnk_0c = ((i & 0xfff0) >> 4) * 0x18;
        }
        b->mUnk_18 = (b->mUnk_08 + mUnk_190) << 0xc;
        b->mUnk_1c = (b->mUnk_0c + mUnk_194) << 0xc;
        s32 c;
        if (mUnk_7c == 0x14) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x4000;
        } else if (mUnk_7c == 0x1a) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x1c00;
        } else if (mUnk_7c == 0x1b) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x2800;
        } else if (mUnk_7c == 0x1c) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x3400;
        } else if (mUnk_7c == 0x13 || mUnk_7c == 0x19) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x100 + 0x400;
        } else {
            c = (data_020c20bc_inline(0) & 0x7fff) % 7 * 0x40 + 0x10;
        }
        s32 d;
        switch (mUnk_7c) {
            case 0x14:
                d = 0x2000;
                break;
            case 0x1a:
                d = 0x3555;
                break;
            case 0x1b:
                d = 0x2ccd;
                break;
            case 0x1c:
                d = 0x2aab;
                break;
            default:
                d = 0x4000;
                break;
        }
        b->mUnk_20 = FX_Mul(c, FX_SinCosTable_[(d >> 4) * 2 + 1]);
        b->mUnk_24 = FX_Mul(c, FX_SinCosTable_[(d >> 4) * 2]);
        switch (mUnk_7c) {
            case 0x14:
                d = 0x6aab;
                break;
            case 0x1a:
                d = 0x6000;
                break;
            case 0x1b:
                d = 0x5b06;
                break;
            case 0x1c:
                d = 0x5555;
                break;
            default:
                d = 0;
                break;
        }
        b->mUnk_10 = FX_SinCosTable_[(d >> 4) * 2];
        b->mUnk_14 = FX_SinCosTable_[(d >> 4) * 2 + 1];
    }
    struct Unk02034e8cB *e = mUnk_3d0;
    for (s32 i = 0; i < mUnk_3c8.mUnk_04; i++, e++) {
        e->mUnk_00 = data_020c20bc_inline(0x40) * 0x3ff;
        if (mUnk_7c == 0x14) {
            e->mUnk_02 = 0x100;
        } else if (mUnk_7c == 0x13 || mUnk_7c == 0x19) {
            e->mUnk_02 = 0x200;
        } else {
            e->mUnk_02 = 0;
        }
        e->mUnk_04 = 0;
    }
    s32 f = data_020c20bc_inline(0x10) + 0x80;
    for (s32 i = 0; i < f; i++) {
        func_v29();
    }
    mUnk_170 = 1;
}

// non-matching: regs
static inline s32 func_02034a9c_inline() {
    return MATH_Rand16_i(&gRandContext, 0) & 0x7fff;
}
void CEnvEffectSnow::func_v29() {
    struct Unk02034e8cB *w = mUnk_3d0;
    for (s32 k = 0; k < mUnk_3c8.mUnk_04; k++, w++) {
        w->mUnk_00 = w->mUnk_00 + w->mUnk_02;
        s32 v3 = mUnk_7c;
        if (!(v3 != 0x14 && (u32) (v3 - 0x1a) > 2)) {
            w->mUnk_04 = ((struct Unk0209cb44_7 *) &FX_SinCosTable_)[w->mUnk_00 >> 4].mUnk_00;
        } else if (v3 == 0x13) {
            w->mUnk_04 = (s32) (((s64) ((struct Unk0209cb44_7 *) &FX_SinCosTable_)[w->mUnk_00 >> 4].mUnk_00 << 0xc) /
                                (s64) (k + 2 << 0xc));
        }
    }
    s32 f;
    struct Unk02034e8cB *w3;
    struct Unk02034e8c *p;
    s32 i;
    s32 x;
    s32 y;
    f = mUnk_184 % 8;
    x = mUnk_190;
    y = mUnk_194;
    w3 = mUnk_3d0;
    p = mUnk_3d4;
    for (i = 0; i < mUnk_174; i++, p++) {
        s32 a = p->mUnk_18 + p->mUnk_20;
        s32 b = p->mUnk_1c + p->mUnk_24;
        p->mUnk_18 = a;
        p->mUnk_1c = b;
        p->mUnk_18 += w3[p->mUnk_00].mUnk_04;
        p->mUnk_08 = (p->mUnk_18 >> 0xc) - x;
        p->mUnk_0c = (p->mUnk_1c >> 0xc) - y;
        if (i % 8 == f) {
            if (p->mUnk_0c < -0x20) {
                p->mUnk_1c = y + (func_02034a9c_inline() % 16 + 0xc8) << 0xc;
            } else if (p->mUnk_0c > 0xe0) {
                p->mUnk_1c = y + (-8 - func_02034a9c_inline() % 16) << 0xc;
            }
            if (p->mUnk_08 < -0x20) {
                p->mUnk_18 = x + (func_02034a9c_inline() % 16 + 0x108) << 0xc;
            } else if (p->mUnk_08 > 0x120) {
                p->mUnk_18 = x + (-8 - func_02034a9c_inline() % 16) << 0xc;
            }
        }
    }
    mUnk_9e = func_020331c4();
    mUnk_184 = mUnk_184 + 1;
    mUnk_f4 = mUnk_f4 + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectSnow::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk02034e8c *v3;
    s32 v2;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    IDrawableListener *v8;

    v1 = p1;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        v2 = 0;
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = v2;
        reg_G3_MTX_MODE = 1;
        v3 = mUnk_3d4;
        while (v2 < mUnk_174) {
            reg_G3_MTX_PUSH = 0;
            mUnk_cc.mUnk_0a = v3->mUnk_28.mUnk_08;
            mUnk_cc.mUnk_08 = v3->mUnk_28.mUnk_0a;
            func_02029424(&mUnk_cc, 0);
            v4 = v3->mUnk_02;
            v5 = mUnk_9e;
            if (v4 > v5) {
                mUnk_a8.mUnk_18 = v5;
            } else {
                mUnk_a8.mUnk_18 = v4;
            }
            func_020292c4(&mUnk_a8);
            MI_SendGXCommand(3, mUnk_1c, mUnk_24);
            v6 = v3->mUnk_0c;
            reg_G3_MTX_TRANS = v3->mUnk_08;
            reg_G3_MTX_TRANS = v6;
            reg_G3_MTX_TRANS = 0;
            G3_RotZ(v3->mUnk_10, v3->mUnk_14);
            v7 = mUnk_124.mUnk_00.mUnk_10;
            reg_G3_MTX_SCALE = mUnk_124.mUnk_00.mUnk_0c;
            reg_G3_MTX_SCALE = v7;
            reg_G3_MTX_SCALE = 0x1000;
            MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
            reg_G3_MTX_POP = 1;
            v3++;
            v2++;
        }
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 1;
    }
    v8 = v1;
    if (!v8) {
        return;
    }
    v8->func_v0();
}

void CEnvEffectSnow::func_v24(s32 a1) {
    func_020330b8(0, a1);
}

void CEnvEffectSnow::func_v23(s32 a1) {
    func_020330b8(1, a1);
}

void CEnvEffectSnow::func_v28() {}

s32 CEnvEffectSnow::func_v2(s32 a1, struct UnkS32x2 *a2) {
    reg_G3_MTX_RESTORE = 0;
    volatile Unk020031ac origin;
    s32 px = a2->mUnk_00 >> 12;
    s32 py = a2->mUnk_04 >> 12;
    s32 x = px - 128;
    s32 y = py - 96;
    mUnk_190 = x;
    mUnk_194 = y;
    s32 z = a1 + mUnk_58;
    origin.mUnk_00 = px;
    reg_G3_MTX_TRANS = x;
    origin.mUnk_04 = py;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    origin.mUnk_00 = x;
    origin.mUnk_04 = y;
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

CEnvEffectSnow::~CEnvEffectSnow() {}

CEnvEffectVolcano::CEnvEffectVolcano() {
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
    mUnk_170 = 0;
    mUnk_e8 = 1;
}

void CEnvEffectVolcano::func_v30(s32 a1) {
    mUnk_7c = a1;
    func_v6();
}

void CEnvEffectVolcano::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_78 = v1;
    mUnk_100 = v1;
    do {
        mUnk_104[v1] = 0;
        mUnk_114[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_174 = 0x20;
    mUnk_3c8.mUnk_04 = 0x20;
    mUnk_58 = mUnk_174;
    mUnk_3d0 = (int) (func_020010ec(mUnk_174 * 0xc, 4));
    mUnk_3d4 = (struct Unk02035dcc_2 *) func_020010ec(mUnk_174 * 0x3c, 4);
}

void CEnvEffectVolcano::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));

    mUnk_100 = p1->mUnk_28;
    if (p1->mUnk_4e == 5) {
        mUnk_58 = 0x10;
        mUnk_174 = 0x10;
    }
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_104[v1] = p1->mUnk_2c[v1];
        mUnk_114[v1] = p1->mUnk_3c[v1];
    }
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    mUnk_74 = mUnk_f8->mUnk_06;
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    func_v27(1);
    mUnk_170 = 0;
    mUnk_3c8.mUnk_00 = 1;
    mUnk_180 = 1;
    mUnk_184 = 1;
    func_020305c4(mUnk_fc, &mUnk_124);
    func_02030ad0(mUnk_f8, &mUnk_164, 1);
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    func_02033214();
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectVolcano::func_v9() {
    void *v1;
    void *v2;
    s32 v3;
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
    v3 = mUnk_3d0;
    if (v3 != 0) {
        FreeObject((void *) v3);
        mUnk_3d0 = 0;
    }
    v4 = mUnk_3d4;
    if (v4 != 0) {
        FreeObject(v4);
        mUnk_3d4 = 0;
    }
    mUnk_70 = 0;
}
