#include "unk_plain_types.h"
#include "main/code_0203068c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_02023f64.h"
#include "fx_mtx44.h"

const struct AlphaRampPreset gAlphaRampHoldPreset = {0, {0, 0}, 0, 0, 0};
const u16 gPulseRampFrames[10] = {1, 4, 8, 0x10, 0x20, 0x30, 0x40, 0x40, 0x60, 0x80};
const struct AlphaFadePreset gFadeInPresets[6] = {{1, {0, 0, 0, 0x10}, 0, 0x1000},  {1, {0, 0, 0, 0}, 0x400, 0x1000},
                                                  {1, {0, 0, 0, 0}, 0x200, 0x1000}, {1, {0, 0, 0, 0}, 0x100, 0x1000},
                                                  {1, {0, 0, 0, 0}, 0x80, 0x1000},  {1, {0, 0, 0, 0}, 0x40, 0x1000}};
const struct AlphaFadePreset gFadeOutPresets[7] = {{2, {0, 0, 0, 0x10}, 0, 0x1000}, {2, {0, 0, 0, 0x10}, -1024, 0},
                                                   {2, {0, 0, 0, 0x10}, -512, 0},   {2, {0, 0, 0, 0x10}, -256, 0},
                                                   {2, {0, 0, 0, 0x10}, -128, 0},   {2, {0, 0, 0, 0x10}, -64, 0},
                                                   {2, {0, 0, 0, 0x10}, -32, 0}};

static inline s32 DivFixed(s32 numerator, s32 denominator) {
    return (((s64) numerator << 12) / denominator);
}

void ScaleAnim::AdvanceRandomly(s32 range) {
    struct ScaleAnim copy = *this;
    u16 stepCount = RandGlobal16(range);

    for (s32 i = 0; i < stepCount; i++) {
        copy.AdvanceUniform(1);
    }
    mValues.mIsPingPong = copy.mValues.mIsPingPong;
    mValues.mStepKind = copy.mValues.mStepKind;
    mValues.mCount = copy.mValues.mCount;
    mValues.mCountLimit = copy.mValues.mCountLimit;
    mValues.mDeltas = copy.mValues.mDeltas;
    mValues.mLimits = copy.mValues.mLimits;
    mValues.mScaleX = copy.mValues.mScaleX;
    mValues.mScaleY = copy.mValues.mScaleY;
    mValues.mScaleZ = copy.mValues.mScaleZ;
    mValues.mAcceleration = copy.mValues.mAcceleration;
    mValues.mSpeed = copy.mValues.mSpeed;
    mMaxScaleX = copy.mMaxScaleX;
    mMinScaleX = copy.mMinScaleX;
    mMaxScaleY = copy.mMaxScaleY;
    mMinScaleY = copy.mMinScaleY;
    mAccelerationY = copy.mAccelerationY;
    mSpeedY = copy.mSpeedY;
    mMaxSpeed = copy.mMaxSpeed;
    mMaxSpeedY = copy.mMaxSpeedY;
}

s32 ScaleAnim::AdvanceUniform(s32 copiesX) {
    s32 step;
    s32 nextScaleX;
    s32 maxScaleX;
    s32 minScaleX;
    s32 nextScaleY;
    s32 isPingPong;

    s32 hitLimit = 0;
    step = 0;
    for (;;) {
        if (step == gEnvAnimStepCount) {
            break;
        }
        hitLimit = 0;
        nextScaleX = mValues.mScaleX + mValues.mSpeed;
        mValues.mScaleX = nextScaleX;
        maxScaleX = mMaxScaleX;
        if (nextScaleX > maxScaleX) {
            hitLimit = 1;
            mValues.mScaleX = maxScaleX;
        } else {
            minScaleX = mMinScaleX;
            if (nextScaleX < minScaleX) {
                hitLimit = 1;
                mValues.mScaleX = minScaleX;
            }
        }
        if (mValues.mScaleX < 0) {
            mValues.mScaleX = 4;
        }
        nextScaleY = copiesX == 1 ? mValues.mScaleX : mMaxScaleY;
        mValues.mScaleY = nextScaleY;
        if (hitLimit == 1) {
            isPingPong = mValues.mIsPingPong;
            if (isPingPong == 1) {
                mValues.mAcceleration = -mValues.mAcceleration;
                mValues.mSpeed = -mValues.mSpeed;
                hitLimit = 0;
            }
        }
        step++;
    }
    return hitLimit;
}

