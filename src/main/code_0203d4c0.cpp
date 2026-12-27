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

void CEnvEffectEmitterMap::Setup(struct EnvEmitterSetup *setup) {
    CEnvEffectEmitterBase::Setup(setup);
    mUnk_cc = 0;
    mUnk_d0 = 0x2f;
    mUnk_dc = 0;
    mUnk_de = 0;
    mUnk_e0 = 0;
}

void CEnvEffectEmitterMap::SetupFromParams(EnvEffectParams *a1, struct ZeroedEnvParticleSetup *a2) {}

void CEnvEffectEmitterMap::SetupFromMapParams(EnvEffectParams *params, struct ZeroedEnvParticleSetup *files) {
    s32 v1 __attribute__((aligned(4)));
    struct EnvEmitterRecord *record;
    s32 spread;
    s32 halfSpread;

    Release();
    mHasDuration = TRUE;
    mIsActive = TRUE;
    v1 = 0;
    mIsDone = v1;
    record = &mOwnEmitterRecord;
    mParamRecords[0] = files->mParamRecord;
    mAnimRecords[0] = files->mAnimRecord;
    mStartPositionX = params->mPosition.mX;
    mStartPositionY = params->mPosition.mY;
    mEndPosition.mX = params->mEndPosition.mX;
    mEndPosition.mY = params->mEndPosition.mY;
    mRecordCount = 1;
    mTimer = params->mDuration;
    mScaleX = params->mScaleX;
    mScaleY = params->mScaleY;
    mSortsByY = params->mSortsByY;
    mDrawOrder = params->mDrawOrder;
    mPositionX = mStartPositionX;
    mPositionY = mStartPositionY;
    mAngle = params->mAngle;
    mTimer = v1;
    mHasDuration = v1;
    mEmitterRecords[0] = record;
    record->mSpeed = params->mEmitSpeed;
    while (v1 < 3) {
        ((u16 *) record)[v1++] = params->mParamIndex;
    }
    record->mPrimsPerBurst = 1;
    record->mSpreadX = params->mSpreadX;
    record->mSpreadY = params->mSpreadY;
    mSpeed = record->mSpeed;
    record->mDuration = params->mDuration;
    mUnk_de = params->mInterval;
    mUnk_e0 = params->mIntervalSpread;
    spread = mUnk_e0;
    mUnk_dc = mUnk_de;
    halfSpread = spread / 2;
    if (halfSpread != 0) {
        mUnk_dc -= MATH_Rand16_i(&gRandContext, halfSpread);
    }
    mUnusedB8 = 0;
    mElapsedFrames = 0;
    mUnk_cc = 1;
    mUnk_d4 = FALSE;
    mUnk_d8 = 0;
}

void CEnvEffectEmitterMap::Release() {}

void CEnvEffectEmitterMap::Update(s32 frameCount) {
    s32 i;

    for (i = 0;; i++) {
        if (i == frameCount) {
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
    struct EnvEmitterRecord *record;
    s32 count;
    s32 halfSpreadX;
    s32 halfSpreadY;
    s32 i;
    s32 offsetX;
    s32 offsetY;
    s32 halfInterval;
    s32 nextPolygonId;

    if (mIsActive == TRUE) {
        record = mEmitterRecords[0];
        if (record && mElapsedFrames % mUnk_dc == 0) {
            EnvEffectParams params __attribute__((aligned(4)));

            if (mUnk_d4 == TRUE) {
                params.mSortsByY = FALSE;
                params.mDrawOrder = mUnk_d8;
            } else {
                params.mSortsByY = mSortsByY;
                params.mDrawOrder = mDrawOrder;
            }
            params.mAngle = mAngle;
            params.mUnk_0c = mAngle;
            params.mSpeed = mSpeed;
            params.mParamIndex = record->mParamIndices[mUnk_cc % 3];
            mUnk_cc++;
            count = record->mPrimsPerBurst;
            if (!count) {
                count = 1;
            }
            if (count > 4) {
                count = 4;
            }
            halfSpreadX = record->mSpreadX / 2;
            halfSpreadY = record->mSpreadY / 2;
            for (i = 0; i < count; i++) {
                offsetX = 0;
                offsetY = 0;
                if (halfSpreadX) {
                    offsetX = (MATH_Rand16_i(&gRandContext, record->mSpreadX) - halfSpreadX) << 12;
                }
                if (halfSpreadY) {
                    offsetY = (MATH_Rand16_i(&gRandContext, record->mSpreadY) - halfSpreadY) << 12;
                }
                params.mPosition.mX = mPositionX + offsetX;
                params.mPosition.mY = mPositionY + offsetY;
                if (mEndPosition.mX == 0xffff) {
                    params.mDuration = record->mDuration;
                } else {
                    CopyPt_i((Vec2 *) &params.mEndPosition, &mEndPosition);
                    params.mTravelFrames = params.mDuration = record->mDuration;
                }
                params.mPolygonId = mUnk_d0;
                nextPolygonId = mUnk_d0 + 1;
                if (nextPolygonId > 0x3e) {
                    mUnk_d0 = 0x2f;
                } else {
                    mUnk_d0 = nextPolygonId;
                }
                gEnvEffectManage.AddMapParamPrim(&params);
            }
            halfInterval = mUnk_e0 / 2;
            mUnk_dc = mUnk_de;
            if (halfInterval != 0) {
                mUnk_dc -= MATH_Rand16_i(&gRandContext, halfInterval);
            }
        }
    }
    CEnvEffectEmitterBase::UpdateFrame();
}

void CEnvEffectEmitterMap::SetDrawOrder(s32 drawOrder) {
    mUnk_d4 = TRUE;
    mUnk_d8 = drawOrder;
}

void CEnvEffectEmitterMap::func_v10() {}

void CEnvEffectEmitterMap::func_v9() {}

s32 CEnvEffectEmitterMap::GetInstanceIndex() {
    return mInstanceIndex;
}

s32 CEnvEffectEmitterMap::GetEffectId() {
    return mEffectId;
}
