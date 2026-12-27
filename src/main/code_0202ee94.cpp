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

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CEnvEffectEmitterBase::CEnvEffectEmitterBase() {}

CEnvEffectEmitterBase::~CEnvEffectEmitterBase() {
    Release();
}

// non-matching: sched
void CEnvEffectEmitterBase::Setup(struct EnvEmitterSetup *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct EnvEmitterRecord *v5;
    s32 v6;
    s32 v9;

    Release();
    mEffectId = a1->mEffectId;
    mInstanceIndex = 0;
    mHasDuration = TRUE;
    mTimer = 0x3c;
    mIsActive = TRUE;
    mIsDone = FALSE;
    mUnusedB8 = 0;
    mElapsedFrames = 0;
    v1 = a1->mColor;
    if (v1 == 0) {
        v1 = 0x7fff;
    }
    mColor = v1;
    mPositionX = a1->mPositionX;
    mPositionY = a1->mPositionY;
    mEndPosition.mX = 0xffff;
    mRecordCount = a1->mRecordCount;
    for (v2 = 0; v2 < 4; v2++) {
        mParamRecords[v2] = a1->mParamRecords[v2];
        mAnimRecords[v2] = a1->mAnimRecords[v2];
        mEmitterRecords[v2] = (struct EnvEmitterRecord *) a1->mEmitterRecords[v2];
    }
    mSortsByY = a1->mSortsByY;
    mDrawOrder = a1->mDrawOrder;
    v5 = mEmitterRecords[0];
    if (a1->mOverrides[0].mUnk_00 != 0xffff) {
        v6 = a1->mAngle;
    } else {
        v6 = (((-v5->mAngleDegrees * 0x1000) * 0xb60b60b60bLL + 0x80000000000)) >> 44;
    }
    mAngle = v6;
    if (v5) {
        mSpeed = v5->mSpeed;
    }
    v9 = a1->mOverrides[0].mUnk_02;
    if (v9 != 0xffff) {
        mTimer = v9;
    } else {
        mTimer = v5->mDuration;
    }
    if (mTimer == 0) {
        mHasDuration = FALSE;
    }
}

void CEnvEffectEmitterBase::Release() {}

void CEnvEffectEmitterBase::UpdateFrame() {
    s32 v1;

    if (mHasDuration == TRUE) {
        v1 = mTimer;
        if (v1 != 0) {
            mTimer = v1 - 1;
        } else {
            mIsActive = FALSE;
            mIsDone = TRUE;
        }
    }
    mElapsedFrames = mElapsedFrames + 1;
}

void CEnvEffectEmitterBase::SetColor(s32 a1, s32 a2, s32 a3) {
    if (a1 > 0x1f || a1 < 0) {
        a1 = 0x1f;
    }
    if (a2 > 0x1f || a2 < 0) {
        a2 = 0x1f;
    }
    if (a3 > 0x1f || a3 < 0) {
        a3 = 0x1f;
    }
    mColor = a1 | (a2 << 5) | (a3 << 0xa);
}

s32 CEnvEffectEmitterBase::IsActive() {
    return mIsActive;
}