s32 ScaleAnim::AdvanceBoth() {
    BOOL isFinished;
    s32 nextScaleX;
    s32 maxScaleX;
    s32 hitLimitX;
    s32 minScaleX;
    s32 hitLimitY;
    s32 nextScaleY;
    s32 maxScaleY;
    s32 minScaleY;

    isFinished = FALSE;
    nextScaleX = mValues.mScaleX + mValues.mSpeed;
    mValues.mScaleX = nextScaleX;
    maxScaleX = mMaxScaleX;
    hitLimitX = 0;
    if (nextScaleX > maxScaleX) {
        mValues.mScaleX = maxScaleX;
        hitLimitX = 1;
    } else {
        minScaleX = mMinScaleX;
        if (nextScaleX < minScaleX) {
            mValues.mScaleX = minScaleX;
            hitLimitX = 1;
        }
    }
    hitLimitY = 0;
    if (mValues.mScaleX < 0) {
        mValues.mScaleX = 4;
    }
    nextScaleY = mValues.mScaleY + mValues.mSpeed;
    mValues.mScaleY = nextScaleY;
    maxScaleY = mMaxScaleY;
    if (nextScaleY > maxScaleY) {
        mValues.mScaleY = maxScaleY;
        hitLimitY = 1;
    } else {
        minScaleY = mMinScaleY;
        if (nextScaleY < minScaleY) {
            mValues.mScaleY = minScaleY;
            hitLimitY = 1;
        }
    }
    if (mValues.mScaleY < 0) {
        mValues.mScaleY = 4;
    }
    if (hitLimitX == 1 && hitLimitY == 1) {
        if (mValues.mIsPingPong != TRUE) {
            isFinished = TRUE;
        } else {
            isFinished = FALSE;
            mValues.mAcceleration = -mValues.mAcceleration;
            mValues.mSpeed = -mValues.mSpeed;
        }
    }
    return isFinished;
}

s32 ScaleAnim::AdvanceAccelerated() {
    BOOL isFinished;
    s32 nextScaleX;
    s32 maxScaleX;
    s32 hitLimitX;
    s32 minScaleX;
    s32 nextSpeed;
    s32 maxSpeed;
    s32 hitLimitY;
    s32 nextScaleY;
    s32 maxScaleY;
    s32 minScaleY;
    s32 nextSpeedY;
    s32 maxSpeedY;
    u32 count;

    isFinished = FALSE;
    nextScaleX = mValues.mScaleX + mValues.mSpeed;
    mValues.mScaleX = nextScaleX;
    maxScaleX = mMaxScaleX;
    hitLimitX = 0;
    if (nextScaleX > maxScaleX) {
        mValues.mScaleX = maxScaleX;
        hitLimitX = 1;
    } else {
        minScaleX = mMinScaleX;
        if (nextScaleX < minScaleX) {
            mValues.mScaleX = minScaleX;
            hitLimitX = 1;
        }
    }
    if (mValues.mScaleX < 0) {
        mValues.mScaleX = 4;
    }
    nextSpeed = mValues.mSpeed + mValues.mAcceleration;
    mValues.mSpeed = nextSpeed;
    maxSpeed = mMaxSpeed;
    if (nextSpeed > maxSpeed) {
        mValues.mSpeed = maxSpeed;
    }
    hitLimitY = 0;
    nextScaleY = mValues.mScaleY + mSpeedY;
    mValues.mScaleY = nextScaleY;
    maxScaleY = mMaxScaleY;
    if (nextScaleY > maxScaleY) {
        mValues.mScaleY = maxScaleY;
        hitLimitY = 1;
    } else {
        minScaleY = mMinScaleY;
        if (nextScaleY < minScaleY) {
            mValues.mScaleY = minScaleY;
            hitLimitY = 1;
        }
    }
    if (mValues.mScaleY < 0) {
        mValues.mScaleY = 4;
    }
    nextSpeedY = mSpeedY + mAccelerationY;
    mSpeedY = nextSpeedY;
    maxSpeedY = mMaxSpeedY;
    if (nextSpeedY > maxSpeedY) {
        mSpeedY = maxSpeedY;
    }
    if (hitLimitX == 1 && hitLimitY == 1) {
        if (mValues.mIsPingPong == TRUE) {
            isFinished = FALSE;
            mValues.mAcceleration = -mValues.mAcceleration;
            mValues.mSpeed = -mValues.mSpeed;
        } else {
            count = mValues.mCount;
            if (count >= mValues.mCountLimit) {
                isFinished = TRUE;
            } else {
                mValues.mCount = count + 1;
            }
        }
    }
    return isFinished;
}

