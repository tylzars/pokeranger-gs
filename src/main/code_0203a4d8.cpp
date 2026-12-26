#include "unk_plain_types.h"
#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"
#include "main/code_0203577c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02012fe8.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02023f64.h"
#include "code_0207178c.h"
#include "matrix_4x3_basic_2.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "fixed_arctangent.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "registers.h"

inline CEnvEffectFilterBase::~CEnvEffectFilterBase() {}

extern const struct Unk0209bdb8 data_0209c260;
extern const struct Unk0209bdb8 data_0209c26a;
const struct Unk0209bdb8 data_0209c26a = {2, {0, 0}, 0x4d0, -64, 0};
const struct Unk0209bdb8 data_0209c260 = {1, {0, 0}, 0, 0x100, 0x4d0};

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


void CEnvEffectWaterGameFilter::func_v19() {
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c260, (struct Unk02030ad0B *) &mUnk_130);
    mUnk_13c.mUnk_04 = 0x1f;
    CEnvEffectBase::func_v18(1, -1);
    mUnk_e8 = 1;
}


void CEnvEffectWaterGameFilter::func_v20() {
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c26a, (struct Unk02030ad0B *) &mUnk_130);
    mUnk_e8 = 2;
}

s32 CEnvEffectWaterGameFilter::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectWaterGameFilter::~CEnvEffectWaterGameFilter() {}
