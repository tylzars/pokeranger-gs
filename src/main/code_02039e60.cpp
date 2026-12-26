#include "main/code_02039e60.h"
#include "code_0207178c.h"
#include "fixed_arctangent.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02033348.h"
#include "main/code_02037054.h"
#include "main/code_02037c78.h"
#include "main/code_020392e4.h"
#include "matrix_4x3_basic_2.h"
#include "mi_dma_itcm.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0203271c.h"
#include "registers.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

const struct Unk0209bdb8 data_0209c1f2 = {1, {0, 0}, 0, 0x400, 0x1000};
const struct Unk0209bdb8 data_0209c260 = {1, {0, 0}, 0, 0x100, 0x4d0};
const struct Unk0209bdb8 data_0209c26a = {2, {0, 0}, 0x4d0, -64, 0};

inline CEnvEffectFilterBase::~CEnvEffectFilterBase() {}

// non-matching: size, frame
static inline s32 func_02039e60_inline(s32 x, s32 y) {
    return FX_Atan2Idx(x, y);
}

// non-matching: order
void func_02039e60(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    if (a1->mUnk_40 != 0) {
        a2->mUnk_00 = 0;
        a1->mUnk_46 += a1->mUnk_64;
        u16 end = a1->mUnk_48 + a1->mUnk_64;
        if (a1->mUnk_46 >= a1->mUnk_48 && a1->mUnk_46 < end) {
            a1->mUnk_46 = a1->mUnk_4a;
        }
        if (--a1->mUnk_40 != 0) {
            return;
        }
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
        func_02030fe4(a0->mUnk_104, (struct Unk02030fe4 *) a2->mUnk_48);
        func_02031054((struct Unk02030fe4 *) a2->mUnk_48, 0x10);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1f2, (struct Unk02030ad0B *) a2->mUnk_98);
        a2->mUnk_06 = 0;
        a1->mUnk_54 = a1->mUnk_50 + (u16) (s32) data_020c20bc_inline(a1->mUnk_52 - a1->mUnk_50) << 0xc;
        return;
    }
    s32 idx = a1->mUnk_46 >> 4 << 1;
    s32 sin = FX_SinCosTable_[idx];
    s32 cos = FX_SinCosTable_[idx + 1];
    a1->mUnk_10 = (s32) (((s64) a1->mUnk_54 * sin + 0x800) >> 12);
    a1->mUnk_14 = (s32) (((s64) a1->mUnk_54 * cos + 0x800) >> 12);

    struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
    u8 mtx[48];
    struct Vec3 dst;
    struct Vec3 src;
    s32 angle = a1->mUnk_3c;
    src.x = pos.mUnk_00;
    src.y = 0;
    src.z = pos.mUnk_04;
    MTX_Identity43_(mtx);
    angle <<= 0xc;
    MTX_RotX43_(mtx, FX_SinCosTable_[DEG_TO_ANGLE(angle) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(angle) >> 4 << 1) + 1]);
    MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
    s32 y = a1->mUnk_04 + dst.z;
    a2->mUnk_38 = a1->mUnk_00 + dst.x;
    a2->mUnk_3c = y;
    s32 dx, dy;
    dx = a2->mUnk_38 >> 0xc;
    dy = a1->mUnk_74 + (y >> 0xc);
    dx -= a1->mUnk_00 >> 0xc;
    dy -= a1->mUnk_04 >> 0xc;
    s32 k = (u16) (FX_Atan2Idx(dx, dy) + 0x8000) >> 4;
    s32 c = FX_SinCosTable_[k * 2 + 1];
    a2->mUnk_30 = FX_SinCosTable_[k * 2];
    a2->mUnk_34 = c;
    if (a1->mUnk_6c == 0) {
        a2->mUnk_58 = 0;
        a1->mUnk_6c = 1;
    }
    if (func_02030888((struct Unk020305c4B *) (&a2->mUnk_58)) == 1) {
        a1->mUnk_40 = data_020c20bc_inline(a1->mUnk_76) + 4;
    }
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    a2->mUnk_00 = a2->mUnk_9c;
}

