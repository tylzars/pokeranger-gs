#include "unk_plain_types.h"
#include "main/code_0204f000.h"
#include "main/code_0204f230.h"
#include "main/code_02000b98.h"
#include "main/code_0204fea8.h"
#include "main/code_0200fbcc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "fx_sincos.h"
#include "main/code_0204e55c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "code_02094ec4.h"
#include "code_0208cf44.h"
#include "main/code_02045bb4.h"
#include "main/code_02043bdc.h"
#include "main/code_020422a4.h"
#include "main/code_0204d88c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204b960.h"
#include "main/code_02010000.h"
#include "main/code_0200e724.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02050b60.h"
#include "main/code_02053fac.h"
#include "main/code_0200910c.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "main/code_0205103c.h"
#include "main/code_0201071c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02012314.h"
#include "main/code_02028e3c.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "main/code_02010668.h"

CActorEffect::CActorEffect() {
    mEffectKind = EFFECT_KIND_BASE;
    for (s32 i = 0; i < 3; i++) {
        mStateData[i] = NULL;
    }
    ResetParams();
}

CActorEffect::~CActorEffect() {
    ResetParamsTwin();
}

void CActorEffect::ResetParams() {
    mEffectState = EFFECT_STATE_NONE;
    mMotionKind = EFFECT_MOTION_NONE;
    mIsRotatedToMotion = TRUE;
    mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
    mSpeedChangePerCall = 0;
    mSpeedLimit = 0;
    mUseSpeedChange = FALSE;
    mAnglePerCall = 0;
    mFadeScale = 0x1000;
}

void CActorEffect::ResetParamsTwin() {
    mEffectState = EFFECT_STATE_NONE;
    mMotionKind = EFFECT_MOTION_NONE;
    mIsRotatedToMotion = TRUE;
    mSpeedChangePerCall = 0;
    mSpeedLimit = 0;
    mUseSpeedChange = FALSE;
    mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
    mAnglePerCall = 0;
    mFadeScale = 0x1000;
}

void CActorEffect::Update(s32 elapsedFrames) {
    if (mEffectState == EFFECT_STATE_DONE) {
        Disable();
        return;
    }
    UpdateEffect(elapsedFrames);
}

void CActorEffect::UpdateEffect(s32 elapsedFrames) {
    s32 oldState;
    s32 oldFrames;
    s32 state;
    s32 startDuration;
    BOOL isHeightMoving;
    BOOL isStartAnimDone;
    s32 mainDuration;
    BOOL isMainHeightMoving;
    BOOL isMainAnimDone;
    BOOL isEndAnimDone;
    s32 newState;
    s32 height;
    s32 fadeScale;
    s32 animScale;
    s32 scale;

    oldState = mEffectState;
    oldFrames = mStateFrames;
    mEnteredState = EFFECT_STATE_UNCHANGED;
    state = mEffectState;
    switch (state) {
        case EFFECT_STATE_START:
            startDuration = mStartDuration;
            if (startDuration > 0) {
                mStateFrames = mStateFrames + elapsedFrames;
                if (oldFrames >= mStartDuration) {
                    FinishStartState();
                }
            } else if (startDuration == EFFECT_DURATION_UNTIL_ANIM_END) {
                isStartAnimDone = mAnimPlayer.mCommandPos == 0;
                if (isStartAnimDone != FALSE) {
                    FinishStartState();
                }
                SetupStateAnim();
            } else if (startDuration == EFFECT_DURATION_UNTIL_HEIGHT_END) {
                isHeightMoving = (mHeightMotion.mFlags & HEIGHT_MOTION_ACTIVE) != 0;
                if (isHeightMoving == FALSE) {
                    FinishStartState();
                }
            } else if (startDuration == EFFECT_DURATION_UNTIL_MOVE_END && IsMoving() == 0) {
                FinishStartState();
            }
            break;
        case EFFECT_STATE_MAIN:
            mainDuration = mMainDuration;
            if (mainDuration > 0) {
                mStateFrames = mStateFrames + elapsedFrames;
                if (oldFrames >= mMainDuration) {
                    mStateFrames = 0;
                    StopEffect(mEndDuration);
                }
            } else if (mainDuration == EFFECT_DURATION_UNTIL_ANIM_END) {
                isMainAnimDone = mAnimPlayer.mCommandPos == 0;
                if (isMainAnimDone != FALSE) {
                    mStateFrames = 0;
                    StopEffect(mEndDuration);
                }
            } else if (mainDuration == EFFECT_DURATION_UNTIL_HEIGHT_END) {
                isMainHeightMoving = (mHeightMotion.mFlags & HEIGHT_MOTION_ACTIVE) != 0;
                if (isMainHeightMoving == FALSE) {
                    StopEffect(mEndDuration);
                }
            } else if (mainDuration == EFFECT_DURATION_UNTIL_MOVE_END && IsMoving() == 0) {
                StopEffect(mEndDuration);
            }
            break;
        case EFFECT_STATE_END:
            if (mEndDuration == EFFECT_DURATION_UNTIL_ANIM_END) {
                isEndAnimDone = mAnimPlayer.mCommandPos == 0;
                if (isEndAnimDone != FALSE) {
                    mStateFrames = 0;
                    mEffectState = EFFECT_STATE_DONE;
                }
            } else {
                mStateFrames = mStateFrames + elapsedFrames;
                if (oldFrames >= mEndDuration) {
                    mStateFrames = 0;
                    mEffectState = EFFECT_STATE_DONE;
                }
            }
            break;
    }
    newState = mEffectState;
    if (oldState != newState) {
        mEnteredState = newState;
    }
    if ((u32) ((mEffectState + 0xff) & 0xff) <= 2) {
        CActor::Update(elapsedFrames);
        mHitX = GetPosition()->mX;
        height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
        mHitY = GetPosition()->mY - height;
    }
    UpdateFade();
    UpdateMotion(elapsedFrames);
    UpdateScaleAnim(elapsedFrames);
    if (mMotionKind == EFFECT_MOTION_RAY) {
        return;
    }
    fadeScale = mFadeScale;
    animScale = mAnimScale;
    scale = FX_Mul(fadeScale, animScale);
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
}

