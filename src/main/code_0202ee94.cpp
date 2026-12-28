#include "main/code_0202d984.h"
#include "main/code_02013b3c.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202f9c8.h"
#include "code_02074a94.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CEnvEffectEmitterBase::CEnvEffectEmitterBase() {}

CEnvEffectEmitterBase::~CEnvEffectEmitterBase() {
    Release();
}

// non-matching: sched
void CEnvEffectEmitterBase::Setup(struct EnvEmitterSetup *setup) {
    s32 color __attribute__((aligned(4)));
    s32 recordIndex;
    struct EnvEmitterRecord *emitterRecord;
    s32 angle;
    s32 duration;

    Release();
    mEffectId = setup->mEffectId;
    mInstanceIndex = 0;
    mHasDuration = TRUE;
    mTimer = 0x3c;
    mIsActive = TRUE;
    mIsDone = FALSE;
    mUnusedB8 = 0;
    mElapsedFrames = 0;
    color = setup->mColor;
    if (color == 0) {
        color = 0x7fff;
    }
    mColor = color;
    mPositionX = setup->mPositionX;
    mPositionY = setup->mPositionY;
    mEndPosition.mX = 0xffff;
    mRecordCount = setup->mRecordCount;
    for (recordIndex = 0; recordIndex < 4; recordIndex++) {
        mParamRecords[recordIndex] = setup->mParamRecords[recordIndex];
        mAnimRecords[recordIndex] = setup->mAnimRecords[recordIndex];
        mEmitterRecords[recordIndex] = (struct EnvEmitterRecord *) setup->mEmitterRecords[recordIndex];
    }
    mSortsByY = setup->mSortsByY;
    mDrawOrder = setup->mDrawOrder;
    emitterRecord = mEmitterRecords[0];
    if (setup->mOverrides.mAngle != 0xffff) {
        angle = setup->mAngle;
    } else {
        angle = (((-emitterRecord->mAngleDegrees * 0x1000) * 0xb60b60b60bLL + 0x80000000000)) >> 44;
    }
    mAngle = angle;
    if (emitterRecord) {
        mSpeed = emitterRecord->mSpeed;
    }
    duration = setup->mOverrides.mDuration;
    if (duration != 0xffff) {
        mTimer = duration;
    } else {
        mTimer = emitterRecord->mDuration;
    }
    if (mTimer == 0) {
        mHasDuration = FALSE;
    }
}

void CEnvEffectEmitterBase::Release() {}

void CEnvEffectEmitterBase::UpdateFrame() {
    s32 timer;

    if (mHasDuration == TRUE) {
        timer = mTimer;
        if (timer != 0) {
            mTimer = timer - 1;
        } else {
            mIsActive = FALSE;
            mIsDone = TRUE;
        }
    }
    mElapsedFrames = mElapsedFrames + 1;
}

void CEnvEffectEmitterBase::SetColor(s32 red, s32 green, s32 blue) {
    if (red > 0x1f || red < 0) {
        red = 0x1f;
    }
    if (green > 0x1f || green < 0) {
        green = 0x1f;
    }
    if (blue > 0x1f || blue < 0) {
        blue = 0x1f;
    }
    mColor = red | (green << 5) | (blue << 0xa);
}

s32 CEnvEffectEmitterBase::IsActive() {
    return mIsActive;
}
