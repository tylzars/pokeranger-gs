#include "Field/Object/FieldTargetObjectFloors.h"
#include "Field/FieldCollisionLists.h"
#include "Save/SaveData.h"
#include "sound_ids.h"
#include "env_effect_ids.h"
#include "actor_anims.h"

CFieldTargetObjectElectricFloor::CFieldTargetObjectElectricFloor() {}

void CFieldTargetObjectElectricFloor::Update(s32 frames) {
    CActor::Update(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectElectricFloor::UpdateTargetObject(s32 frames) {
    return 0;
}

void CFieldTargetObjectElectricFloor::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                           CCommuDataManager *commuData) {}

void CFieldTargetObjectElectricFloor::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    UpdateCycle(context);
}

void CFieldTargetObjectElectricFloor::UpdateCycle(CFieldContext *context) {
    s32 state;
    u32 mapFrames;

    state = mState;
    switch (state) {
        case ELECTRIC_FLOOR_STATE_WAIT:
            mapFrames = gSaveData.GetBlock()->mMapFrames;
            if (mapFrames < mPlacementValue3) {
                return;
            }
            mCycleStartFrame = mapFrames;
            AddEffect(ENV_EFFECT_ELECTRIC_FLOOR_WARN, 0x1e);
            SetState(ELECTRIC_FLOOR_STATE_WARN, -1);
            break;
        case ELECTRIC_FLOOR_STATE_WARN:
            if ((u32) GetCycleFrames() < 0x1e) {
                return;
            }
            AddEffect(ENV_EFFECT_ELECTRIC_FLOOR, mPlacementValue2);
            SetState(ELECTRIC_FLOOR_STATE_HURT, -1);
            break;
        case ELECTRIC_FLOOR_STATE_HURT:
            if (GetCycleFrames() < mHurtEndFrame) {
                CheckPlayerHit(context, mHurtEndFrame - GetCycleFrames());
                return;
            }
            if (mIsHitSoundOn == TRUE) {
                gSoundManager.StopSeqArc(SE_FLD_THUNDER_02, 0);
            }
            SetState(ELECTRIC_FLOOR_STATE_REST, -1);
            break;
        case ELECTRIC_FLOOR_STATE_REST:
            if (GetCycleFrames() < mCycleFrameCount) {
                return;
            }
            mCycleStartFrame = gSaveData.GetBlock()->mMapFrames;
            AddEffect(ENV_EFFECT_ELECTRIC_FLOOR_WARN, 0x1e);
            SetState(ELECTRIC_FLOOR_STATE_WARN, -1);
            break;
    }
}

s32 CFieldTargetObjectElectricFloor::GetCycleFrames() {
    return gSaveData.GetBlock()->mMapFrames - mCycleStartFrame;
}

BOOL CFieldTargetObjectElectricFloor::CheckPlayerHit(CFieldContext *context, s32 hurtFrames) {
    s32 frames;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    BOOL isInside;

    frames = hurtFrames;
    player = context->GetPlayer(-1);
    if (player->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        return FALSE;
    }
    playerPosition = player->GetPosition();
    isInside = mAreaShape.mRect.ContainsPoint(playerPosition);
    if (isInside != FALSE && context->mStateId == FIELD_STATE_NORMAL) {
        if (frames < 0x1e) {
            frames = 0x1e;
        }
        if (player->KnockBack(0, 0, frames, 2, frames, PLAYER_ANIM_HIT_STILL) != 0) {
            if (context->GetGauge(-1) != 0) {
                StartSeqArcByDistance(SE_FLD_THUNDER_02);
                mIsHitSoundOn = TRUE;
            }
        }
        return TRUE;
    }
    return FALSE;
}

void CFieldTargetObjectElectricFloor::SetPlacementData(s32 kind, s32 restFrames, s32 hurtFrames, u16 startFrame,
                                                       u16 placementValue4, u16 placementValue5) {
    s32 hurtEndFrame;

    CFieldTargetObject::SetPlacementData(kind, restFrames, hurtFrames, startFrame, placementValue4, placementValue5);
    hurtEndFrame = mPlacementValue2 + 0x1e;
    mHurtEndFrame = hurtEndFrame;
    mCycleFrameCount = hurtEndFrame + mPlacementValue1;
    mIsHitSoundOn = FALSE;
}

s32 CFieldTargetObjectElectricFloor::SetState(s32 newState, s32 seqArcIndex) {
    if (mState != newState) {
        mState = newState;
    }
    return 0;
}

void CFieldTargetObjectElectricFloor::AddEffect(s32 effectId, s32 duration) {
    Vec2 *position;
    s32 y;

    EnvEffectParams params;
    position = GetPosition();
    params.mPosition.mX = position->mX;
    y = position->mY;
    params.mEffectId = effectId;
    params.mDuration = duration;
    params.mPosition.mY = y;
    params.mUnused68 = mPlacementValue4;
    gEnvEffectManage.AddEmitterForEffect(&params);
}

s32 CFieldTargetObjectElectricFloor::ResetState(s32 seqArcIndex) {
    SyncCycle();
}

void CFieldTargetObjectElectricFloor::JumpToOn() {
    SyncCycle();
}

void CFieldTargetObjectElectricFloor::JumpToOff() {
    SyncCycle();
}

void CFieldTargetObjectElectricFloor::SyncCycle() {
    u32 startFrame;
    u32 mapFrames;
    u32 cycleFrame;
    u32 hurtEndFrame;

    startFrame = mPlacementValue3;
    mapFrames = gSaveData.GetBlockOffsetFirst()->mMapFrames;
    if (mapFrames > startFrame) {
        cycleFrame = (mapFrames - startFrame) % mCycleFrameCount;
        mCycleStartFrame = mapFrames - cycleFrame;
        if (cycleFrame < 0x1e) {
            AddEffect(ENV_EFFECT_ELECTRIC_FLOOR_WARN, 0x1e - cycleFrame);
            SetState(ELECTRIC_FLOOR_STATE_WARN, -1);
            return;
        }
        hurtEndFrame = mHurtEndFrame;
        if (cycleFrame < hurtEndFrame) {
            AddEffect(ENV_EFFECT_ELECTRIC_FLOOR, hurtEndFrame - cycleFrame);
            SetState(ELECTRIC_FLOOR_STATE_HURT, -1);
            return;
        }
        SetState(ELECTRIC_FLOOR_STATE_REST, -1);
        return;
    }
    SetState(ELECTRIC_FLOOR_STATE_WAIT, -1);
}

CFieldTargetObjectElectricFloor::~CFieldTargetObjectElectricFloor() {}
