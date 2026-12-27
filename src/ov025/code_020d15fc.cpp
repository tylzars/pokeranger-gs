#include "unk_plain_types.h"
#include "code_02070e08.h"
#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "ov003/code_020d9970.h"
#include "code_020793dc.h"
#include "main/code_02004774.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "main/code_02012214.h"
#include "fx_mtx44.h"

class ScriptRunner;

CDoubleScreenObject::CDoubleScreenObject()
    : mSwayAngle(0), mSwayAnglePerCall(0), mScaleFrameCount(0), mAlphaFrameCount(0) {}

void CDoubleScreenObject::SetupIcon() {
    mIcon.Setup(&gCurrentDoubleScreenContext->mActorDataManage, this, 0, 0, 0x20000);
}

void CDoubleScreenObject::Update(s32 frames) {
    CActorIcon *icon;
    BOOL isMoving;
    s32 moveKind;

    if (mFlags & DOUBLE_SCREEN_OBJECT_SCRIPT_RUNNING) {
        mScriptRunner.ExecInstructions(0xfffff);
    }
    switch (mState) {
        case DOUBLE_SCREEN_STATE_MOVE:
            isMoving = FALSE;
            moveKind = mMover.mMoveKind;
            if (moveKind != MOVER_KIND_NONE && moveKind != 6) {
                isMoving = TRUE;
            }
            if (isMoving == FALSE) {
                mState = DOUBLE_SCREEN_STATE_IDLE;
            }
            break;
        case DOUBLE_SCREEN_STATE_MOVE_BY_SPEED:
            UpdateMoveBySpeed();
            break;
        case DOUBLE_SCREEN_STATE_ARC_MOVE:
            UpdateArcMove();
            break;
        case DOUBLE_SCREEN_STATE_SWAY:
            UpdateSway();
            break;
    }
    CActor::Update(frames);
    icon = &mIcon;
    icon->Update(frames);
    UpdateSpeedChange();
    UpdateScaleChange();
    UpdateAlphaChange();
}

static inline void StartDoubleScreenInstantMove(CDoubleScreenObject *object, s32 x, s32 y) {
    object->mMover.mMoveKind = MOVER_KIND_INSTANT;
    object->mMover.mGoal.mX = x;
    object->mMover.mGoal.mY = y;
}

void CDoubleScreenObject::UpdateArcMove() {
    s32 moveFrames;
    s32 frameCount;
    u32 angleIndex;
    s32 cosine;
    s32 halfLength;
    s32 sine;
    s32 arcHeight;
    s32 along;
    s32 across;
    s32 directionIndex;
    s32 x;
    s32 y;
    MtxFx22 rotation;

    moveFrames = mMoveFrames + 1;
    mMoveFrames = moveFrames;
    frameCount = mMoveFrameCount;
    if (moveFrames >= frameCount) {
        mMoveFrames = frameCount;
        mState = DOUBLE_SCREEN_STATE_IDLE;
    }
    angleIndex = (u16) ((mMoveFrames << 0xf) / mMoveFrameCount) >> 4 << 1;
    cosine = FX_SinCosTable_[angleIndex + 1];
    halfLength = mArcHalfLength;
    sine = FX_SinCosTable_[angleIndex];
    arcHeight = mArcHeight;
    along = FX_Mul(cosine, halfLength);
    across = FX_Mul(sine, arcHeight);
    directionIndex = FX_Atan2Idx(mArcGoalY - mMoveCenterY, mArcGoalX - mMoveCenterX) >> 4 << 1;
    func_02070dfc(&rotation, FX_SinCosTable_[directionIndex], FX_SinCosTable_[directionIndex + 1]);
    x = mMoveCenterX;
    y = mMoveCenterY;
    x += FX_Mul(rotation._[0], along) + FX_Mul(rotation._[2], across);
    y += FX_Mul(rotation._[1], along) + FX_Mul(rotation._[3], across);
    StartDoubleScreenInstantMove(this, x, y);
}

void CDoubleScreenObject::UpdateSway() {
    Vec2 position = *GetPosition();

    mSwayAngle += mSwayAnglePerCall;
    position.mX = mMoveCenterX + MUL_FIXED12_ROUNDED(mArcHalfLength, FX_SinCosTable_[(mSwayAngle >> 4) * 2]);
    position.mY += mSpeed;
    mMover.StartInstantMoveTo(&position);
}

static inline s32 len_(const Vec2 delta) {
    return ComputeApproxLength(delta.mX, delta.mY);
}
void CDoubleScreenObject::UpdateMoveBySpeed() {
    Vec2 position = *GetPosition();
    Vec2 delta;
    delta.mX = mGoal.mX - position.mX;
    delta.mY = mGoal.mY - position.mY;
    if (len_(delta) <= mSpeed) {
        position = *&mGoal;
        mState = DOUBLE_SCREEN_STATE_IDLE;
    } else {
        s32 angleIndex = FX_Atan2Idx(delta.mY, delta.mX) >> 4 << 1;
        position.mX += FX_Mul(mSpeed, FX_SinCosTable_[angleIndex + 1]);
        position.mY += FX_Mul(mSpeed, FX_SinCosTable_[angleIndex]);
    }
    SetPosition(&position);
}

class ScriptRunner;

void CDoubleScreenObject::Draw() {
    mIcon.Draw();
    CActor::Draw();
}

