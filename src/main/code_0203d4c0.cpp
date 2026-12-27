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
    Release();
}

void CEnvEffectEmitterMap::Setup(struct EnvEmitterSetup *a1) {
    CEnvEffectEmitterBase::Setup(a1);
    mUnk_cc = 0;
    mUnk_d0 = 0x2f;
    mUnk_dc = 0;
    mUnk_de = 0;
    mUnk_e0 = 0;
}

void CEnvEffectEmitterMap::SetupFromParams(EnvEffectParams *a1, struct Unk020268d4 *a2) {}

void CEnvEffectEmitterMap::func_0203d578(EnvEffectParams *a1, struct Unk020268d4 *a2) {
    s32 v1 __attribute__((aligned(4)));
    struct EnvEmitterRecord *v2;
    s32 v4;
    s32 v5;

    Release();
    mHasDuration = 1;
    mIsActive = 1;
    v1 = 0;
    mIsDone = v1;
    v2 = &mOwnEmitterRecord;
    mParamRecords[0] = a2->mUnk_10;
    mAnimRecords[0] = a2->mUnk_14;
    mUnk_60 = a1->mPosition.mUnk_00;
    mUnk_64 = a1->mPosition.mUnk_04;
    mEndPosition.mX = a1->mEndPosition.mUnk_00;
    mEndPosition.mY = a1->mEndPosition.mUnk_04;
    mRecordCount = 1;
    mTimer = a1->mDuration;
    mScaleX = a1->mScaleX;
    mScaleY = a1->mScaleY;
    mSortsByY = a1->mSortsByY;
    mDrawOrder = a1->mDrawOrder;
    mPositionX = mUnk_60;
    mPositionY = mUnk_64;
    mAngle = a1->mAngle;
    mTimer = v1;
    mHasDuration = v1;
    mEmitterRecords[0] = v2;
    v2->mSpeed = a1->mEmitSpeed;
    while (v1 < 3) {
        ((u16 *) v2)[v1++] = a1->mParamIndex;
    }
    v2->mPrimsPerBurst = 1;
    v2->mSpreadX = a1->mSpreadX;
    v2->mSpreadY = a1->mSpreadY;
    mSpeed = v2->mSpeed;
    v2->mDuration = a1->mDuration;
    mUnk_de = a1->mInterval;
    mUnk_e0 = a1->mIntervalSpread;
    v4 = mUnk_e0;
    mUnk_dc = mUnk_de;
    v5 = v4 / 2;
    if (v5 != 0) {
        mUnk_dc -= MATH_Rand16_i(&gRandContext, v5);
    }
    mUnk_b8 = 0;
    mElapsedFrames = 0;
    mUnk_cc = 1;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
}

void CEnvEffectEmitterMap::Release() {}

void CEnvEffectEmitterMap::Update(s32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        CEnvEffectEmitterMap::UpdateFrame();
    }
}

static inline void CopyPt_i(Vec2 *d, const Vec2 *s) {
    d->mX = s->mX;
    d->mY = s->mY;
}

void CEnvEffectEmitterMap::UpdateFrame() {
    struct EnvEmitterRecord *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 i;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (mIsActive == 1) {
        v1 = mEmitterRecords[0];
        if (v1 && mElapsedFrames % mUnk_dc == 0) {
            EnvEffectParams v2 __attribute__((aligned(4)));

            if (mUnk_d4 == 1) {
                v2.mSortsByY = 0;
                v2.mDrawOrder = mUnk_d8;
            } else {
                v2.mSortsByY = mSortsByY;
                v2.mDrawOrder = mDrawOrder;
            }
            v2.mAngle = mAngle;
            v2.mUnk_0c = mAngle;
            v2.mSpeed = mSpeed;
            v2.mParamIndex = v1->mParamIndices[mUnk_cc % 3];
            mUnk_cc++;
            v3 = v1->mPrimsPerBurst;
            if (!v3) {
                v3 = 1;
            }
            if (v3 > 4) {
                v3 = 4;
            }
            v4 = v1->mSpreadX / 2;
            v5 = v1->mSpreadY / 2;
            for (i = 0; i < v3; i++) {
                v6 = 0;
                v7 = 0;
                if (v4) {
                    v6 = (MATH_Rand16_i(&gRandContext, v1->mSpreadX) - v4) << 12;
                }
                if (v5) {
                    v7 = (MATH_Rand16_i(&gRandContext, v1->mSpreadY) - v5) << 12;
                }
                v2.mPosition.mUnk_00 = mPositionX + v6;
                v2.mPosition.mUnk_04 = mPositionY + v7;
                if (mEndPosition.mX == 0xffff) {
                    v2.mDuration = v1->mDuration;
                } else {
                    CopyPt_i((Vec2 *) &v2.mEndPosition, &mEndPosition);
                    v2.mTravelFrames = v2.mDuration = v1->mDuration;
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
    CEnvEffectEmitterBase::UpdateFrame();
}

void CEnvEffectEmitterMap::SetDrawOrder(s32 a1) {
    mUnk_d4 = 1;
    mUnk_d8 = a1;
}

void CEnvEffectEmitterMap::func_v10() {}

void CEnvEffectEmitterMap::func_v9() {}

s32 CEnvEffectEmitterMap::GetInstanceIndex() {
    return mInstanceIndex;
}

s32 CEnvEffectEmitterMap::GetEffectId() {
    return mEffectId;
}