// non-matching: order
void func_0203a14c(struct Unk0203a14cZ *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    if (a1->mUnk_40 != 0) {
        a2->mUnk_00 = 0;
        a1->mUnk_46 += a1->mUnk_64;
        u16 end = a1->mUnk_48 + a1->mUnk_64;
        if (a1->mUnk_46 >= a1->mUnk_48 && a1->mUnk_46 < end) {
            a1->mUnk_46 = a1->mUnk_4a;
        }
        if (--a1->mUnk_40 != 0) {
            return;
        }
        u16 n = data_020c20bc_inline(2);
        func_020305c4(a0->mUnk_114[n], (struct Unk020305c4B *) (&a2->mUnk_58));
        func_02030fe4(a0->mUnk_104[n], (struct Unk02030fe4 *) a2->mUnk_48);
        func_02031054((struct Unk02030fe4 *) a2->mUnk_48, 0x10);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1f2, (struct Unk02030ad0B *) a2->mUnk_98);
        a2->mUnk_06 = n;
        a1->mUnk_54 = a1->mUnk_50 + (u16) (s32) data_020c20bc_inline(a1->mUnk_52 - a1->mUnk_50) << 0xc;
        a1->mUnk_3a = 0;
        return;
    }
    s32 idx = a1->mUnk_46 >> 4 << 1;
    s32 sin = FX_SinCosTable_[idx];
    s32 cos = FX_SinCosTable_[idx + 1];
    a1->mUnk_10 = (s32) (((s64) a1->mUnk_54 * sin + 0x800) >> 12);
    a1->mUnk_14 = (s32) (((s64) a1->mUnk_54 * cos + 0x800) >> 12);

    struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
    u8 mtx[48];
    struct Vec3 dst;
    struct Vec3 src;
    s32 angle = a1->mUnk_3c;
    src.x = pos.mUnk_00;
    src.y = 0;
    src.z = pos.mUnk_04;
    MTX_Identity43_(mtx);
    angle <<= 0xc;
    MTX_RotX43_(mtx, FX_SinCosTable_[DEG_TO_ANGLE(angle) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(angle) >> 4 << 1) + 1]);
    MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
    s32 y = a1->mUnk_04 + dst.z;
    a2->mUnk_38 = a1->mUnk_00 + dst.x;
    a2->mUnk_3c = y;
    s32 dx, dy;
    dx = a2->mUnk_38 >> 0xc;
    dy = a1->mUnk_74 + (y >> 0xc);
    dx -= a1->mUnk_00 >> 0xc;
    dy -= a1->mUnk_04 >> 0xc;
    s32 k = (u16) (s32) FX_Atan2Idx(dx, dy) >> 4;
    s32 c = FX_SinCosTable_[k * 2 + 1];
    a2->mUnk_30 = FX_SinCosTable_[k * 2];
    a2->mUnk_34 = c;
    if (a1->mUnk_6c == 0) {
        a2->mUnk_58 = 0;
        a1->mUnk_6c = 1;
    }
    if (a1->mUnk_3a == 1) {
        if (a1->mUnk_40 == 0 && func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1) == 1) {
            a1->mUnk_40 = a1->mUnk_42 + data_020c20bc_inline((u16) (s32) a1->mUnk_43);
        }
    } else if (a2->mUnk_4d - 1 == a2->mUnk_4c && (a2->mUnk_49 & 1) != 0) {
        func_02030d34((struct Unk0209bdb8 *) &data_0209c1de, (struct Unk02030ad0B *) a2->mUnk_98, a2->mUnk_9c);
        a1->mUnk_3a = 1;
    } else {
        func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    }
    a2->mUnk_00 = a2->mUnk_9c;
}

void CEnvEffMassEmitter::func_v24(s32 a1) {}

void CEnvEffMassEmitter::func_v23(s32 a1) {}

void CEnvEffMassEmitter::func_v28() {}

CEnvEffectWaterGameFilter::CEnvEffectWaterGameFilter() {}

