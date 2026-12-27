#include "unk_plain_types.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0202f1a4.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CEnvEffectEmitter::CEnvEffectEmitter() {}

CEnvEffectEmitter::~CEnvEffectEmitter() {
    func_v6();
}

void CEnvEffectEmitter::func_v4(struct Unk0202ef24V *a1) {
    CEnvEffectEmitterBase::func_v4(a1);
    mUnk_cc = 0;
}

void CEnvEffectEmitter::func_v5(EnvEffectParams *a1, Unk020268d4 *a2) {
    Unk0202f5f4 *v1;
    s32 v2 __attribute__((aligned(4)));
    s32 v3;

    func_v6();
    mUnk_10 = 1;
    mUnk_08 = 1;
    mUnk_04 = 0;
    mUnk_1c = a1->mEffectId;
    mUnk_88[0] = a2->mUnk_10;
    mUnk_98[0] = a2->mUnk_14;
    mUnk_60 = a1->mPosition.mUnk_00;
    mUnk_64 = a1->mPosition.mUnk_04;
    mUnk_68.mUnk_00 = a1->mEndPosition.mUnk_00;
    mUnk_68.mUnk_04 = a1->mEndPosition.mUnk_04;
    mUnk_84 = 1;
    mUnk_18 = a1->mDuration;
    mUnk_20 = a1->mScaleX;
    mUnk_24 = a1->mScaleY;
    mUnk_78 = a1->mSortsByY;
    mUnk_7c = a1->mDrawOrder;
    mUnk_70 = mUnk_60;
    mUnk_74 = mUnk_64;
    mUnk_58 = a1->mAngle;
    if (mUnk_18 == 0) {
        mUnk_10 = 0;
        v3 = a1->mTravelFrames;
    } else {
        v3 = a1->mDuration;
    }
    mUnk_18 = v3;
    mUnk_a8[0] = &mUnk_2c;
    v1 = mUnk_a8[0];
    v1->mUnk_10 = a1->mUnk_64;
    v1->mUnk_18 = a1->mSpeed;
    v2 = 0;
    while (v2 < 3) {
        ((u16 *) v1)[v2++] = a1->mParamIndex;
    }
    v1->mUnk_11 = 1;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    mUnk_28 = v1->mUnk_18;
    mUnk_b8 = 0;
    mUnk_bc = 0;
    mUnk_cc = 1;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
}

void CEnvEffectEmitter::func_v6() {}

void CEnvEffectEmitter::func_v7(s32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        CEnvEffectEmitter::func_v8();
    }
}

static inline u16 func_0202f304_inline(u16 a0) {
    u32 v1;

    v1 = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    gRandContext.mValue = v1;
    if (a0 == 0) {
        return v1 >> 0x10;
    }
    return ((v1 >> 0x10) * a0) >> 0x10;
}

static inline void CopyPt_i(Unk020031ac *d, const Unk020031ac *s) {
    d->mUnk_00 = s->mUnk_00;
    d->mUnk_04 = s->mUnk_04;
}
void CEnvEffectEmitter::func_v8() {
    struct Unk0202f5f4 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 i;
    s32 v6;
    s32 v7;

    if (mUnk_08 == 1) {
        v1 = mUnk_a8[0];
        if (mUnk_bc % v1->mUnk_10 == 0) {
            EnvEffectParams v2 __attribute__((aligned(4)));

            if (mUnk_d0 == 1) {
                v2.mSortsByY = 0;
                v2.mDrawOrder = mUnk_d4;
            } else {
                v2.mSortsByY = mUnk_78;
                v2.mDrawOrder = mUnk_7c;
            }
            v2.mAngle = mUnk_58;
            v2.mUnk_0c = mUnk_58;
            v2.mSpeed = mUnk_28;
            if (v1->mUnk_0e == 3) {
                func_0202f5f4(mUnk_a8[0], &v2);
                mUnk_28 -= 0x400;
                mUnk_58 += 0x1800;
            } else if (v1->mUnk_0e == 2) {
                func_0202f5f4(mUnk_a8[0], &v2);
            } else {
                v2.mParamIndex = v1->mUnk_00[mUnk_cc % 3];
                mUnk_cc++;
                v3 = v1->mUnk_11;
                if (!v3) {
                    v3 = 1;
                }
                if (v3 > 4) {
                    v3 = 4;
                }
                v4 = v1->mUnk_06 / 2;
                v5 = v1->mUnk_08 / 2;
                for (i = 0; i < v3; i++) {
                    v6 = 0;
                    v7 = 0;
                    if (v4) {
                        v6 = (MATH_Rand16_i(&gRandContext, v1->mUnk_06) - v4) << 12;
                    }
                    if (v5) {
                        v7 = (MATH_Rand16_i(&gRandContext, v1->mUnk_08) - v5) << 12;
                    }
                    v2.mPosition.mUnk_00 = mUnk_70 + v6;
                    v2.mPosition.mUnk_04 = mUnk_74 + v7;
                    if (v2.mParamIndex == 0x20) {
                        v2.mEffectId = 45;
                        v2.mDuration = mUnk_18 + 2;
                        v2.mDrawOrder = (v2.mPosition.mUnk_04 >> 12) - 33;
                        v2.mSortsByY = 0;
                    }
                    if (mUnk_68.mUnk_00 != 0xffff) {
                        CopyPt_i((Unk020031ac *) &v2.mEndPosition, &mUnk_68);
                        v2.mTravelFrames = v2.mDuration = mUnk_18;
                    }
                    if (v2.mParamIndex == 0x59) {
                        v2.mEffectId = 0x28;
                    }
                    if (mUnk_1c == 0x2a || mUnk_1c == 0x2d || mUnk_1c == 0x27) {
                        v2.mEffectId = 0x10b;
                    }
                    v2.mColor = mUnk_c8;
                    gEnvEffectManage.AddParamPrim(&v2, 0);
                }
                if (v2.mParamIndex == 0x20) {
                    mUnk_18 = (u16) (MATH_Rand16_i(&gRandContext, 4) + 4);
                }
            }
        }
    }
    CEnvEffectEmitterBase::func_v8();
}

void CEnvEffectEmitter::func_0202f5f4(Unk0202f5f4 *a1, EnvEffectParams *a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u16 v4;

    a2->mParamIndex = a1->mUnk_00[0];
    v1 = a1->mUnk_11;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0x10000 / v1;
    }
    v3 = 0;
    while (v3 < v1) {
        a2->mPosition.mUnk_00 = mUnk_70;
        a2->mPosition.mUnk_04 = mUnk_74;
        a2->mEffectId = func_v2();
        a2->mDuration = 8;
        a2->mTravelFrames = 8;
        a2->mColor = mUnk_c8;
        gEnvEffectManage.AddParamPrim(a2, 0);
        v3++;
        v4 = a2->mAngle + v2;
        a2->mAngle = a2->mUnk_0c = v4;
    }
}

s32 CEnvEffectEmitter::func_v2() {
    return mUnk_1c;
}

void CEnvEffectEmitter::func_v15(s32 a1) {
    mUnk_d0 = 1;
    mUnk_d4 = a1;
}

void CEnvEffectEmitter::func_v10() {}

void CEnvEffectEmitter::func_v9() {}

s32 CEnvEffectEmitter::func_v3() {
    return mUnk_14;
}
