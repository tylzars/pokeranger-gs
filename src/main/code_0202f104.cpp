#include "unk_plain_types.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "g3_inlines.h"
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
    Release();
}

void CEnvEffectEmitter::Setup(struct EnvEmitterSetup *setup) {
    CEnvEffectEmitterBase::Setup(setup);
    mBurstCount = 0;
}

void CEnvEffectEmitter::SetupFromParams(EnvEffectParams *params, ZeroedEnvParticleSetup *block) {
    EnvEmitterRecord *record;
    s32 paramSlot __attribute__((aligned(4)));
    s32 duration;

    Release();
    mHasDuration = TRUE;
    mIsActive = TRUE;
    mIsDone = FALSE;
    mEffectId = params->mEffectId;
    mParamRecords[0] = block->mParamRecord;
    mAnimRecords[0] = block->mAnimRecord;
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
    if (mTimer == 0) {
        mHasDuration = FALSE;
        duration = params->mTravelFrames;
    } else {
        duration = params->mDuration;
    }
    mTimer = duration;
    mEmitterRecords[0] = &mOwnEmitterRecord;
    record = mEmitterRecords[0];
    record->mInterval = params->mInterval;
    record->mSpeed = params->mSpeed;
    paramSlot = 0;
    while (paramSlot < 3) {
        ((u16 *) record)[paramSlot++] = params->mParamIndex;
    }
    record->mPrimsPerBurst = 1;
    record->mSpreadX = 0;
    record->mSpreadY = 0;
    mSpeed = record->mSpeed;
    mUnusedB8 = 0;
    mElapsedFrames = 0;
    mBurstCount = 1;
    mHasForcedDrawOrder = FALSE;
    mForcedDrawOrder = 0;
}

void CEnvEffectEmitter::Release() {}

void CEnvEffectEmitter::Update(s32 frameCount) {
    s32 frame;

    for (frame = 0;; frame++) {
        if (frame == frameCount) {
            return;
        }
        CEnvEffectEmitter::UpdateFrame();
    }
}

static inline u16 RandGlobal16Twin(u16 max) {
    u32 nextValue;

    nextValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    gRandContext.mValue = nextValue;
    if (max == 0) {
        return nextValue >> 0x10;
    }
    return ((nextValue >> 0x10) * max) >> 0x10;
}

static inline void CopyVec2(Vec2 *destination, const Vec2 *source) {
    destination->mX = source->mX;
    destination->mY = source->mY;
}
void CEnvEffectEmitter::UpdateFrame() {
    struct EnvEmitterRecord *record;
    s32 primCount;
    s32 halfSpreadX;
    s32 halfSpreadY;
    s32 i;
    s32 offsetX;
    s32 offsetY;

    if (mIsActive == TRUE) {
        record = mEmitterRecords[0];
        if (mElapsedFrames % record->mInterval == 0) {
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
            if (record->mPattern == ENV_EMIT_SPIRAL) {
                EmitRing(mEmitterRecords[0], &params);
                mSpeed -= 0x400;
                mAngle += 0x1800;
            } else if (record->mPattern == ENV_EMIT_RING) {
                EmitRing(mEmitterRecords[0], &params);
            } else {
                params.mParamIndex = record->mParamIndices[mBurstCount % 3];
                mBurstCount++;
                primCount = record->mPrimsPerBurst;
                if (!primCount) {
                    primCount = 1;
                }
                if (primCount > 4) {
                    primCount = 4;
                }
                halfSpreadX = record->mSpreadX / 2;
                halfSpreadY = record->mSpreadY / 2;
                for (i = 0; i < primCount; i++) {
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
                    if (params.mParamIndex == 0x20) {
                        params.mEffectId = 45;
                        params.mDuration = mTimer + 2;
                        params.mDrawOrder = (params.mPosition.mY >> 12) - 33;
                        params.mSortsByY = FALSE;
                    }
                    if (mEndPosition.mX != 0xffff) {
                        CopyVec2((Vec2 *) &params.mEndPosition, &mEndPosition);
                        params.mTravelFrames = params.mDuration = mTimer;
                    }
                    if (params.mParamIndex == 0x59) {
                        params.mEffectId = 0x28;
                    }
                    if (mEffectId == 0x2a || mEffectId == 0x2d || mEffectId == 0x27) {
                        params.mEffectId = 0x10b;
                    }
                    params.mColor = mColor;
                    gEnvEffectManage.AddParamPrim(&params, 0);
                }
                if (params.mParamIndex == 0x20) {
                    mTimer = (u16) (RandFromContext16(&gRandContext, 4) + 4);
                }
            }
        }
    }
    CEnvEffectEmitterBase::UpdateFrame();
}

void CEnvEffectEmitter::EmitRing(EnvEmitterRecord *record, EnvEffectParams *params) {
    s32 primCount __attribute__((aligned(4)));
    s32 angleStep;
    s32 primIndex;
    u16 angle;

    params->mParamIndex = record->mParamIndices[0];
    primCount = record->mPrimsPerBurst;
    if (primCount == 0) {
        angleStep = 0;
    } else {
        angleStep = 0x10000 / primCount;
    }
    primIndex = 0;
    while (primIndex < primCount) {
        params->mPosition.mX = mPositionX;
        params->mPosition.mY = mPositionY;
        params->mEffectId = GetEffectId();
        params->mDuration = 8;
        params->mTravelFrames = 8;
        params->mColor = mColor;
        gEnvEffectManage.AddParamPrim(params, 0);
        primIndex++;
        angle = params->mAngle + angleStep;
        params->mAngle = params->mUnused0C = angle;
    }
}

s32 CEnvEffectEmitter::GetEffectId() {
    return mEffectId;
}

void CEnvEffectEmitter::SetDrawOrder(s32 drawOrder) {
    mHasForcedDrawOrder = TRUE;
    mForcedDrawOrder = drawOrder;
}

void CEnvEffectEmitter::func_v10() {}

void CEnvEffectEmitter::func_v9() {}

s32 CEnvEffectEmitter::GetInstanceIndex() {
    return mInstanceIndex;
}
