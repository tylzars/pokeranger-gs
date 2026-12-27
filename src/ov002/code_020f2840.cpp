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

CFieldTargetObjectFlyingPlate::CFieldTargetObjectFlyingPlate() {}

void CFieldTargetObjectFlyingPlate::Update(s32 frames) {
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectFlyingPlate::UpdateTargetObject(s32 frames) {
    return 0;
}

void CFieldTargetObjectFlyingPlate::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                         CCommuDataManager *commuData) {}

void CFieldTargetObjectFlyingPlate::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    UpdateState(fieldContext);
    CFieldActor::Update(fieldContext->mFramesPerUpdate);
}

void CFieldTargetObjectFlyingPlate::UpdateState(CFieldContext *context) {
    s32 state;
    BOOL isAnimDone;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    BOOL isEndAnimDone;

    state = mState;
    switch (state) {
        case TARGET_STATE_IDLE:
            if (IsPlayerInRange(context) != TRUE) {
                return;
            }
            SetState(TARGET_STATE_TURNING_ON, 0x1e3);
            break;
        case TARGET_STATE_TURNING_ON:
            isAnimDone = !mAnimPlayer.mCommandPos;
            if (isAnimDone == FALSE) {
                return;
            }
            player = context->GetPlayer(-1);
            playerPosition = player->GetPosition();
            mMover.StartAngleMove(FX_Atan2Idx(playerPosition->mY - mStartY, playerPosition->mX - mStartX),
                                  mPlacementValue2 << 0xc);
            SetState(TARGET_STATE_ON, -1);
            break;
        case TARGET_STATE_ON:
            if (CheckFlightEnd(context) != TRUE) {
                return;
            }
            SetState(TARGET_STATE_TURNING_OFF, 0x1e4);
            break;
        case TARGET_STATE_TURNING_OFF:
            isEndAnimDone = !mAnimPlayer.mCommandPos;
            if (isEndAnimDone == FALSE) {
                return;
            }
            SetState(TARGET_STATE_OFF, -1);
            Disable();
            break;
        case TARGET_STATE_OFF:
            Disable();
            break;
    }
}

BOOL CFieldTargetObjectFlyingPlate::IsPlayerInRange(CFieldContext *context) {
    CFieldPlayer *player;
    Vec2 *playerPosition;
    Vec2 *position;

    player = context->GetPlayer(-1);
    playerPosition = player->GetPosition();
    Vec2 offset = *playerPosition;
    position = GetPosition();
    offset.mX -= position->mX;
    offset.mY -= position->mY;
    return ComputeApproxLength(offset.mX, offset.mY) <= mPlacementValue1 << 0xc;
}

BOOL CFieldTargetObjectFlyingPlate::CheckFlightEnd(CFieldContext *context) {
    Vec2 *position;
    CFieldPlayer *player;
    Vec2 *platePosition;
    Vec2 *playerPosition;
    s32 plateWidth;
    s32 diffX;
    s32 diffY;
    s32 reach;
    s32 damage;

    position = GetPosition();
    s32 startDiffY = mStartY;
    startDiffY -= position->mY;
    if (ComputeApproxLength(mStartX - position->mX, startDiffY) > mPlacementValue1 << 0xc) {
        return TRUE;
    }
    player = context->GetPlayer(-1);
    platePosition = GetPosition();
    playerPosition = player->GetPosition();
    plateWidth = mAreaShape.mRect.mWidth;
    diffX = playerPosition->mX - platePosition->mX;
    diffY = playerPosition->mY - platePosition->mY;
    reach = player->mCollisionRadius + plateWidth / 2;
    if (ComputeApproxLength(diffX, diffY) <= reach) {
        mMover.HoldPosition();
        if (player->mMoveState != PLAYER_MOVE_KNOCKBACK) {
            damage = mPlacementValue3;
            if (player->KnockBack(diffX, diffY, 0x14, damage, 0x1e, 0x10) != 0) {
                StartSeqArcByDistance(SE_COM_DAMAGE_01);
            }
        }
        return TRUE;
    }
    return FALSE;
}

void CFieldTargetObjectFlyingPlate::SetPlacementData(s32 kind, s32 range, s32 speed, u16 damage, u16 placementValue4,
                                                     u16 placementValue5) {
    Vec2 *position;

    CFieldTargetObject::SetPlacementData(kind, range, speed, damage, placementValue4, placementValue5);
    position = GetPosition();
    mStartX = position->mX;
    mStartY = position->mY;
    mShadowScaleX = 0x333;
    mShadowScaleY = 0x333;
}

void CFieldTargetObjectFlyingPlate::JumpToOn() {
    ResetState(-1);
}

CFieldTargetObjectFlyingPlate::~CFieldTargetObjectFlyingPlate() {}