void CDoubleScreenObject::StartArcMove(Vec2 *goal, s32 arcHeight, s32 frames) {
    Vec2 *position;
    s32 deltaX;
    s32 deltaY;

    position = GetPosition();
    deltaX = goal->mX - position->mX;
    deltaY = goal->mY - position->mY;
    mMoveCenterX = GetPosition()->mX + (deltaX >> 1);
    mMoveCenterY = GetPosition()->mY + (deltaY >> 1);
    mArcHalfLength = -ComputeApproxLength(deltaX, deltaY) >> 1;
    mArcHeight = -arcHeight;
    mArcGoalX = goal->mX;
    mArcGoalY = goal->mY;
    mMoveFrameCount = frames;
    mMoveFrames = 0;
    mState = DOUBLE_SCREEN_STATE_ARC_MOVE;
}

void CDoubleScreenObject::StartMoveBySpeed(struct Vec2 *goal, s32 speed) {
    Vec2 *position;
    u16 angle;

    mGoal.mX = goal->mX;
    mGoal.mY = goal->mY;
    position = GetPosition();
    angle = FX_Atan2Idx(goal->mY - position->mY, goal->mX - position->mX);
    mSpeed = speed;
    mMover.StartAngleMove(angle, speed);
    mState = DOUBLE_SCREEN_STATE_MOVE_BY_SPEED;
}

void CDoubleScreenObject::StartSway(s32 anglePerCall, s32 radius) {
    Vec2 *position;

    mSwayAngle = 0;
    mSwayAnglePerCall = anglePerCall;
    mArcHalfLength = radius;
    position = GetPosition();
    mMoveCenterX = position->mX;
    mMoveCenterY = position->mY;
    mState = DOUBLE_SCREEN_STATE_SWAY;
}

void CDoubleScreenObject::StartSpeedChange(s32 goalSpeed, s32 frames) {
    if (frames == 0) {
        mSpeed = goalSpeed;
        return;
    }
    mSpeedFrames = 0;
    mSpeedFrameCount = frames;
    mStartSpeed = mSpeed;
    mGoalSpeed = goalSpeed;
}

void CDoubleScreenObject::UpdateSpeedChange() {
    s32 speedFrames;
    s32 frameCount;
    s32 speed;
    s32 startSpeed;

    if (mSpeedFrameCount == 0) {
        return;
    }
    speedFrames = mSpeedFrames + 1;
    mSpeedFrames = speedFrames;
    frameCount = mSpeedFrameCount;
    if (speedFrames >= frameCount) {
        speed = mGoalSpeed;
        mSpeedFrameCount = 0;
    } else {
        startSpeed = mStartSpeed;
        speed = startSpeed + speedFrames * (mGoalSpeed - startSpeed) / frameCount;
    }
    mSpeed = speed;
}

void CDoubleScreenObject::StartScaleChange(s32 goalScale, s32 frames) {
    if (frames == 0) {
        mDrawImp.mScaleX = goalScale;
        mDrawImp.mScaleY = goalScale;
        return;
    }
    mScaleFrames = 0;
    mScaleFrameCount = frames;
    mStartScale = mDrawImp.mScaleX;
    mGoalScale = goalScale;
}

void CDoubleScreenObject::UpdateScaleChange() {
    s32 scaleFrames;
    s32 frameCount;
    s32 scale;
    s32 startScale;

    if (mScaleFrameCount == 0) {
        return;
    }
    scaleFrames = mScaleFrames + 1;
    mScaleFrames = scaleFrames;
    frameCount = mScaleFrameCount;
    if (scaleFrames >= frameCount) {
        scale = mGoalScale;
        mScaleFrameCount = 0;
    } else {
        startScale = mStartScale;
        scale = startScale + scaleFrames * (mGoalScale - startScale) / frameCount;
    }
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
}

void CDoubleScreenObject::StartAlphaChange(s32 goalAlpha, s32 frames) {
    if (frames == 0) {
        mAlpha = goalAlpha;
        return;
    }
    mAlphaFrames = 0;
    mAlphaFrameCount = frames;
    mStartAlpha = mAlpha;
    mGoalAlpha = goalAlpha;
}

void CDoubleScreenObject::UpdateAlphaChange() {
    s32 frameCount;
    s32 alphaFrames;
    s16 alpha;
    s32 startAlpha;

    if (mAlphaFrameCount == 0) {
        return;
    }
    mAlphaFrames = mAlphaFrames + 1;
    frameCount = mAlphaFrameCount;
    alphaFrames = mAlphaFrames;
    if (alphaFrames >= frameCount) {
        alpha = mGoalAlpha;
        mAlphaFrameCount = 0;
    } else {
        startAlpha = mStartAlpha;
        alpha = startAlpha + alphaFrames * (mGoalAlpha - startAlpha) / frameCount;
    }
    mAlpha = alpha;
}

CDoubleScreenObject::~CDoubleScreenObject() {}

void CDoubleScreenActor::Update(s32 frames) {
    CActor::Update(frames);
}

void CDoubleScreenObject::StopWithAnim(s32 animId) {
    s32 angle;

    angle = mFacingAngle;
    SetAnim(animId, 0);
    SetFacingAngle(angle);
    mMover.mMoveKind = 6;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mState = DOUBLE_SCREEN_STATE_IDLE;
}
