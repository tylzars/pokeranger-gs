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
    mBurstCount = 0;
    mNextPolygonId = 0x2f;
    mInterval = 0;
    mBaseInterval = 0;
    mIntervalSpread = 0;
}

void CEnvEffectEmitterMap::SetupFromParams(EnvEffectParams *params, struct ZeroedEnvParticleSetup *block) {}

void CEnvEffectEmitterMap::SetupFromMapParams(EnvEffectParams *params, struct ZeroedEnvParticleSetup *files) {
    s32 recordIndex __attribute__((aligned(4)));
    struct EnvEmitterRecord *record;
    s32 spread;
    s32 halfSpread;

    Release();
    mHasDuration = TRUE;
    mIsActive = TRUE;
    recordIndex = 0;
    mIsDone = recordIndex;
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
    mTimer = recordIndex;
    mHasDuration = recordIndex;
    mEmitterRecords[0] = record;
    record->mSpeed = params->mEmitSpeed;
    while (recordIndex < 3) {
        ((u16 *) record)[recordIndex++] = params->mParamIndex;
    }
    record->mPrimsPerBurst = 1;
    record->mSpreadX = params->mSpreadX;
    record->mSpreadY = params->mSpreadY;
    mSpeed = record->mSpeed;
    record->mDuration = params->mDuration;
    mBaseInterval = params->mInterval;
    mIntervalSpread = params->mIntervalSpread;
    spread = mIntervalSpread;
    mInterval = mBaseInterval;
    halfSpread = spread / 2;
    if (halfSpread != 0) {
        mInterval -= RandFromContext16(&gRandContext, halfSpread);
    }
    mUnusedB8 = 0;
    mElapsedFrames = 0;
    mBurstCount = 1;
    mHasForcedDrawOrder = FALSE;
    mForcedDrawOrder = 0;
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

static inline void CopyVec2(Vec2 *destination, const Vec2 *source) {
    destination->mX = source->mX;
    destination->mY = source->mY;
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
        if (record && mElapsedFrames % mInterval == 0) {
            EnvEffectParams params __attribute__((aligned(4)));

            if (mHasForcedDrawOrder == TRUE) {
                params.mSortsByY = FALSE;
                params.mDrawOrder = mForcedDrawOrder;
            } else {
                params.mSortsByY = mSortsByY;
                params.mDrawOrder = mDrawOrder;
            }
            params.mAngle = mAngle;
            params.mUnused0C = mAngle;
            params.mSpeed = mSpeed;
            params.mParamIndex = record->mParamIndices[mBurstCount % 3];
            mBurstCount++;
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
                    offsetX = (RandFromContext16(&gRandContext, record->mSpreadX) - halfSpreadX) << 12;
                }
                if (halfSpreadY) {
                    offsetY = (RandFromContext16(&gRandContext, record->mSpreadY) - halfSpreadY) << 12;
                }
                params.mPosition.mX = mPositionX + offsetX;
                params.mPosition.mY = mPositionY + offsetY;
                if (mEndPosition.mX == 0xffff) {
                    params.mDuration = record->mDuration;
                } else {
                    CopyVec2((Vec2 *) &params.mEndPosition, &mEndPosition);
                    params.mTravelFrames = params.mDuration = record->mDuration;
                }
                params.mPolygonId = mNextPolygonId;
                nextPolygonId = mNextPolygonId + 1;
                if (nextPolygonId > 0x3e) {
                    mNextPolygonId = 0x2f;
                } else {
                    mNextPolygonId = nextPolygonId;
                }
                gEnvEffectManage.AddMapParamPrim(&params);
            }
            halfInterval = mIntervalSpread / 2;
            mInterval = mBaseInterval;
            if (halfInterval != 0) {
                mInterval -= RandFromContext16(&gRandContext, halfInterval);
            }
        }
    }
    CEnvEffectEmitterBase::UpdateFrame();
}

void CEnvEffectEmitterMap::SetDrawOrder(s32 drawOrder) {
    mHasForcedDrawOrder = TRUE;
    mForcedDrawOrder = drawOrder;
}

void CEnvEffectEmitterMap::func_v10() {}

void CEnvEffectEmitterMap::func_v9() {}

s32 CEnvEffectEmitterMap::GetInstanceIndex() {
    return mInstanceIndex;
}

s32 CEnvEffectEmitterMap::GetEffectId() {
    return mEffectId;
}