s32 CActorEffect::UpdateFade() {
    s32 frames;
    s32 length;
    s32 result;
    s32 remaining;
    s32 endLength;
    s32 fadeScale;
    s32 framesRemaining;
    s32 alpha;

    if (mEffectState == EFFECT_STATE_START) {
        if (mStartFadeKind == EFFECT_FADE_BY_SCALE) {
            if (mStateFrames >= mStartDuration) {
                mFadeScale = 0x1000;
            } else {
                frames = mStateFrames << 0xc;
                length = mStartDuration << 0xc;
                mFadeScale = (((s64) frames << 0xc) / length);
            }
        } else {
            if (mStateFrames >= mStartDuration) {
                mAlpha = 0x1f;
            } else {
                mAlpha = ((mStateFrames << 5) - mStateFrames) / mStartDuration;
            }
        }
    }
    result = mEffectState;
    if (result != EFFECT_STATE_END || (result = (s32) mStateData[2]) != 0) {
        return result;
    }
    if (mEndFadeKind == EFFECT_FADE_BY_SCALE) {
        if (mStateFrames >= mEndDuration) {
            mFadeScale = 0x1000;
            return 0x1000;
        }
        remaining = mEndDuration - mStateFrames << 0xc;
        endLength = mEndDuration << 0xc;
        fadeScale = (((s64) remaining << 0xc) / endLength);
        mFadeScale = fadeScale;
        return fadeScale;
    }
    if (mStateFrames >= mEndDuration) {
        mAlpha = 0;
        return 0;
    }
    framesRemaining = mEndDuration - mStateFrames;
    alpha = ((framesRemaining << 5) - framesRemaining) / mEndDuration;
    mAlpha = alpha;
    return alpha;
}

static inline s32 GetSinValue(u16 angle) {
    return FX_SinIdx(angle);
}

static inline void SetEffectRotation(CActorEffect *effect, u16 angle) {
    effect->mDrawImp.mAngle = angle;
    effect->mDrawImp.mSin = FX_SinIdx(effect->mDrawImp.mAngle);
    effect->mDrawImp.mCos = FX_CosIdx(effect->mDrawImp.mAngle);
}

static inline BOOL IsHeightMotionActive(CActorEffect *effect) {
    return (effect->mHeightMotion.mFlags & HEIGHT_MOTION_ACTIVE) != 0;
}

static inline void SetRayEnd(CActorEffect *effect, u16 angle, s32 length) {
    s32 trigValue = FX_CosIdx(angle);
    effect->mRayEnd.mX = effect->mRayStart.mX + FX_Mul(trigValue, length);
    trigValue = FX_SinIdx(angle);
    effect->mRayEnd.mY = effect->mRayStart.mY + FX_Mul(trigValue, length);
}