void SetAlphaRampLevel(s32 level, struct AlphaRamp *ramp) {
    ramp->mMode = ALPHA_RAMP_HOLD;
    ramp->mLevel = level;
    ramp->mUnused02 = 0;
    ramp->mLevelPerFrame = 0;
    ramp->mGoalLevel = (u16) level;
    ramp->mAlpha = FX_Mul(level, 0x1f000) >> 12;
}

static inline s32 AlphaToRampLevel(s32 alpha) {
    return DivFixed(alpha << 0xc, 0x1f000);
}
// non-matching: regs
void EnvEffectParamRecord::InitFade(struct AlphaRamp *ramp, s32 isFadeIn) {
    s32 alpha;
    s32 fadeKind;
    const struct AlphaFadePreset *presets;

    if (isFadeIn == 1) {
        alpha = mAlpha;
        fadeKind = mFadeInKind;
        presets = gFadeInPresets;
    } else {
        alpha = mFadeOutAlpha;
        fadeKind = mFadeOutKind;
        presets = gFadeOutPresets;
    }
    s32 level = AlphaToRampLevel(alpha);
    if (fadeKind == 0) {
        ramp->mMode = ALPHA_RAMP_HOLD;
    } else {
        ramp->mMode = presets[fadeKind].mMode;
    }
    ramp->mUnused02 = 0;
    ramp->mLevel = level;
    ramp->mLevelPerFrame = presets[fadeKind].mLevelPerFrame;
    ramp->mGoalLevel = presets[fadeKind].mGoalLevel;
    s32 maxLevel = DivFixed(mMaxAlpha << 0xc, 0x1f000);
    if (ramp->mGoalLevel > (s16) maxLevel) {
        ramp->mGoalLevel = maxLevel;
    }
    ramp->mAlpha = FX_Mul(ramp->mLevel, 0x1f000) >> 12;
    if (ramp->mAlpha > 0x1f || ramp->mAlpha == 0) {
        ramp->mAlpha = 1;
    }
}

void CEnvEffectEmitPrim::InitPulseRamp(s32 level, struct AlphaRamp *ramp, s32 unused) {
    s32 fixedLevel __attribute__((aligned(4)));
    s32 levelCopy;
    s32 levelRatio;
    u32 alpha;

    fixedLevel = level << 0xc;
    s32 goalLevel = (((s64) fixedLevel << 0xc) / 0x1f000);
    levelCopy = level;
    ramp->mMode = ALPHA_RAMP_PULSE_START_RISING;
    ramp->mUnused02 = 0;
    ramp->mLevel = 0x10;
    levelRatio = (((s64) (levelCopy << 0xc) << 0xc) / 0x1f000);
    ramp->mLevelPerFrame = (((s64) levelRatio << 0xc) / (gPulseRampFrames[(s32) this] << 0xc));
    ramp->mGoalLevel = goalLevel;
    ramp->mAlpha = (s32) (((s64) ramp->mLevel * 0x1f000 + 0x800) >> 12) >> 0xc;
    alpha = ramp->mAlpha;
    if (alpha <= 0x1f && alpha != 0) {
        return;
    }
    ramp->mAlpha = 1;
}

void InitAlphaRampHold(s32 level, struct AlphaRamp *ramp) {
    s32 fixedLevel;
    u32 alpha;

    InitAlphaRamp(&gAlphaRampHoldPreset, ramp);
    ramp->mLevel = level << 0xc;
    fixedLevel = ramp->mLevel;
    ramp->mAlpha = FX_Mul(fixedLevel, 0x1f000) >> 0xc;
    alpha = ramp->mAlpha;
    if (alpha <= 0x1f && alpha != 0) {
        return;
    }
    ramp->mAlpha = 1;
}

