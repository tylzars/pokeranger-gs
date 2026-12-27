#include "main/code_02028e3c.h"
#include "main/code_0202f9c8.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

void EnvEffectAnimRecord::InitScaleAnim(struct ScaleAnim *a1) {
    a1->mValues.mIsPingPong = FALSE;
    a1->mValues.mStepKind = SCALE_STEP_BOTH;
    a1->mValues.mScaleX = mScaleX;
    a1->mValues.mScaleY = mScaleY;
    a1->mValues.mAcceleration = mAcceleration;
    a1->mValues.mSpeed = mSpeed;
    a1->mMaxScaleX = mMaxScaleX;
    a1->mMaxScaleY = mMaxScaleY;
    a1->mMinScaleX = mMinScaleX;
    a1->mMinScaleY = mMinScaleY;
    a1->mValues.mCountLimit = 0;
    a1->mValues.mCount = 0;
}

void InitScaleAnimFromPreset(const struct ScaleAnimPreset *a0, struct ScaleAnim *a1) {
    a1->mValues.mIsPingPong = FALSE;
    a1->mValues.mStepKind = SCALE_STEP_BOTH;
    a1->mValues.mScaleX = a0->mScaleX;
    a1->mValues.mScaleY = a0->mScaleY;
    a1->mValues.mAcceleration = a0->mAcceleration;
    a1->mValues.mSpeed = a0->mSpeed;
    a1->mMaxScaleX = a0->mMaxScaleX;
    a1->mMaxScaleY = a0->mMaxScaleY;
    a1->mMinScaleX = a0->mMinScaleX;
    a1->mMinScaleY = a0->mMinScaleY;
    a1->mAccelerationY = a0->mAccelerationY;
    a1->mSpeedY = a0->mSpeedY;
    a1->mValues.mCountLimit = 0;
    a1->mValues.mCount = 0;
}
