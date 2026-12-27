#include "ov002/code_020f22d8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02003060.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020422a4.h"

CFieldTargetObjectSplinterFloor::CFieldTargetObjectSplinterFloor() {}

void CFieldTargetObjectSplinterFloor::Update(s32 frames) {
    CActor::Update(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectSplinterFloor::UpdateTargetObject(s32 frames) {
    return 0;
}

void CFieldTargetObjectSplinterFloor::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                           CCommuDataManager *commuData) {}

void CFieldTargetObjectSplinterFloor::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    UpdateCycle(fieldContext);
}

void CFieldTargetObjectSplinterFloor::UpdateCycle(CFieldContext *context) {
    s32 state;
    u32 mapFrames;

    state = mState;
    switch (state) {
        case TARGET_STATE_IDLE:
            mapFrames = gSaveData.GetBlock()->mMapFrames;
            if (mapFrames < mPlacementValue3) {
                return;
            }
            mCycleStartFrame = mapFrames;
            SetState(TARGET_STATE_TURNING_ON, 0x1e0);
        case TARGET_STATE_TURNING_ON:
            if (GetCycleFrames() < mHurtFrameCount) {
                CheckPlayerHit(context);
                return;
            }
            SetState(TARGET_STATE_ON, 0x1e0);
            return;
        case TARGET_STATE_ON:
            if (GetCycleFrames() < mCycleFrameCount) {
                return;
            }
            mCycleStartFrame = gSaveData.GetBlock()->mMapFrames;
            SetState(TARGET_STATE_TURNING_ON, 0x1e0);
            return;
    }
}

s32 CFieldTargetObjectSplinterFloor::GetCycleFrames() {
    return gSaveData.GetBlock()->mMapFrames - mCycleStartFrame;
}

static inline BOOL IsPointInArea(CFieldTargetObject *object, Vec2 *point) {
    if (point->mX >= object->mAreaShape.mRect.mX &&
        point->mX < object->mAreaShape.mRect.mX + object->mAreaShape.mRect.mWidth &&
        point->mY >= object->mAreaShape.mRect.mY &&
        point->mY < object->mAreaShape.mRect.mY + object->mAreaShape.mRect.mHeight) {
        return TRUE;
    }
    return FALSE;
}

BOOL CFieldTargetObjectSplinterFloor::CheckPlayerHit(CFieldContext *context) {
    CFieldPlayer *player;
    Vec2 *playerPosition;
    Vec2 *position;

    player = context->GetPlayer(-1);
    if (player->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        return FALSE;
    }
    playerPosition = player->GetPosition();
    if (IsPointInArea(this, playerPosition)) {
        Vec2 offset = *player->GetPosition();
        position = GetPosition();
        offset.mX -= position->mX;
        offset.mY -= position->mY;
        if (offset.mX == 0 && offset.mY == 0) {
            offset.mX = -0x1000;
        }
        if (player->KnockBack(offset.mX, offset.mY, 0x14, 8, 0x1e, 0x10) != 0) {
            StartSeqArcByDistance(SE_COM_DAMAGE_01);
        }
        return TRUE;
    }
    return FALSE;
}

void CFieldTargetObjectSplinterFloor::SetPlacementData(s32 kind, s32 restFrames, s32 hurtFrames, u16 startFrame,
                                                       u16 placementValue4, u16 placementValue5) {
    CFieldTargetObject::SetPlacementData(kind, restFrames, hurtFrames, startFrame, placementValue4, placementValue5);
    mHurtFrameCount = mPlacementValue2;
    mCycleFrameCount = mPlacementValue1 + mPlacementValue2;
}

s32 CFieldTargetObjectSplinterFloor::ResetState(s32 seqArcIndex) {
    SyncCycle();
}

void CFieldTargetObjectSplinterFloor::JumpToOn() {
    SyncCycle();
}

s32 CFieldTargetObjectSplinterFloor::SyncCycle() {
    u32 startFrame, mapFrames, cycleFrame;
    startFrame = mPlacementValue3;
    mapFrames = gSaveData.GetBlockOffsetFirst()->mMapFrames;
    if (mapFrames > startFrame) {
        cycleFrame = (mapFrames - startFrame) % mCycleFrameCount;
        mCycleStartFrame = mapFrames - cycleFrame;
        if (cycleFrame < mHurtFrameCount) {
            return SetState(TARGET_STATE_TURNING_ON, -1);
        }
        SetState(TARGET_STATE_ON, -1);
        SetAnim(1, 0);
        return 0;
    }
    return SetState(TARGET_STATE_IDLE, -1);
}

CFieldTargetObjectSplinterFloor::~CFieldTargetObjectSplinterFloor() {}