void InitAlphaRampFromAlpha(const struct AlphaRampPreset *preset, struct AlphaRamp *ramp, s32 alpha) {
    InitAlphaRamp(preset, ramp);
    s32 level = DivFixed(alpha << 0xc, 0x1f000);
    if (ramp->mGoalLevel > (s16) level) {
        ramp->mGoalLevel = level;
    }
    ramp->mLevel = level;
    ramp->mAlpha = FX_Mul(ramp->mLevel, 0x1f000) >> 12;
    if (ramp->mAlpha > 0x1f || ramp->mAlpha == 0) {
        ramp->mAlpha = 1;
    }
}

void InitAlphaRamp(const struct AlphaRampPreset *preset, struct AlphaRamp *ramp) {
    s32 level;
    u32 alpha;

    ramp->mMode = preset->mMode;
    ramp->mLevel = preset->mLevel;
    ramp->mLevelPerFrame = preset->mLevelPerFrame;
    ramp->mGoalLevel = preset->mGoalLevel;
    ramp->mUnused02 = 0;
    level = ramp->mLevel;
    ramp->mAlpha = FX_Mul(level, 0x1f000) >> 0xc;
    alpha = ramp->mAlpha;
    if (alpha <= 0x1f && alpha != 0) {
        return;
    }
    ramp->mAlpha = 1;
}

static inline void MakeLevelPerFrameNegative(struct AlphaRamp *ramp) {
    if (ramp->mLevelPerFrame > 0) {
        ramp->mLevelPerFrame = -ramp->mLevelPerFrame;
    }
}
static inline void MakeLevelPerFramePositive(struct AlphaRamp *ramp) {
    if (ramp->mLevelPerFrame < 0) {
        ramp->mLevelPerFrame = -ramp->mLevelPerFrame;
    }
}
s32 AlphaRamp::Advance(s32 allowsZero) {
    s32 reachedGoal = 0;

    for (s32 step = 0;; step++) {
        if (step == gEnvAnimStepCount) {
            break;
        }
        mLevel = mLevel + mLevelPerFrame;
        switch (mMode) {
            case ALPHA_RAMP_FALL:
                if (mLevel < mGoalLevel) {
                    reachedGoal = 1;
                }
                break;
            case ALPHA_RAMP_RISE:
                if (mLevel > mGoalLevel) {
                    mLevel = mGoalLevel;
                    reachedGoal = 1;
                }
                break;
            case ALPHA_RAMP_PULSE_START_RISING:
                mMode = ALPHA_RAMP_PULSE_RISING;
                MakeLevelPerFramePositive(this);
            case ALPHA_RAMP_PULSE_RISING:
                if (mLevel >= mGoalLevel) {
                    mLevel = mGoalLevel;
                    MakeLevelPerFrameNegative(this);
                    mMode = ALPHA_RAMP_PULSE_FALLING;
                    reachedGoal = 1;
                }
                break;
            case ALPHA_RAMP_PULSE_START_FALLING:
                mMode = ALPHA_RAMP_PULSE_FALLING;
                MakeLevelPerFrameNegative(this);
            case ALPHA_RAMP_PULSE_FALLING:
                if (mLevel <= 0) {
                    mLevel = 1;
                    MakeLevelPerFramePositive(this);
                    mMode = ALPHA_RAMP_PULSE_RISING;
                    reachedGoal = 1;
                }
                break;
            case ALPHA_RAMP_HOLD:
                reachedGoal = 1;
                break;
        }
    }
    if (mLevel <= 0 && allowsZero == 0) {
        mLevel = 1;
    }
    mAlpha = FX_Mul(mLevel, 0x1f000) >> 0xc;
    if (mAlpha > 0x1f || mAlpha == 0) {
        if (allowsZero == 1) {
            mAlpha = 0;
        } else {
            mAlpha = 1;
        }
    }
    return reachedGoal;
}