static inline void PlaceAroundWaveCenter(CActorEffect *effect, CActorEffect *center, u16 angle, s32 radius) {
    s32 cosValue = FX_CosIdx(angle);
    s32 sinValue = GetSinValue(angle);
    effect->SetPositionXY(center->mWaveCenter.mX + FX_Mul(cosValue, radius),
                          center->mWaveCenter.mY + FX_Mul(sinValue, radius));
}

void CActorEffect::UpdateMotion(s32 elapsedFrames) {
    CActorEffect *self = this;

    if (self->mIsRotatedToMotion == FALSE && self->mAnglePerCall != 0) {
        SetEffectRotation(self, self->mAnglePerCall + self->mDrawImp.mAngle);
    }
    if (self->mUseSpeedChange == TRUE) {
        if (self->mMotionSpeed == self->mSpeedLimit) {
            self->mSpeedChangePerCall = 0;
            self->mSpeedLimit = 0;
            self->mUseSpeedChange = FALSE;
        } else {
            self->mMotionSpeed += self->mSpeedChangePerCall;
            if (self->mSpeedChangePerCall >= 0) {
                if (self->mMotionSpeed >= self->mSpeedLimit) {
                    self->mMotionSpeed = self->mSpeedLimit;
                }
            } else if (self->mMotionSpeed <= self->mSpeedLimit) {
                self->mMotionSpeed = self->mSpeedLimit;
            }
        }
    }
    switch (self->mMotionKind) {
        case EFFECT_MOTION_NONE:
            break;
        case EFFECT_MOTION_ANGLE:
            if (self->mUseSpeedChange == TRUE) {
                self->mMover.StartAngleMove(self->mFacingAngle, self->mMotionSpeed);
            }
            break;
        case EFFECT_MOTION_CURVE: {
            EffectCurveParams *curve = &self->mMotionParams.mCurve;
            curve->mAngle += curve->mAnglePerCall;
            self->mMover.StartAngleMove(curve->mAngle, self->mMotionSpeed);
            if (self->mIsRotatedToMotion != FALSE) {
                SetEffectRotation(self, curve->mAngle - 0x4000);
            }
            break;
        }
        case EFFECT_MOTION_ORBIT:
            if (self->mOrbitRadius != self->mMotionParams.mOrbit.mRadiusLimit) {
                self->mOrbitRadius += self->mMotionParams.mOrbit.mRadiusPerCall;
                if (self->mOrbitRadius >= self->mMotionParams.mOrbit.mRadiusLimit) {
                    self->mOrbitRadius = self->mMotionParams.mOrbit.mRadiusLimit;
                }
                s32 radius = self->mOrbitRadius;
                s32 radiusY = FX_Mul(radius, self->mMotionParams.mOrbit.mRadiusYScale);
                self->mMover.mRadiusX = radius;
                self->mMover.mRadiusY = radiusY;
            }
            break;
        case EFFECT_MOTION_WAVE: {
            struct EffectWaveParams *wave = &self->mMotionParams.mWave;
            wave->mAmplitude += wave->mAmplitudePerCall;
            s32 trig = FX_CosIdx(wave->mAngle);
            self->mWaveCenter.mX += FX_Mul(trig, self->mMotionSpeed);
            trig = FX_SinIdx(wave->mAngle);
            self->mWaveCenter.mY += FX_Mul(trig, self->mMotionSpeed);
            self->mMotionAngle += wave->mWaveAnglePerCall;
            trig = GetSinValue(self->mMotionAngle);
            PlaceAroundWaveCenter(this, self, wave->mAngle + 0x4000, FX_Mul(trig, wave->mAmplitude));
            break;
        }
    }
    if (self->mEffectState == EFFECT_STATE_MAIN) {
        switch (self->mMotionKind) {
            case EFFECT_MOTION_NONE:
                break;
            case EFFECT_MOTION_JUMP: {
                EffectJumpParams *jump = &self->mMotionParams.mJump;
                if (!IsHeightMotionActive(self)) {
                    self->mMover.StartAngleMove(jump->mAngle, 0);
                }
                break;
            }
            case EFFECT_MOTION_FALL:
            case EFFECT_MOTION_DROP:
                self = this;
                break;
            case EFFECT_MOTION_RAY: {
                struct EffectRayParams *ray = &self->mMotionParams.mRay;
                if (self->mDrawImp.mScaleX < ray->mScaleLimit) {
                    self->mMotionAngle += ray->mAnglePerCall;
                    SetFacingAngle(self->mMotionAngle);
                    SetEffectRotation(self, self->mMotionAngle);
                    s32 scaleX = ray->mScalePerCall + self->mDrawImp.mScaleX;
                    if (scaleX >= ray->mScaleLimit) {
                        scaleX = ray->mScaleLimit;
                    }
                    self->mDrawImp.mScaleX = scaleX;
                    self->mDrawImp.mScaleY = 0x1000;
                    SetRayEnd(self, self->mMotionAngle, scaleX << 7);
                } else if (ray->mAnglePerCall != 0) {
                    self->mMotionAngle += ray->mAnglePerCall;
                    SetFacingAngle(self->mMotionAngle);
                    SetEffectRotation(self, self->mMotionAngle);
                    SetRayEnd(self, self->mMotionAngle, ray->mScaleLimit << 7);
                }
                break;
            }
        }
    }
    if (self->mEffectState == EFFECT_STATE_END) {
        switch (self->mMotionKind) {
            case EFFECT_MOTION_RAY: {
                struct EffectRayParams *endRay = &self->mMotionParams.mRay;
                self->mMover.StartAngleMove(endRay->mAngle, endRay->mSpeed);
                self->mRayStart = *GetPosition();
                SetRayEnd(self, self->mFacingAngle, self->mDrawImp.mScaleX << 7);
                break;
            }
        }
    }
}