void CEnvEffectWaterGameFilter::func_v7(struct Unk02033348B *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    mUnk_7c = b1->mUnk_28;
    mUnk_148 = b1->mUnk_2c;
    mUnk_14c = b1->mUnk_30;
    mUnk_a8.mUnk_20 = b1->mUnk_34;
    mUnk_a8.mUnk_18 = b1->mUnk_20;
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
    mUnk_a8.mUnk_08 = 3;
    mUnk_a8.mUnk_0c = 0;
    ((CEnvEffectBase *) this)->func_020292c4((struct Unk02029298B *) &mUnk_a8);
    mUnk_e8 = 0;
    ((CEnvEffectBase *) this)->CEnvEffectBase::func_v18(0, -1);
    func_02030cc8(1, (struct Unk02030ad0B *) &mUnk_130);
    func_02030a88(1, (struct Unk02030a88 *) &mUnk_13c);
    mUnk_ec = 0;
    mUnk_150 = 0;
    mUnk_148 = b1->mUnk_2c;
    mUnk_14c = b1->mUnk_30;
}

void CEnvEffectWaterGameFilter::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v27();
    }
}

void CEnvEffectWaterGameFilter::func_v27() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_e8;
    if (v1 != 0 && (v1 == 1 || v1 == 2) && func_02030e3c((struct Unk02030ad0B *) &mUnk_130, 0) == 1) {
        if (mUnk_e8 == 2) {
            CEnvEffectBase::func_v18(0, -1);
            mUnk_13c.mUnk_04 = 0;
        }
        mUnk_e8 = 0;
    }
    mUnk_a8.mUnk_18 = mUnk_130.mUnk_04;
    func_020292c4(&mUnk_a8);
    v2 = mUnk_ec + 1;
    v3 = v2 << 0xc;
    s32 k = 0x80000;
    v4 = (s32) (((s64) v3 * k + 0x800) >> 12);
    mUnk_ec = v2;
    mUnk_150 = v4;
    if (v4 <= 0x1000000 && v4 >= (s32) 0xff000000) {
        return;
    }
    mUnk_150 = 0;
    mUnk_ec = 0;
}

void CEnvEffectWaterGameFilter::func_v3(IDrawableListener *a1) {
    s32 v1;
    s32 v2;

    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        MI_SendGXCommand(3, mUnk_1c, mUnk_24);
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        v1 = mUnk_14c;
        reg_G3_MTX_SCALE = mUnk_148;
        reg_G3_MTX_SCALE = v1;
        reg_G3_MTX_SCALE = 0;
        v2 = mUnk_150;
        reg_G3_MTX_TRANS = 0;
        reg_G3_MTX_TRANS = v2;
        reg_G3_MTX_TRANS = 0;
        reg_G3_MTX_MODE = 1;
        MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 1;
    }
    if (a1 != 0) {
        a1->func_v0();
    }
}

extern const struct Unk0209bdb8 data_0209c260;

void CEnvEffectWaterGameFilter::func_v19() {
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c260, (struct Unk02030ad0B *) &mUnk_130);
    mUnk_13c.mUnk_04 = 0x1f;
    CEnvEffectBase::func_v18(1, -1);
    mUnk_e8 = 1;
}

extern const struct Unk0209bdb8 data_0209c26a;

void CEnvEffectWaterGameFilter::func_v20() {
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c26a, (struct Unk02030ad0B *) &mUnk_130);
    mUnk_e8 = 2;
}

s32 CEnvEffectWaterGameFilter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectWaterGameFilter::~CEnvEffectWaterGameFilter() {}

CEnvEffectEventSign::CEnvEffectEventSign() {}

void CEnvEffectEventSign::func_v6() {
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
    mUnk_174 = 1;
    mUnk_58 = 1;
    mUnk_198 = (struct Unk0203b020Z *) (func_020010ec(mUnk_174 * 0x60, 4));
    mUnk_19c = (struct Unk0203ad40B *) (func_020010ec(mUnk_174 * 0x60, 4));
}

void CEnvEffectEventSign::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));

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
    ((UnkVirtuals *) this)->func_v5(p1->mUnk_74);
    ::func_02029624(this, p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, (struct Unk02030ad0 *) p1->mUnk_10);
    func_020305c4(mUnk_fc, &mUnk_124);
    func_02030ad0(mUnk_f8, &mUnk_164, 1);
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    func_02029290(1);
    mUnk_a8.mUnk_14 = 0x30;
    ((UnkVirtuals *) this)->func_v27(0);
}

void CEnvEffectEventSign::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v29();
    }
}
