#include "unk_plain_types.h"
#include "ov023/code_020d33a0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d26bc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d4068.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0201071c.h"
#include "main/code_0204e55c.h"
#include "main/code_020646d4.h"
#include "main/code_0204f000.h"
#include "main/code_0200e724.h"
#include "code_02070dfc.h"
#include "main/code_02003060.h"
#include "main/code_02053fac.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CWaterEnemyObject::CWaterEnemyObject() : mSwayAngle(0), mSwayAnglePerCall(0), mScaleFrameCount(0), mAlphaFrameCount(0) {
    mIcon.Setup(&gCurrentWaterContext->mActorDataManage, this, 0, 0, 0x20000);
}

static inline BOOL func_ov023_020d37d4_inline(s32 a0) {
    return (a0 & WATER_FLAG_CONTROL) != 0;
}

static inline s32 func_ov023_020d37d4_inline2(s32 a, s32 b) {
    return a + b;
}

void CWaterEnemyObject::Update(s32 frames) {
    CActorIcon *icon;
    BOOL isMoving;
    s32 moveKind;
    s32 unused;

    if (func_ov023_020d37d4_inline(gWaterContextObject.mFlags) == TRUE && (mFlags & WATER_ENEMY_SCRIPT_RUNNING) != 0) {
        mScriptRunner.ExecInstructions(0xfffff);
    }
    switch (mState) {
        case WATER_ENEMY_STATE_MOVE_BY_DISTANCE:
            UpdateMoveByDistance();
            break;
        case WATER_ENEMY_STATE_MOVE_TO_X:
            UpdateMoveToX();
            break;
        case WATER_ENEMY_STATE_MOVE:
            isMoving = FALSE;
            moveKind = mMover.mMoveKind;
            if (moveKind != MOVER_KIND_NONE && moveKind != 6) {
                isMoving = TRUE;
            }
            if (isMoving == FALSE) {
                mState = WATER_ACTOR_STATE_IDLE;
            }
            break;
        case WATER_ENEMY_STATE_ARC_MOVE:
            UpdateArcMove();
            break;
        case WATER_ENEMY_STATE_SWAY:
            UpdateSway();
            break;
    }
    if (mFlags & WATER_ENEMY_FACES_MOVEMENT) {
        SetFacingMode(1, NULL);
    } else if ((mFlags & WATER_ENEMY_NO_AUTO_FACING) == 0) {
        UpdateFacing();
    }
    CActor::Update(frames);
    icon = &mIcon;
    icon->Update(frames);
    mHitCircle.mUnk_00 = mHitOffsetX + GetPosition()->mX;
    mHitCircle.mUnk_04 =
        func_ov023_020d37d4_inline2(mHitOffsetY + GetPosition()->mY, mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    UpdatePlayerHit();
    UpdateScaleChange();
    UpdateAlphaChange();
}

void CWaterEnemyObject::UpdateMoveByDistance() {
    s32 framesRemaining;
    Vec2 *unusedPosition;
    s32 unusedX;
    s32 unusedY;
    s32 unusedSpeed;
    s32 unusedGoal;

    framesRemaining = mMoveFrameCount;
    if (framesRemaining == 0) {
        mState = WATER_ACTOR_STATE_IDLE;
        return;
    }
    mMoveFrameCount = framesRemaining - 1;
    Vec2 position = *GetPosition();
    position.mX += mSpeed;
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = position.mX;
    mMover.mGoal.mY = position.mY;
}

static inline void s3a60(CWaterEnemyObject *a0, s32 x, s32 y) {
    a0->mMover.mMoveKind = MOVER_KIND_INSTANT;
    a0->mMover.mGoal.mX = x;
    a0->mMover.mGoal.mY = y;
}
void CWaterEnemyObject::UpdateMoveToX() {
    s32 y;
    s32 x;
    s32 goalX;
    s32 newX;
    s32 step;
    s32 speed;
    Vec2 *position;

    position = GetPosition();
    speed = mSpeed;
    struct Vec2 current = *position;
    step = speed;
    if ((mFlags & WATER_ENEMY_ICON_SHOWN) != 0) {
        step = speed + (speed >> 1);
    }
    newX = current.mX + step;
    current.mX = newX;
    goalX = mGoalX;
    if (speed < 0) {
        if (newX <= goalX) {
            current.mX = goalX;
            mState = WATER_ACTOR_STATE_IDLE;
        }
    } else if (newX >= goalX) {
        current.mX = goalX;
        mState = WATER_ACTOR_STATE_IDLE;
    }
    x = current.mX;
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    y = current.mY;
    mMover.mGoal.mX = x;
    mMover.mGoal.mY = y;
}

void CWaterEnemyObject::UpdateArcMove() {
    s32 moveFrames;
    s32 frameCount;
    s32 angleIndex;
    s32 cosine;
    s32 halfLength;
    s32 sine;
    s32 arcHeight;
    s32 along;
    s32 across;
    s32 directionIndex;
    s32 unusedX;
    s32 unusedY;
    s32 unusedAngle;
    s32 x;
    s32 y;
    s32 unused;
    struct UnkS32x4 rotation;

    moveFrames = mMoveFrames + 1;
    mMoveFrames = moveFrames;
    frameCount = mMoveFrameCount;
    if (moveFrames >= frameCount) {
        mMoveFrames = frameCount;
        mState = WATER_ACTOR_STATE_IDLE;
    }
    angleIndex = (u16) ((mMoveFrames << 0xf) / mMoveFrameCount) >> 4 << 1;
    cosine = FX_SinCosTable_[angleIndex + 1];
    halfLength = mArcHalfLength;
    sine = FX_SinCosTable_[angleIndex];
    arcHeight = mArcHeight;
    along = FX_Mul(cosine, halfLength);
    across = FX_Mul(sine, arcHeight);
    directionIndex = FX_Atan2Idx(mArcGoalY - mMoveCenter.mY, mArcGoalX - mMoveCenter.mX) >> 4 << 1;
    func_02070dfc(&rotation, FX_SinCosTable_[directionIndex], FX_SinCosTable_[directionIndex + 1]);
    x = mMoveCenter.mX;
    y = mMoveCenter.mY;
    x += (FX_Mul(rotation.mUnk_00, along) + FX_Mul(rotation.mUnk_08, across));
    y += (FX_Mul(rotation.mUnk_04, along) + FX_Mul(rotation.mUnk_0c, across));
    s3a60(this, x, y);
}

void CWaterEnemyObject::UpdateSway() {
    Vec2 position = *GetPosition();

    mSwayAngle += mSwayAnglePerCall;
    position.mX = mMoveCenter.mX + FX_Mul(mArcHalfLength, FX_SinIdx(mSwayAngle));
    position.mY += mSpeed;
    mMover.func_ov025_020d1a34_inline(&position);
}

void CWaterEnemyObject::Draw() {
    if ((mFlags & WATER_ENEMY_ICON_HIDDEN) == 0) {
        mIcon.Draw();
    }
    CWaterActor::Draw();
}

void CWaterEnemyObject::UpdatePlayerHit() {
    if ((mFlags & WATER_ENEMY_HITS_PLAYER) == 0) {
        return;
    }
    if (IsHitting((struct UnkS32x3 *) ((s32) &gWaterContextObject.mPlayer + 0x1dc)) != TRUE) {
        return;
    }
    ((CWaterPlayer *) (((s32) &gWaterContextObject.mPlayer)))->func_ov023_020d6cc8(0x30000, 1);
}

void CWaterEnemyObject::UpdateFacing() {
    s32 x;
    s32 goalX;

    x = GetPosition()->mX;
    goalX = mMover.mGoal.mX;
    if (x == goalX) {
        return;
    }
    if ((mFlags & WATER_ENEMY_KEEPS_ANIM) == 0) {
        SetAnim(2, 0);
    }
    if (gWaterContextObject.mIsUpward != FALSE) {
        if (goalX > x) {
            SetFacingAngle(0xe000);
            return;
        }
        SetFacingAngle(0xa000);
        return;
    }
    if (goalX > x) {
        SetFacingAngle(0x2000);
        return;
    }
    SetFacingAngle(0x6000);
}

void CWaterEnemyObject::ShowIcon() {
    s32 flags;
    struct UnkS16x3 *point;

    flags = mFlags;
    if ((flags & WATER_ENEMY_ICON_HIDDEN) != 0) {
        return;
    }
    if ((flags & WATER_ENEMY_ICON_SHOWN) != 0) {
        return;
    }
    point = mAnimPlayer.GetPoint(0);
    if (point) {
        mIcon.SetOffset(point->mUnk_00 << 4, 0, point->mUnk_04 - point->mUnk_02 << 4);
    }
    mFlags = mFlags | WATER_ENEMY_ICON_SHOWN;
    mIcon.Show(3);
}

void CWaterEnemyObject::HideIcon() {
    if ((mFlags & WATER_ENEMY_ICON_SHOWN) == 0) {
        return;
    }
    *(u32 *) &mFlags = *(u32 *) &mFlags & ~WATER_ENEMY_ICON_SHOWN;
    mIcon.Hide();
}

void CWaterEnemyObject::StartArcMove(Vec2 *goal, s32 arcHeight, s32 frames) {
    s32 deltaX;

    s32 deltaY = goal->mY - GetPosition()->mY;
    deltaX = goal->mX - GetPosition()->mX;
    mMoveCenter.mX = GetPosition()->mX + (deltaX >> 1);
    mMoveCenter.mY = GetPosition()->mY + (deltaY >> 1);
    mArcHalfLength = -ComputeApproxLength(deltaX, deltaY) >> 1;
    mArcHeight = -arcHeight;
    mArcGoalX = goal->mX;
    mArcGoalY = goal->mY;
    mMoveFrameCount = frames;
    mMoveFrames = 0;
    mState = WATER_ENEMY_STATE_ARC_MOVE;
}

void CWaterEnemyObject::StartSway(s32 anglePerCall, s32 radius) {
    Vec2 *position;

    mSwayAngle = 0;
    mSwayAnglePerCall = anglePerCall;
    mArcHalfLength = radius;
    position = GetPosition();
    mMoveCenter.mX = position->mX;
    mMoveCenter.mY = position->mY;
    mState = WATER_ENEMY_STATE_SWAY;
}

void CWaterEnemyObject::StartScaleChange(s32 startScale, s32 goalScale, s32 frames) {
    if (frames == 0) {
        mDrawImp.mScaleX = goalScale;
        mDrawImp.mScaleY = goalScale;
        return;
    }
    mScaleFrames = 0;
    mScaleFrameCount = frames;
    mStartScale = startScale;
    mGoalScale = goalScale;
}

void CWaterEnemyObject::UpdateScaleChange() {
    s32 frames;
    s32 frameCount;
    s32 scale;

    if (mScaleFrameCount == 0) {
        return;
    }
    frames = mScaleFrames + 1;
    mScaleFrames = frames;
    frameCount = mScaleFrameCount;
    scale = mGoalScale;
    if (frames >= frameCount) {
        mScaleFrameCount = 0;
    } else {
        scale = (mStartScale * (frameCount - frames) + scale * frames) / frameCount;
    }
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
}

void CWaterEnemyObject::StartAlphaChange(s32 startAlpha, s32 goalAlpha, s32 frames) {
    if (frames == 0) {
        mAlpha = goalAlpha;
        return;
    }
    mAlphaFrames = 0;
    mAlphaFrameCount = frames;
    mStartAlpha = startAlpha;
    mGoalAlpha = goalAlpha;
}

static inline s32 Interpolate(s32 from, s32 to, s32 time, s32 duration) {
    return (from * (duration - time) + to * time) / duration;
}

void CWaterEnemyObject::UpdateAlphaChange() {
    s16 alpha;

    if (mAlphaFrameCount == 0) {
        return;
    }
    mAlphaFrames++;
    if (mAlphaFrames >= mAlphaFrameCount) {
        alpha = mGoalAlpha;
        mAlphaFrameCount = 0;
    } else {
        alpha = Interpolate(mStartAlpha, mGoalAlpha, mAlphaFrames, mAlphaFrameCount);
    }
    mAlpha = alpha;
}

CWaterEnemyObject::~CWaterEnemyObject() {}