void CActorEffect::UpdateScaleAnim(s32 elapsedFrames) {
    s32 kind;
    s32 scale;
    s32 grown;
    s32 upper;
    s32 shrunk;
    s32 lower;
    s32 change;
    s32 raised;
    s32 raisedLimit;
    s32 lowered;
    s32 loweredLimit;

    kind = mScaleAnimKind;
    switch (kind) {
        case EFFECT_SCALE_ANIM_PING_PONG:
            scale = mAnimScale;
            if (mIsScaleShrinking == FALSE) {
                grown = scale + mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_STEP];
                mAnimScale = grown;
                upper = mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_END];
                if (grown < upper) {
                    return;
                }
                mAnimScale = upper;
                mIsScaleShrinking = TRUE;
                return;
            }
            shrunk = scale - mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_STEP];
            mAnimScale = shrunk;
            lower = mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_START];
            if (shrunk > lower) {
                return;
            }
            mAnimScale = lower;
            mIsScaleShrinking = FALSE;
            break;
        case EFFECT_SCALE_ANIM_ONCE:
            change = mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_STEP];
            if (change > 0) {
                raised = mAnimScale + change;
                mAnimScale = raised;
                raisedLimit = mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_END];
                if (raised < raisedLimit) {
                    return;
                }
                mAnimScale = raisedLimit;
                mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
                return;
            }
            if (change < 0) {
                lowered = mAnimScale + change;
                mAnimScale = lowered;
                loweredLimit = mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_END];
                if (lowered > loweredLimit) {
                    return;
                }
                mAnimScale = loweredLimit;
                mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
                return;
            }
            mAnimScale = mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_END];
            mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
            break;
    }
}

void CActorEffect::Draw() {
    if ((u32) ((mEffectState + 0xff) & 0xff) > 2) {
        return;
    }
    CActor::Draw();
}

BOOL CActorEffect::SetStateData(s32 stateIndex, struct ActorData *data) {
    mStateData[stateIndex] = data;
    return 1;
}

void CActorEffect::SetMotionParams(void *params) {
    MIi_CpuCopyFast(params, &mMotionParams, 0x20);
}

void CActorEffect::SetSpeedChangeParams(void *params) {
    MIi_CpuCopyFast(params, &mSpeedChangePerCall, 0xc);
}

void CActorEffect::SetScaleAnimParams(void *params) {
    MIi_CpuCopyFast(params, &mScaleAnimValues, 0x10);
}

void SetEffectFacingAngle(CActorEffect *effect, s32 angle) {
    effect->SetFacingAngle(angle);
    if (effect->mIsRotatedToMotion != FALSE && effect->mAnimPlayer.mDirectionKind == DIRECTION_KIND_NONE) {
        effect->SetDrawRotation(angle - 0x4000);
        return;
    }
    effect->SetDrawRotation(0);
}

