#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"

CFieldTargetObjectThrowRock::CFieldTargetObjectThrowRock() : mWaitFrames(0), mThrowStep(0) {}

void CFieldTargetObjectThrowRock::Update(s32 frames) {
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectThrowRock::UpdateTargetObject(s32 frames) {
    return 0;
}

void CFieldTargetObjectThrowRock::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                       CCommuDataManager *commuData) {}

void CFieldTargetObjectThrowRock::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    s32 state;
    s32 frames;
    s32 step;
    u32 waitFrames;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    BOOL isAnimDone;

    state = mState;
    frames = fieldContext->mFramesPerUpdate;
    switch (state) {
        case TARGET_STATE_IDLE:
            step = mThrowStep;
            switch (step) {
                case 0:
                    waitFrames = mWaitFrames + frames;
                    mWaitFrames = waitFrames;
                    if (waitFrames >= mPlacementValue1) {
                        player = fieldContext->GetPlayer(-1);
                        playerPosition = player->GetPosition();
                        mMover.StartAngleMove(
                            FX_Atan2Idx(playerPosition->mY - mStartPosition.mY, playerPosition->mX - mStartPosition.mX),
                            mPlacementValue2 << 0xc);
                        gSoundManager.StartSeqArc(SE_FLD_ROCK_01);
                        mThrowStep = 1;
                    }
                    break;
                case 1:
                    if (CheckFlightEnd(fieldContext) == TRUE) {
                        mThrowStep = 0;
                        mWaitFrames = 0;
                        SetState(TARGET_STATE_TURNING_ON, 0x1c3);
                    }
                    break;
            }
            break;
        case TARGET_STATE_TURNING_ON:
            isAnimDone = mAnimPlayer.mCommandPos == NULL;
            if (isAnimDone != FALSE) {
                SetState(TARGET_STATE_IDLE, -1);
                SetPosition(&mStartPosition);
            }
            break;
    }
    CActor::Update(frames);
}

BOOL CFieldTargetObjectThrowRock::CheckFlightEnd(CFieldContext *context) {
    class FieldMapCollision *collision;
    s32 width;
    s32 radius;
    Vec2 *position;
    CFieldPlayer *player;
    Vec2 *rockPosition;
    Vec2 *playerPosition;
    s32 diffX;
    s32 reach;
    s32 damage;
    Vec2 *endPosition;
    Vec2 nextPosition;
    Vec2 hitPosition;

    collision = context->mMapCollision;
    width = mAreaShape.mRect.mWidth;
    radius = width / 2;
    if (collision != NULL) {
        position = GetPosition();
        nextPosition.mX = position->mX + mMoveDirection.mX;
        nextPosition.mY = position->mY + mMoveDirection.mY;
        if (collision->SweepCircle(GetPosition(), &nextPosition, radius, 0, &hitPosition, NULL, NULL, 1) != 0) {
            SetPosition(&hitPosition);
            return TRUE;
        }
    }
    player = context->GetPlayer(-1);
    rockPosition = GetPosition();
    playerPosition = player->GetPosition();
    diffX = playerPosition->mX - rockPosition->mX;
    s32 diffY = playerPosition->mY - rockPosition->mY;
    reach = radius + player->mCollisionRadius;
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
    endPosition = GetPosition();
    return ComputeApproxLength(endPosition->mX - mStartPosition.mX, endPosition->mY - mStartPosition.mY) > 0x200000;
}

void CFieldTargetObjectThrowRock::SetPlacementData(s32 kind, s32 waitFrames, s32 speed, u16 damage, u16 placementValue4,
                                                   u16 placementValue5) {
    Vec2 *position;

    CFieldTargetObject::SetPlacementData(kind, waitFrames, speed, damage, placementValue4, placementValue5);
    position = GetPosition();
    mStartPosition.mX = position->mX;
    mStartPosition.mY = position->mY;
}

CFieldTargetObjectThrowRock::~CFieldTargetObjectThrowRock() {}
