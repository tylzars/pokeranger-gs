#include "unk_plain_types.h"
#include "ov023/code_020d4068.h"
#include "fixed_vector_math.h"
#include "main/code_0200da64.h"
#include "ov023/code_020d0d98.h"
#include "fx_mtx44.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "sound_ids.h"
#include "fx_sincos.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

CWaterShotObject::CWaterShotObject() {
    SetupShot();
}

void CWaterShotObject::Update(s32 frames) {
    s32 state;
    s32 shotFrames;
    s32 scaleFrames;
    s32 scale;

    GetPosition();
    state = mState;
    switch (state) {
        case WATER_SHOT_STATE_FLY:
            UpdateFlight();
            break;
        case WATER_SHOT_STATE_GOAL_MOVE:
            UpdateGoalMove();
            break;
        case WATER_SHOT_STATE_SWAY:
            UpdateSway();
            break;
        case WATER_SHOT_STATE_DELAYED:
            UpdateDelayed();
            break;
        case WATER_SHOT_STATE_TIMED:
            shotFrames = mShotFrames + 1;
            mShotFrames = shotFrames;
            if (shotFrames > 0x78) {
                StopEffect(0);
            }
            break;
    }
    if ((mFlags & WATER_SHOT_GROWING) != 0) {
        scaleFrames = mScaleFrames + 1;
        mScaleFrames = scaleFrames;
        if (scaleFrames >= 0xa) {
            mFlags = mFlags & ~WATER_SHOT_GROWING;
            mScaleFrames = 0xa;
        }
        scale = mScaleFrames * mParams->mScale;
        mFadeScale = scale / 0xa;
    }
    CActorEffect::Update(frames);
}

void CWaterShotObject::UpdateGoalMove() {
    s32 shotFrames;
    s32 x;
    s32 y;
    s32 deltaY;
    s32 deltaX;
    s32 distance;
    s32 sine;
    s32 traveled;
    s64 scaledDeltaX;
    s64 scaledDeltaY;

    shotFrames = mShotFrames + 1;
    mShotFrames = shotFrames;
    if (shotFrames >= mMoveFrameCount) {
        x = mGoalPosition.mX;
        y = mGoalPosition.mY;
        mStartPosition.mX = x;
        mStartPosition.mY = mGoalPosition.mY;
        mFlags = mFlags | WATER_SHOT_HIT_ON;
        mState = mNextState;
    } else {
        deltaY = mGoalPosition.mY - mStartPosition.mY;
        deltaX = mGoalPosition.mX - mStartPosition.mX;
        distance = FX_Sqrt(FX_Mul(deltaX, deltaX) + FX_Mul(deltaY, deltaY));
        sine = FX_SinIdx((u16) ((mShotFrames << 0xf) / (mMoveFrameCount << 1)));
        traveled = FX_Mul(sine, distance);
        scaledDeltaX = (s64) deltaX * traveled;
        x = mStartPosition.mX + (s32) ((scaledDeltaX / distance));
        scaledDeltaY = (s64) deltaY * traveled;
        y = mStartPosition.mY + (s32) ((scaledDeltaY / distance));
    }
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = x;
    mMover.mGoal.mY = y;
}

void CWaterShotObject::UpdateFlight() {
    Vec2 *position;
    s32 y;
    Vec2 newPosition;

    position = GetPosition();
    y = position->mY;
    newPosition.mX = position->mX;
    newPosition.mY = y;
    newPosition.mY = y + mSpeedY;
    SetPosition(&newPosition);
    StopOutsideArea();
    if (IsHittingPlayer() != TRUE) {
        return;
    }
    mFlags = mFlags & ~WATER_SHOT_HIT_ON;
    gCurrentWaterContext->mPlayer.TakeDamage(mParams->mKnockback, mDamage);
    mState = WATER_SHOT_STATE_DONE;
    StopEffect(1);
}