s32 CActorEffect::StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration) {
    if (startDuration) {
        mEffectState = EFFECT_STATE_START;
    } else if (mainDuration) {
        mEffectState = EFFECT_STATE_MAIN;
    } else if (endDuration) {
        mEffectState = EFFECT_STATE_END;
    } else {
        mEffectState = EFFECT_STATE_DONE;
    }
    mStateFrames = 0;
    mStartDuration = startDuration;
    mMainDuration = mainDuration;
    mEndDuration = endDuration;
    mFadeScale = 0x1000;
    mAlpha = 0x1f;
    if (startDuration) {
        if (mStartFadeKind == EFFECT_FADE_BY_SCALE) {
            mFadeScale = 0;
        } else {
            mAlpha = 0;
        }
    }
    SetData(NULL, NULL);
    SetupStateAnim();
    StartMotion();
    StartScaleAnim();
    if (mMotionKind != EFFECT_MOTION_RAY) {
        mDrawImp.mScaleY = mDrawImp.mScaleX = FX_Mul(mFadeScale, mAnimScale);
    }
    if (mEffectState == EFFECT_STATE_DONE) {
        return 0;
    }
    Enable();
    return 1;
}

s32 CActorEffect::StopEffect(s32 endDuration) {
    s32 state;

    state = endDuration != 0 ? EFFECT_STATE_END : EFFECT_STATE_DONE;
    mEffectState = state;
    if (mMotionKind == 3) {
        mMover.HoldPosition();
    }
    if (mMotionKind == EFFECT_MOTION_RAY) {
        mFadeScale = 0x1000;
    }
    mAlpha = 0x1f;
    SetupStateAnim();
    mStateFrames = 0;
    mEndDuration = endDuration;
    return 1;
}

void CActorEffect::FinishStartState() {
    mStateFrames = 0;
    if (mMainDuration != 0) {
        mEffectState = EFFECT_STATE_MAIN;
        SetupStateAnim();
        return;
    }
    StopEffect(mEndDuration);
}

void CActorEffect::SetupStateAnim() {
    switch (mEffectState) {
        case EFFECT_STATE_START:
            if (mStateData[0]) {
                SetData(mStateData[0], NULL);
                SetAnim(1, TRUE);
            } else if (mStateData[1]) {
                SetData(mStateData[1], NULL);
                SetAnim(1, TRUE);
            }
            break;
        case EFFECT_STATE_MAIN:
            if (mData != mStateData[1] && mStateData[1]) {
                SetData(mStateData[1], NULL);
                SetAnim(1, TRUE);
            }
            break;
        case EFFECT_STATE_END:
            if (mStateData[2]) {
                SetData(mStateData[2], NULL);
                SetAnim(1, FALSE);
            } else if (mData != mStateData[1] && mStateData[1]) {
                SetData(mStateData[1], NULL);
                SetAnim(1, TRUE);
            }
            break;
    }
}

void CActorEffect::ApplyStateData() {
    s32 state;
    ActorData *startData;
    ActorData *startMainData;
    ActorData *mainData;
    ActorData *endData;
    ActorData *endMainData;

    state = mEffectState;
    switch (state) {
        case EFFECT_STATE_START:
            startData = mStateData[0];
            if (startData != NULL) {
                SetData(startData, NULL);
                return;
            }
            startMainData = mStateData[1];
            if (startMainData == NULL) {
                return;
            }
            SetData(startMainData, NULL);
            break;
        case EFFECT_STATE_MAIN:
            mainData = mStateData[1];
            if (mainData == NULL) {
                return;
            }
            SetData(mainData, NULL);
            break;
        case EFFECT_STATE_END:
            endData = mStateData[2];
            if (endData != NULL) {
                SetData(endData, NULL);
                return;
            }
            endMainData = mStateData[1];
            if (endMainData == NULL) {
                return;
            }
            SetData(endMainData, NULL);
            break;
    }
}

static inline void FaceMotionAngle(CActorEffect *effect, const u16 &angle) {
    if (effect->mIsRotatedToMotion != FALSE) {
        effect->mDrawImp.mAngle = angle - 0x4000;
        effect->mDrawImp.mSin = FX_SinIdx(effect->mDrawImp.mAngle);
        effect->mDrawImp.mCos = FX_CosIdx(effect->mDrawImp.mAngle);
    } else {
        effect->SetFacingAngle(angle);
    }
}

