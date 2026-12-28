#include "main/code_02028e3c.h"
#include "main/code_02022580.h"
#include "main/code_0202f9c8.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

void EnvEffectAnimRecord::InitScaleAnim(struct ScaleAnim *scaleAnim) {
    scaleAnim->mValues.mIsPingPong = FALSE;
    scaleAnim->mValues.mStepKind = SCALE_STEP_BOTH;
    scaleAnim->mValues.mScaleX = mScaleX;
    scaleAnim->mValues.mScaleY = mScaleY;
    scaleAnim->mValues.mAcceleration = mAcceleration;
    scaleAnim->mValues.mSpeed = mSpeed;
    scaleAnim->mMaxScaleX = mMaxScaleX;
    scaleAnim->mMaxScaleY = mMaxScaleY;
    scaleAnim->mMinScaleX = mMinScaleX;
    scaleAnim->mMinScaleY = mMinScaleY;
    scaleAnim->mValues.mCountLimit = 0;
    scaleAnim->mValues.mCount = 0;
}

void InitScaleAnimFromPreset(const struct ScaleAnimPreset *preset, struct ScaleAnim *scaleAnim) {
    scaleAnim->mValues.mIsPingPong = FALSE;
    scaleAnim->mValues.mStepKind = SCALE_STEP_BOTH;
    scaleAnim->mValues.mScaleX = preset->mScaleX;
    scaleAnim->mValues.mScaleY = preset->mScaleY;
    scaleAnim->mValues.mAcceleration = preset->mAcceleration;
    scaleAnim->mValues.mSpeed = preset->mSpeed;
    scaleAnim->mMaxScaleX = preset->mMaxScaleX;
    scaleAnim->mMaxScaleY = preset->mMaxScaleY;
    scaleAnim->mMinScaleX = preset->mMinScaleX;
    scaleAnim->mMinScaleY = preset->mMinScaleY;
    scaleAnim->mAccelerationY = preset->mAccelerationY;
    scaleAnim->mSpeedY = preset->mSpeedY;
    scaleAnim->mValues.mCountLimit = 0;
    scaleAnim->mValues.mCount = 0;
}
