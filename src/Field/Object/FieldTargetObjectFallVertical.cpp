#include "Field/Object/FieldTargetObjectFalls.h"
#include "System/VectorMath.h"
#include "Field/FieldCollisionLists.h"
#include "sound_ids.h"
#include "actor_anims.h"

CFieldTargetObjectFallVertical::CFieldTargetObjectFallVertical() : mDropTimer(0), mRepeatTimer(0) {}

s32 CFieldTargetObjectFallVertical::UpdateTargetObject(s32 frames) {
    s32 changed;

    changed = this->CFieldTargetObject::UpdateTargetObject(frames);
    if (changed == 0) {
        return changed;
    }
    if (mState == FALL_VERTICAL_STATE_FALL) {
        mIsDropped = FALSE;
    }
    return changed;
}

void CFieldTargetObjectFallVertical::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                          CCommuDataManager *commuData) {}

static inline BOOL IsShapeEnabled(s32 shapeFlags) {
    return (shapeFlags & FIELD_SHAPE_ENABLED) != 0;
}

void CFieldTargetObjectFallVertical::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    s32 frames = fieldContext->mFramesPerUpdate;
    if (mRepeatTimer > 0) {
        mRepeatTimer--;
    }
    switch (mState) {
        case FALL_VERTICAL_STATE_WAIT: {
            if (mRepeatTimer > 0) {
                return;
            }
            Vec2 *playerPosition = fieldContext->GetPlayer(-1)->GetPosition();
            if (ComputeApproxLength(playerPosition->mX - mStartPosition.mX, playerPosition->mY - mStartPosition.mY) >
                mPlacementValue5 << 12) {
                return;
            }
            mDropTimer = mPlacementValue1;
            mRepeatTimer = mPlacementValue2;
            mDropHeight = mPlacementValue3 << 12;
            SetState(FALL_VERTICAL_STATE_DELAY, -1);
            break;
        }
        case FALL_VERTICAL_STATE_DELAY: {
            if (mDropTimer > 0) {
                mDropTimer--;
                return;
            }
            mIsDropped = TRUE;
            SetPositionXY(mStartPosition.mX, mStartPosition.mY - mDropHeight);
            SetState(FALL_VERTICAL_STATE_FALL, -1);
            RectS32 area = mAreaShape.mRect;
            if (area.mWidth == 0) {
                return;
            }
            mAreaShape.mFlags |= FIELD_SHAPE_ENABLED;
            StartSeqArcByDistance(SE_EVE_FALL_02);
            break;
        }
        case FALL_VERTICAL_STATE_FALL: {
            mDropHeight -= mPlacementValue4 * frames << 12;
            SetPositionXY(mStartPosition.mX, mStartPosition.mY - mDropHeight);
            Vec2 viewPosition = gFieldContext->mCamera.mCenter;
            if (GetPosition()->mY - viewPosition.mY > 0xa0000) {
                mIsDropped = FALSE;
                mAreaShape.mFlags &= ~FIELD_SHAPE_ENABLED;
                SetState(FALL_VERTICAL_STATE_WAIT, -1);
                return;
            }
            if (!IsShapeEnabled(mAreaShape.mFlags)) {
                return;
            }
            CFieldPlayer *player = fieldContext->GetPlayer(-1);
            if (player->mRideKind == PLAYER_RIDE_ENTEI && player->mIsDashing != FALSE) {
                return;
            }
            Vec2 diff = *fieldContext->GetPlayer(-1)->GetPosition();
            Vec2 *position = GetPosition();
            diff.mX -= position->mX;
            diff.mY -= position->mY;
            s32 distance = ComputeApproxLength(diff.mX, diff.mY);
            RectS32 rect = mAreaShape.mRect;
            if (distance > rect.mWidth >> 1) {
                return;
            }
            mAreaShape.mFlags &= ~FIELD_SHAPE_ENABLED;
            if (fieldContext->GetPlayer(-1)->KnockBack(0, FIXED12_UNIT, 0x14, 2, 0x1e, PLAYER_ANIM_KNOCKBACK) == 0) {
                return;
            }
            StartSeqArcByDistance(SE_COM_DAMAGE_01);
            break;
        }
    }
}

void CFieldTargetObjectFallVertical::SetPlacementData(s32 kind, s32 dropDelay, s32 repeatDelay, u16 dropHeight,
                                                      u16 fallSpeed, u16 range) {
    Vec2 *position;
    CActor *shadow;

    if (dropDelay == TARGET_PLACEMENT_VALUE_UNSET) {
        dropDelay = 0;
    }
    if (repeatDelay == TARGET_PLACEMENT_VALUE_UNSET) {
        repeatDelay = 0x100;
    }
    if (dropHeight == TARGET_PLACEMENT_VALUE_UNSET) {
        dropHeight = 0x180;
    }
    if (fallSpeed == TARGET_PLACEMENT_VALUE_UNSET) {
        fallSpeed = 4;
    }
    if (range == TARGET_PLACEMENT_VALUE_UNSET) {
        range = 0x40;
    }
    CFieldTargetObject::SetPlacementData(kind, dropDelay, repeatDelay, dropHeight, fallSpeed, range);
    position = (GetPosition());
    mStartPosition.mX = position->mX;
    shadow = &mShadow;
    mStartPosition.mY = position->mY;
    shadow->Disable();
    if (mEnabled != 0) {
        mBlockShape.mFlags = mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
    }
    mIsBlockShapeEnabled = 0;
    mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
    mDropTimer = 0;
    mRepeatTimer = 0;
    mIsDropped = FALSE;
}

void CFieldTargetObjectFallVertical::Draw() {
    if (mIsDropped == FALSE) {
        return;
    }
    CFieldTargetObject::Draw();
}

void CFieldTargetObjectFallVertical::JumpToOn() {
    SetState(FALL_VERTICAL_STATE_WAIT, -1);
}

void CFieldTargetObjectFallVertical::JumpToOff() {
    SetState(FALL_VERTICAL_STATE_WAIT, -1);
}

s32 CFieldTargetObjectFallVertical::SetState(s32 newState, s32 seqArcIndex) {
    if (mState != newState) {
        mState = newState;
    }
    return 0;
}

CFieldTargetObjectFallVertical::~CFieldTargetObjectFallVertical() {}