void CActorEffect::StartMotion() {
    Vec2 goal;
    Vec2 center;
    Vec2 dropGoal;

    mMotionSpeed = 0;
    switch (mMotionKind) {
        case EFFECT_MOTION_ANGLE: {
            EffectAngleParams *angleParams = &mMotionParams.mAngle;
            mMover.StartAngleMove(angleParams->mAngle, angleParams->mSpeed);
            FaceMotionAngle(this, angleParams->mAngle);
            mMotionSpeed = angleParams->mSpeed;
            break;
        }
        case EFFECT_MOTION_GOAL: {
            EffectGoalParams *goalParams = &mMotionParams.mGoal;
            s32 goalX = goalParams->mGoal.mX;
            s32 goalY = goalParams->mGoal.mY;
            goal.mX = goalX;
            goal.mY = goalY;
            StartMoveBySpeed(&goal, goalParams->mSpeed);
            FaceMotionAngle(this, goalParams->mAngle);
            mMotionSpeed = goalParams->mSpeed;
            break;
        }
        case EFFECT_MOTION_CURVE: {
            EffectCurveParams *curveParams = &mMotionParams.mCurve;
            mMover.StartAngleMove(curveParams->mAngle, curveParams->mSpeed);
            FaceMotionAngle(this, curveParams->mAngle);
            mMotionSpeed = curveParams->mSpeed;
            break;
        }
        case EFFECT_MOTION_JUMP: {
            EffectJumpParams *jumpParams = &mMotionParams.mJump;
            mMover.StartAngleMove(jumpParams->mAngle, jumpParams->mSpeed);
            mHeightMotion.StartJump(jumpParams->mHeight, jumpParams->mFrameCount, 0);
            FaceMotionAngle(this, jumpParams->mAngle);
            mMotionSpeed = jumpParams->mSpeed;
            break;
        }
        case EFFECT_MOTION_FALL: {
            EffectFallParams *fallParams = &mMotionParams.mFall;
            s32 fallHeight = fallParams->mHeight;
            s32 fallSum = (fallParams->mFrameCount + 1) * fallParams->mFrameCount / 2;
            mHeightMotion.StartAccelerated(fallHeight, 0, 0, ((s64) fallHeight << 12) / (fallSum << 12));
            break;
        }
        case EFFECT_MOTION_DROP: {
            EffectDropParams *dropParams = &mMotionParams.mDrop;
            SetPositionXY(dropParams->mX - dropParams->mOffsetX, dropParams->mY);
            u16 dropFrames = dropParams->mFrameCount;
            s32 dropY = dropParams->mY;
            dropGoal.mX = dropParams->mX;
            dropGoal.mY = dropY;
            mMover.StartMoveByFrames(&dropGoal, dropFrames);
            mHeightMotion.StartFall(dropParams->mHeight, dropParams->mFrameCount);
            break;
        }
        case EFFECT_MOTION_RAY:
            mMotionAngle = mMotionParams.mRay.mAngle;
            mDrawImp.mScaleX = 0;
            mDrawImp.mScaleY = 0x1000;
            SetFacingAngle(mMotionAngle);
            mDrawImp.SetRotationTwin(mMotionAngle);
            mRayStart = *GetPosition();
            mRayEnd = *GetPosition();
            break;
        case EFFECT_MOTION_ORBIT: {
            EffectOrbitParams *orbitParams = &mMotionParams.mOrbit;
            mOrbitRadius = orbitParams->mRadius;
            s32 centerY = orbitParams->mY;
            center.mX = orbitParams->mX;
            center.mY = centerY;
            mMover.StartEllipseMove(&center, mOrbitRadius, FX_Mul(mOrbitRadius, orbitParams->mRadiusYScale),
                                    orbitParams->mAngle, orbitParams->mAnglePerCall);
            break;
        }
        case EFFECT_MOTION_WAVE:
            mWaveCenter.mX = GetPosition()->mX;
            mWaveCenter.mY = GetPosition()->mY;
            mMotionSpeed = mMotionParams.mSpeed;
            break;
    }
}

void CActorEffect::StartScaleAnim() {
    s32 kind;

    mAnimScale = 0x1000;
    kind = mScaleAnimKind;
    if (kind != EFFECT_SCALE_ANIM_PING_PONG) {
        if (kind == EFFECT_SCALE_ANIM_ONCE) {
            mAnimScale = mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_START];
        }
        return;
    }
    mAnimScale = mScaleAnimValues.mValues[EFFECT_SCALE_VALUE_START];
    mIsScaleShrinking = FALSE;
}

void CActorEffect::RefreshHitCircle() {
    s32 height;

    mHitX = GetPosition()->mX;
    height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    mHitY = GetPosition()->mY - height;
}
