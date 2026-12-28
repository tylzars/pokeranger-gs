#include "ov002/code_020f22d8.h"
#include "main/code_02003ca0.h"
#include "main/code_0204e55c.h"
#include "main/code_0200ce30.h"
#include "ov002/code_020d6408.h"
#include "main/code_020422a4.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02023108.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_02023f64.h"
#include "main/code_0202f9c8.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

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
            AddEffect(0x2c, 0x1e);
            SetState(ELECTRIC_FLOOR_STATE_WARN, -1);
            break;
        case ELECTRIC_FLOOR_STATE_WARN:
            if ((u32) GetCycleFrames() < 0x1e) {
                return;
            }
            AddEffect(0x2d, mPlacementValue2);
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
            AddEffect(0x2c, 0x1e);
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
        if (player->KnockBack(0, 0, frames, 2, frames, 0x800) != 0) {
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
            AddEffect(0x2c, 0x1e - cycleFrame);
            SetState(ELECTRIC_FLOOR_STATE_WARN, -1);
            return;
        }
        hurtEndFrame = mHurtEndFrame;
        if (cycleFrame < hurtEndFrame) {
            AddEffect(0x2d, hurtEndFrame - cycleFrame);
            SetState(ELECTRIC_FLOOR_STATE_HURT, -1);
            return;
        }
        SetState(ELECTRIC_FLOOR_STATE_REST, -1);
        return;
    }
    SetState(ELECTRIC_FLOOR_STATE_WAIT, -1);
}

CFieldTargetObjectElectricFloor::~CFieldTargetObjectElectricFloor() {}