void EnvEffectParamRecord::InitTexAnim(struct TexAnim *anim) {
    s32 frameDuration;
    s32 frameCount;

    anim->mFlags = mAnimFlags;
    anim->mFrameIndex = 0;
    anim->mTicks = 0;
    frameDuration = mFrameDuration;
    anim->mTicksPerFrame = frameDuration;
    if (frameDuration == 0) {
        anim->mTicksPerFrame = 1;
    }
    frameCount = mFrameCount;
    anim->mFrameCount = frameCount;
    if (frameCount == 0) {
        anim->mFrameCount = 1;
    }
    anim->mFrameWidth = mWidth;
    anim->mFrameHeight = mHeight;
    anim->mTexS = mTexS;
    anim->mTexT = mTexT;
    anim->mStartTexS = anim->mTexS;
    anim->mStartTexT = anim->mTexT;
}

void AdvanceTexAnimRandomly(struct TexAnim *anim, s32 range) {
    struct TexAnim copy = *anim;
    u16 stepCount = RandFromContext16(&gRandContext, range);
    for (s32 i = 0; i < stepCount; i++) {
        copy.Advance();
    }
    *anim = copy;
}

s32 TexAnim::Advance() {
    BOOL isFinished;
    s32 step;
    s32 nextTicks;
    s32 nextFrame;
    s32 lastFrame;
    u32 sheetX;
    s32 unwrappedX;

    isFinished = FALSE;
    step = 0;
    for (;;) {
        if (step == gEnvAnimStepCount) {
            break;
        }
        if (mFrameCount == 1) {
            isFinished = TRUE;
        } else {
            nextTicks = mTicks + 1;
            mTicks = nextTicks;
            if (mTicksPerFrame - 1 < (nextTicks & 0xff)) {
                mTicks = 0;
                nextFrame = mFrameIndex + 1;
                mFrameIndex = nextFrame;
                lastFrame = mFrameCount - 1;
                if (lastFrame < (nextFrame & 0xff)) {
                    if ((mFlags & TEX_ANIM_LOOP) != 0) {
                        mFrameIndex = 0;
                    } else {
                        isFinished = TRUE;
                        mFrameIndex = lastFrame;
                    }
                }
                mTexS = mFrameWidth * mFrameIndex;
                sheetX = mTexS;
                if (sheetX < 0x100) {
                    mTexT = mStartTexT;
                } else {
                    mTexT = mFrameHeight * (sheetX >> 8);
                    unwrappedX = mTexS;
                    mTexS = unwrappedX % 0x100;
                }
            }
        }
        step++;
    }
    return isFinished;
}

void InitArcMotion(struct ArcMotion *arc, struct Vec2 *start, struct Vec2 *end, s32 frames, s32 gravity) {
    s32 halfFrames;
    s32 fixedFrames;
    s32 distanceX;
    s32 distanceY;

    halfFrames = frames / 2 << 0xc;
    arc->mHeightSpeed = FX_Mul(halfFrames, gravity);
    fixedFrames = frames << 0xc;
    arc->mStartX = start->mX;
    arc->mStartY = start->mY;
    arc->mEndX = end->mX;
    arc->mEndY = end->mY;
    arc->mGravity = gravity;
    arc->mRemainingFrames = frames;
    arc->mHeight = 0;
    arc->mMinHeightSpeed = -arc->mHeightSpeed;
    distanceX = end->mX - start->mX;
    distanceY = end->mY - start->mY;
    arc->mXPerFrame = (((s64) distanceX << 0xc) / fixedFrames);
    arc->mYPerFrame = (((s64) distanceY << 0xc) / fixedFrames);
}

s32 ArcMotion::Advance(s32 ignoresDuration) {
    s32 framesLeft;
    s32 nextSpeed;
    s32 minSpeed;
    s32 remaining;

    if (ignoresDuration == 0) {
        framesLeft = mRemainingFrames;
        if (framesLeft == 0) {
            return 1;
        }
    }
    mHeight = mHeight + mHeightSpeed;
    nextSpeed = mHeightSpeed - mGravity;
    mHeightSpeed = nextSpeed;
    minSpeed = mMinHeightSpeed;
    if (minSpeed > nextSpeed) {
        mHeightSpeed = minSpeed;
    }
    remaining = mRemainingFrames;
    if (remaining != 0) {
        mRemainingFrames = remaining - 1;
    }
    return 0;
}

s32 gEnvAnimStepCount;
