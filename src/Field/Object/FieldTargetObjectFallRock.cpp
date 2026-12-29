#include "Field/Object/FieldTargetObjectFallRock.h"
#include "System/VectorMath.h"
#include "main/code_0205ea50.h"
#include "sound_ids.h"
#include "actor_anims.h"

void CFieldTargetObjectFallRock::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    BOOL isNear;
    struct Vec2 *playerPosition;
    s32 mapFrames;
    SoundManager *sound;
    s32 frames;
    struct Vec2 *position;
    frames = fieldContext->mFramesPerUpdate;
    mapFrames = fieldContext->GetMapFrames();
    sound = &gSoundManager;
    playerPosition = fieldContext->GetPlayer(-1)->GetPosition();
    position = GetPosition();
    s32 distance = ComputeApproxLength(position->mX - playerPosition->mX, position->mY - playerPosition->mY);
    isNear = FALSE;
    if (distance < 0x100000) {
        isNear = TRUE;
    }
    if (mIsDropped == FALSE && (mapFrames - mPlacementValue1) % mPlacementValue2 == 0) {
        mIsDropped = TRUE;
        mHeightMotion.mBaseHeight = mPlacementValue3 << 12;
        ResetState(-1);
        if (mDropsOnPlayer != FALSE) {
            SetPosition(fieldContext->GetPlayer(-1)->GetPosition());
        }
        if (isNear) {
            sound->StartSeqArc(SE_FLD_ROCK_01);
        }
    }
    if (mIsDropped == FALSE) {
        return;
    }
    if (HasTurnedOn() != 0) {
        return;
    }

    s32 height = ((mHeightMotion.mBaseHeight + mHeightMotion.mOffset) >> 12) - mPlacementValue4 * frames;

    if (mStopsAtGround != FALSE && height <= 0) {
        mHeightMotion.mBaseHeight = 0;
        TurnOn(-1);
        return;
    }
    mHeightMotion.mBaseHeight = height << 12;
    if (height > -24 && height < 48) {
        CFieldPlayer *player = fieldContext->GetPlayer(-1);

        if (player->mRideKind == PLAYER_RIDE_ENTEI && player->mIsDashing != FALSE) {
            return;
        }

        struct Vec2 offset = *fieldContext->GetPlayer(-1)->GetPosition();
        struct Vec2 *rockPosition = GetPosition();

        offset.mX -= rockPosition->mX;
        offset.mY -= rockPosition->mY;
        if (ComputeApproxLength(offset.mX, offset.mY) > 0x18000) {
            return;
        }
        if (TurnOn(-1) == 0) {
            return;
        }
        if (mStopsAtGround != FALSE) {
            if (fieldContext->GetPlayer(-1)->KnockBack(offset.mX, offset.mY, 20, 5, 30, PLAYER_ANIM_KNOCKBACK) != 0) {
                StartSeqArcByDistance(SE_COM_DAMAGE_01);
            }
            return;
        }
        if (fieldContext->GetPlayer(-1)->KnockBack(0, 0, 60, 5, 30, PLAYER_ANIM_KNOCKBACK) != 0) {
            StartSeqArcByDistance(SE_COM_DAMAGE_01);
        }
        fieldContext->SetJumpDestination(fieldContext->mMapId, -1, fieldContext->GetReturnPointX(),
                                         fieldContext->GetReturnPointY(), fieldContext->GetPlayer(-1)->mFacingAngle);
        fieldContext->mNextStateId = FIELD_STATE_MAP_JUMP;
        fieldContext->mNextStateArg = 30;
    } else if (height < -128) {
        mIsDropped = FALSE;
    }
}

void CFieldTargetObjectFallRock::SetPlacementData(s32 kind, s32 startFrame, s32 intervalFrames, u16 dropHeight,
                                                  u16 fallSpeed, u16 placementValue5) {
    s32 givenHeight;
    u16 height;

    if (startFrame == TARGET_PLACEMENT_VALUE_UNSET) {
        startFrame = 0;
    }
    givenHeight = dropHeight;
    if (intervalFrames == TARGET_PLACEMENT_VALUE_UNSET) {
        intervalFrames = 0x100;
    }
    if (givenHeight == TARGET_PLACEMENT_VALUE_UNSET) {
        dropHeight = 0x180;
    }
    height = dropHeight;
    if (fallSpeed == TARGET_PLACEMENT_VALUE_UNSET) {
        fallSpeed = 4;
    }
    CFieldTargetObject::SetPlacementData(kind, startFrame, intervalFrames, height, fallSpeed, placementValue5);
    mStopsAtGround = FALSE;
    mIsDropped = FALSE;
    mDropsOnPlayer = FALSE;
}

void CFieldTargetObjectFallRock::Draw() {
    if (mIsDropped == FALSE) {
        return;
    }
    CFieldTargetObject::Draw();
}

void CFieldTargetObjectFallRockGround::SetPlacementData(s32 kind, s32 startFrame, s32 intervalFrames, u16 dropHeight,
                                                        u16 fallSpeed, u16 placementValue5) {
    this->CFieldTargetObjectFallRock::SetPlacementData(kind, startFrame, intervalFrames, dropHeight, fallSpeed,
                                                       placementValue5);
    mStopsAtGround = TRUE;
}

s32 CFieldTargetObjectFallRock::SetState(s32 newState, s32 seqArcIndex) {
    s32 changed;
    s32 state;
    CActor *enabledSubActor;
    CActor *disabledSubActor;

    changed = CFieldTargetObject::SetState(newState, seqArcIndex);
    if (changed != 0) {
        state = mState;
        switch (state) {
            case TARGET_STATE_IDLE:
                if ((mParamFlags & TARGET_PARAM_NO_SHADOW) == 0) {
                    enabledSubActor = &mShadow;
                    enabledSubActor->Enable();
                }
                break;
            case TARGET_STATE_TURNING_ON:
            case TARGET_STATE_ON:
                if ((mParamFlags & TARGET_PARAM_NO_SHADOW) == 0) {
                    disabledSubActor = &mShadow;
                    disabledSubActor->Disable();
                }
                break;
            case TARGET_STATE_OFF:
                break;
        }
    }
    return changed;
}

void CFieldTargetObjectFallRockPlayer::SetPlacementData(s32 kind, s32 startFrame, s32 intervalFrames, u16 dropHeight,
                                                        u16 fallSpeed, u16 placementValue5) {
    this->CFieldTargetObjectFallRock::SetPlacementData(kind, startFrame, intervalFrames, dropHeight, fallSpeed,
                                                       placementValue5);
    mStopsAtGround = TRUE;
    mDropsOnPlayer = TRUE;
}