void CWaterShotObject::UpdateSway() {
    Vec2 *position;
    s32 y;
    Vec2 newPosition;
    s32 x;
    s32 currentY;

    position = GetPosition();
    y = position->mY;
    x = position->mX;
    currentY = y;
    newPosition.mY = currentY;
    newPosition.mX = x;
    mSwayAngle = mSwayAngle + mParams->mKindValueY;
    newPosition.mX = mStartPosition.mX + FX_Mul(mParams->mKindValueX, FX_SinIdx(mSwayAngle));
    newPosition.mY = newPosition.mY + mSpeedY;
    SetPosition(&newPosition);
    StopOutsideArea();
    if (IsHittingPlayer() != TRUE) {
        return;
    }
    mFlags = mFlags & ~WATER_SHOT_HIT_ON;
    gCurrentWaterContext->mPlayer.TakeDamage(mParams->mKnockback, mDamage);
    mState = WATER_SHOT_STATE_DONE;
    StopEffect(1);
}

void CWaterShotObject::UpdateDelayed() {
    Vec2 *position;
    s32 y;
    s32 delayFrames;
    s32 nextFrames;
    BOOL isAnimEnded;
    s32 flags;
    s32 clearedFlags;
    Vec2 newPosition;

    position = GetPosition();
    y = position->mY;
    newPosition.mX = position->mX;
    newPosition.mY = y;
    newPosition.mY = y + mSpeedY;
    SetPosition(&newPosition);
    StopOutsideArea();
    if ((mFlags & WATER_SHOT_DELAY_STARTED) != 0) {
        delayFrames = mShotFrames;
        if (delayFrames < mParams->mKindValueY) {
            nextFrames = delayFrames + 1;
            mShotFrames = nextFrames;
            if (nextFrames >= mParams->mKindValueY) {
                gSoundManager.StartSeqArc(SE_FLD_ELECTRIC_02);
                mFlags = mFlags | WATER_SHOT_HIT_ON;
                SetAnim(8, 0);
            }
        } else {
            isAnimEnded = mAnimPlayer.mCommandPos == NULL;
            if (isAnimEnded == TRUE) {
                Disable();
            }
        }
    }
    if (IsHittingPlayer() != TRUE) {
        return;
    }
    flags = mFlags;
    clearedFlags = flags & ~WATER_SHOT_HIT_ON;
    if ((flags & WATER_SHOT_DELAY_STARTED) != 0) {
        mFlags = clearedFlags;
        gCurrentWaterContext->mPlayer.TakeDamage(mParams->mKnockback, mDamage);
        return;
    }
    mFlags = clearedFlags | WATER_SHOT_DELAY_STARTED;
    mHitRadius = mParams->mHitRadius;
    mShotFrames = 0;
    SetAnim(2, 0);
    gSoundManager.StartSeqArc(SE_FLD_ELECTRIC_01);
}

static inline BOOL IsInShotArea(Vec2 *position, s32 halfTop, s32 height) {
    if (position->mX >= -0x100000 && position->mX < 0x1c0000 && position->mY >= halfTop << 1 &&
        position->mY < height + (halfTop << 1)) {
        return TRUE;
    }
    return FALSE;
}
void CWaterShotObject::StopOutsideArea() {
    s32 radius = mHitRadius;
    s32 edge, height;
    height = (radius << 2) + 0x100000;
    edge = -radius;
    if ((mFlags & WATER_SHOT_WAS_IN_AREA) != 0) {
        if (IsInShotArea(GetPosition(), edge, height)) {
            return;
        }
        StopEffect(0);
        return;
    }
    if (IsInShotArea(GetPosition(), edge, height)) {
        mFlags |= WATER_SHOT_WAS_IN_AREA;
    }
}

void CWaterShotObject::SetupShot() {
    mState = WATER_SHOT_STATE_NONE;
    mNextState = WATER_SHOT_STATE_NONE;
    mFlags = 0;
    mShotFrames = 0;
    mSwayAngle = 0;
    mScaleFrames = 0;
}

BOOL CWaterShotObject::IsHittingPlayer() {
    if ((mFlags & WATER_SHOT_HIT_ON) == 0) {
        return FALSE;
    }
    return gCurrentWaterContext->mPlayer.IsHitting((struct Circle *) &mHitX);
}

CWaterShotObject::~CWaterShotObject() {}
