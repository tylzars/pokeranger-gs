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
    Release();
}

void CEnvEffectEmitter::Setup(struct EnvEmitterSetup *a1) {
    CEnvEffectEmitterBase::Setup(a1);
    mBurstCount = 0;
}

void CEnvEffectEmitter::SetupFromParams(EnvEffectParams *a1, ZeroedEnvParticleSetup *a2) {
    EnvEmitterRecord *v1;
    s32 v2 __attribute__((aligned(4)));
    s32 v3;

    Release();
    mHasDuration = TRUE;
    mIsActive = TRUE;
    mIsDone = FALSE;
    mEffectId = a1->mEffectId;
    mParamRecords[0] = a2->mParamRecord;
    mAnimRecords[0] = a2->mAnimRecord;
    mStartPositionX = a1->mPosition.mX;
    mStartPositionY = a1->mPosition.mY;
    mEndPosition.mX = a1->mEndPosition.mX;
    mEndPosition.mY = a1->mEndPosition.mY;
    mRecordCount = 1;
    mTimer = a1->mDuration;
    mScaleX = a1->mScaleX;
    mScaleY = a1->mScaleY;
    mSortsByY = a1->mSortsByY;
    mDrawOrder = a1->mDrawOrder;
    mPositionX = mStartPositionX;
    mPositionY = mStartPositionY;
    mAngle = a1->mAngle;
    if (mTimer == 0) {
        mHasDuration = FALSE;
        v3 = a1->mTravelFrames;
    } else {
        v3 = a1->mDuration;
    }
    mTimer = v3;
    mEmitterRecords[0] = &mOwnEmitterRecord;
    v1 = mEmitterRecords[0];
    v1->mInterval = a1->mInterval;
    v1->mSpeed = a1->mSpeed;
    v2 = 0;
    while (v2 < 3) {
        ((u16 *) v1)[v2++] = a1->mParamIndex;
    }
    v1->mPrimsPerBurst = 1;
    v1->mSpreadX = 0;
    v1->mSpreadY = 0;
    mSpeed = v1->mSpeed;
    mUnusedB8 = 0;
    mElapsedFrames = 0;
    mBurstCount = 1;
    mHasForcedDrawOrder = FALSE;
    mForcedDrawOrder = 0;
}

void CEnvEffectEmitter::Release() {}

void CEnvEffectEmitter::Update(s32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        CEnvEffectEmitter::UpdateFrame();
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

static inline void CopyPt_i(Vec2 *d, const Vec2 *s) {
    d->mX = s->mX;
    d->mY = s->mY;
}
void CEnvEffectEmitter::UpdateFrame() {
    struct EnvEmitterRecord *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 i;
    s32 v6;
    s32 v7;

    if (mIsActive == TRUE) {
        v1 = mEmitterRecords[0];
        if (mElapsedFrames % v1->mInterval == 0) {
            EnvEffectParams v2 __attribute__((aligned(4)));

            if (mHasForcedDrawOrder == TRUE) {
                v2.mSortsByY = FALSE;
                v2.mDrawOrder = mForcedDrawOrder;
            } else {
                v2.mSortsByY = mSortsByY;
                v2.mDrawOrder = mDrawOrder;
            }
            v2.mAngle = mAngle;
            v2.mUnused0C = mAngle;
            v2.mSpeed = mSpeed;
            if (v1->mPattern == ENV_EMIT_SPIRAL) {
                EmitRing(mEmitterRecords[0], &v2);
                mSpeed -= 0x400;
                mAngle += 0x1800;
            } else if (v1->mPattern == ENV_EMIT_RING) {
                EmitRing(mEmitterRecords[0], &v2);
            } else {
                v2.mParamIndex = v1->mParamIndices[mBurstCount % 3];
                mBurstCount++;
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
                    v2.mPosition.mX = mPositionX + v6;
                    v2.mPosition.mY = mPositionY + v7;
                    if (v2.mParamIndex == 0x20) {
                        v2.mEffectId = 45;
                        v2.mDuration = mTimer + 2;
                        v2.mDrawOrder = (v2.mPosition.mY >> 12) - 33;
                        v2.mSortsByY = FALSE;
                    }
                    if (mEndPosition.mX != 0xffff) {
                        CopyPt_i((Vec2 *) &v2.mEndPosition, &mEndPosition);
                        v2.mTravelFrames = v2.mDuration = mTimer;
                    }
                    if (v2.mParamIndex == 0x59) {
                        v2.mEffectId = 0x28;
                    }
                    if (mEffectId == 0x2a || mEffectId == 0x2d || mEffectId == 0x27) {
                        v2.mEffectId = 0x10b;
                    }
                    v2.mColor = mColor;
                    gEnvEffectManage.AddParamPrim(&v2, 0);
                }
                if (v2.mParamIndex == 0x20) {
                    mTimer = (u16) (MATH_Rand16_i(&gRandContext, 4) + 4);
                }
            }
        }
    }
    CEnvEffectEmitterBase::UpdateFrame();
}

void CEnvEffectEmitter::EmitRing(EnvEmitterRecord *a1, EnvEffectParams *a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u16 v4;

    a2->mParamIndex = a1->mParamIndices[0];
    v1 = a1->mPrimsPerBurst;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0x10000 / v1;
    }
    v3 = 0;
    while (v3 < v1) {
        a2->mPosition.mX = mPositionX;
        a2->mPosition.mY = mPositionY;
        a2->mEffectId = GetEffectId();
        a2->mDuration = 8;
        a2->mTravelFrames = 8;
        a2->mColor = mColor;
        gEnvEffectManage.AddParamPrim(a2, 0);
        v3++;
        v4 = a2->mAngle + v2;
        a2->mAngle = a2->mUnused0C = v4;
    }
}

s32 CEnvEffectEmitter::GetEffectId() {
    return mEffectId;
}

void CEnvEffectEmitter::SetDrawOrder(s32 a1) {
    mHasForcedDrawOrder = TRUE;
    mForcedDrawOrder = a1;
}

void CEnvEffectEmitter::func_v10() {}

void CEnvEffectEmitter::func_v9() {}

s32 CEnvEffectEmitter::GetInstanceIndex() {
    return mInstanceIndex;
}
