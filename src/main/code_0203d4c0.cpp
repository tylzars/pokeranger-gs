#include "unk_plain_types.h"
#include "main/code_0203ce5c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

CEnvEffectEmitterMap::CEnvEffectEmitterMap() {}

CEnvEffectEmitterMap::~CEnvEffectEmitterMap() {
    func_v6();
}

void CEnvEffectEmitterMap::func_v4(struct Unk0202ef24V *a1) {
    CEnvEffectEmitterBase::func_v4(a1);
    mUnk_cc = 0;
    mUnk_d0 = 0x2f;
    mUnk_dc = 0;
    mUnk_de = 0;
    mUnk_e0 = 0;
}

void CEnvEffectEmitterMap::func_v5(EnvEffectParams *a1, struct Unk020268d4 *a2) {}

void CEnvEffectEmitterMap::func_0203d578(EnvEffectParams *a1, struct Unk020268d4 *a2) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202f5f4 *v2;
    s32 v4;
    s32 v5;

    func_v6();
    mUnk_10 = 1;
    mUnk_08 = 1;
    v1 = 0;
    mUnk_04 = v1;
    v2 = &mUnk_2c;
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
    mUnk_18 = v1;
    mUnk_10 = v1;
    mUnk_a8[0] = v2;
    v2->mUnk_18 = a1->mUnk_24;
    while (v1 < 3) {
        ((u16 *) v2)[v1++] = a1->mParamIndex;
    }
    v2->mUnk_11 = 1;
    v2->mUnk_06 = a1->mUnk_6e;
    v2->mUnk_08 = a1->mUnk_70;
    mUnk_28 = v2->mUnk_18;
    v2->mUnk_0c = a1->mDuration;
    mUnk_de = a1->mUnk_64;
    mUnk_e0 = a1->mUnk_66;
    v4 = mUnk_e0;
    mUnk_dc = mUnk_de;
    v5 = v4 / 2;
    if (v5 != 0) {
        mUnk_dc -= MATH_Rand16_i(&gRandContext, v5);
    }
    mUnk_b8 = 0;
    mUnk_bc = 0;
    mUnk_cc = 1;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
}

void CEnvEffectEmitterMap::func_v6() {}

void CEnvEffectEmitterMap::func_v7(s32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        CEnvEffectEmitterMap::func_v8();
    }
}

static inline void CopyPt_i(Unk020031ac *d, const Unk020031ac *s) {
    d->mUnk_00 = s->mUnk_00;
    d->mUnk_04 = s->mUnk_04;
}

void CEnvEffectEmitterMap::func_v8() {
    struct Unk0202f5f4 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 i;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (mUnk_08 == 1) {
        v1 = mUnk_a8[0];
        if (v1 && mUnk_bc % mUnk_dc == 0) {
            EnvEffectParams v2 __attribute__((aligned(4)));

            if (mUnk_d4 == 1) {
                v2.mSortsByY = 0;
                v2.mDrawOrder = mUnk_d8;
            } else {
                v2.mSortsByY = mUnk_78;
                v2.mDrawOrder = mUnk_7c;
            }
            v2.mAngle = mUnk_58;
            v2.mUnk_0c = mUnk_58;
            v2.mSpeed = mUnk_28;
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
                if (mUnk_68.mUnk_00 == 0xffff) {
                    v2.mDuration = v1->mUnk_0c;
                } else {
                    CopyPt_i((Unk020031ac *) &v2.mEndPosition, &mUnk_68);
                    v2.mTravelFrames = v2.mDuration = v1->mUnk_0c;
                }
                v2.mPolygonId = mUnk_d0;
                v9 = mUnk_d0 + 1;
                if (v9 > 0x3e) {
                    mUnk_d0 = 0x2f;
                } else {
                    mUnk_d0 = v9;
                }
                gEnvEffectManage.AddMapParamPrim(&v2);
            }
            v8 = mUnk_e0 / 2;
            mUnk_dc = mUnk_de;
            if (v8 != 0) {
                mUnk_dc -= MATH_Rand16_i(&gRandContext, v8);
            }
        }
    }
    CEnvEffectEmitterBase::func_v8();
}

void CEnvEffectEmitterMap::func_v15(s32 a1) {
    mUnk_d4 = 1;
    mUnk_d8 = a1;
}

void CEnvEffectEmitterMap::func_v10() {}

void CEnvEffectEmitterMap::func_v9() {}

s32 CEnvEffectEmitterMap::func_v3() {
    return mUnk_14;
}

s32 CEnvEffectEmitterMap::func_v2() {
    return mUnk_1c;
}
