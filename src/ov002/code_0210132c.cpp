#include "ov002/code_0210132c.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "main/code_02003060.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_02101bac.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "types.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_02104334.h"
#include "main/code_02011414.h"
#include "main/code_02059f14.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020db61c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02058300.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0205aab0.h"
#include "main/code_02012314.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_02023108.h"
#include "ov002/code_020d8404_ov002.h"

static inline void SubVec2Into(Vec2 &result, const Vec2 &left, const Vec2 &right) {
    result.mX = left.mX - right.mX;
    result.mY = left.mY - right.mY;
}

static inline s32 GetVectorLength(Vec2 offset) {
    return ComputeApproxLength(offset.mX, offset.mY);
}

BOOL CFieldPlayerControl::IsTouchHit(s32 touchX, s32 touchY) {
    s32 x;
    s32 y;
    s32 rideKind;
    Vec2 *position = mPlayer->GetPosition();
    CFieldPlayer *player = mPlayer;

    rideKind = player->mRideKind;
    y = position->mY - (player->mHeightMotion.mBaseHeight + player->mHeightMotion.mOffset);
    x = position->mX;
    switch (rideKind) {
        case PLAYER_RIDE_RAIKOU:
        case PLAYER_RIDE_ENTEI:
        case PLAYER_RIDE_SUIKUN:
        case PLAYER_RIDE_RATYS:
            return touchX >= x - 0x18000 && touchX < x + 0x18000 && touchY >= y - 0x28000 && touchY < y + 0x8000 ? 0
                                                                                                                 : 1;
        default:
            return touchX >= x - 0xa000 && touchX >= x + 0xa000 && touchY < y - 0x20000 && touchY >= y + 0x8000 ? 0 : 1;
    }
}

s32 CFieldPlayerControl::OnTouchPressed(CFieldContext *context, s32 touchX, s32 touchY) {
    CFieldPlayer *unusedPlayer;
    CFieldPlayer *unusedOtherPlayer;
    s32 offsetX;
    s32 facing;
    s32 jumpDirection;
    s32 angleOrRide;
    struct RideJumpPoint *ride0Point;
    struct RideJumpPoint *ride2Point;

    gFieldTouchManage.SetExclusiveTouchable(&mTouchable);
    if (context->GetPlayer(-1)->mSpeed >= gPlayerControlParams->mDashSpeedThreshold) {
        if (context->GetPlayer(-1)->mMoveState != PLAYER_MOVE_STOPPED) {
            offsetX = touchX - mPlayer->GetPosition()->mX;
            angleOrRide = FX_Atan2Idx(touchY - mPlayer->GetPosition()->mY, offsetX);
            facing = mPlayer->mFacingAngle;
            jumpDirection = (u32) (facing - 0x3000 << 0x10) >> 0x1d;
            if (AbsValue((s16) (angleOrRide - facing)) < 0x3000) {
                mIsDashRequested = TRUE;
            }
            angleOrRide = mPlayer->mRideKind;
            switch (angleOrRide) {
                case PLAYER_RIDE_RAIKOU:
                    ride0Point = &context->mRide0JumpPoints[jumpDirection];
                    if (ride0Point != NULL && ride0Point->mIsSet != FALSE) {
                        mIsDashRequested = TRUE;
                    }
                    break;
                case PLAYER_RIDE_SUIKUN:
                    ride2Point = &context->mRide2JumpPoints[jumpDirection];
                    if (ride2Point != NULL && ride2Point->mIsSet != FALSE) {
                        mIsDashRequested = TRUE;
                    }
                    break;
            }
        }
    }
    return 1;
}

s32 CFieldPlayerControl::OnTouchHeld(CFieldContext *context, s32 touchX, s32 touchY) {
    if (mPlayer != NULL) {
        Vec2 position = *mPlayer->GetPosition();
        s32 dx = touchX - position.mX;
        s32 dy = touchY - position.mY;
        if ((dx < 0 ? -dx : dx) >= 0x8000 || (dy < 0 ? -dy : dy) >= 0x8000) {
            s32 i = FX_Atan2Idx(dy, dx) >> 4;
            mTouchDirection.mX = FX_Mul(FX_SinCosTable_[i * 2 + 1], 0xa000);
            mTouchDirection.mY = FX_Mul(FX_SinCosTable_[i * 2], 0xa000);
            mButtonable.mTouchState = 1;
        }
    }
    return 1;
}

s32 CFieldPlayerControl::OnTouchReleased(CFieldContext *context, s32 touchX, s32 touchY) {
    mButtonable.mTouchState = 0;
    gFieldTouchManage.SetExclusiveTouchable(NULL);
    mReleasedFrames = 0;
    if (mReleaseGapFrames >= 0x14) {
        mUnused64 = 0;
    }
    mReleaseGapFrames = 0;
    return 1;
}

void CFieldPlayerControl::AddTouchable() {
    gFieldTouchManage.Add(&mTouchable, TRUE);
}

u16 CFieldPlayerControl::GetWantedKeys(u16 keys) {
    return keys & 0x8f1;
}

u16 CFieldPlayerControl::OnKeyHeld(CFieldContext *context, u16 heldKeys) {
    s32 moveX;
    BOOL hasDirection;
    s32 moveY;

    if ((u32) context->mNextStateId <= 1) {
        moveX = 0;
        hasDirection = FALSE;
        moveY = 0;
        if ((heldKeys & PAD_KEY_DIRECTION_RIGHT) != 0) {
            moveX += 0xa000;
            hasDirection = TRUE;
        } else if ((heldKeys & PAD_KEY_DIRECTION_LEFT) != 0) {
            moveX -= 0xa000;
            hasDirection = TRUE;
        }
        if ((heldKeys & PAD_KEY_DIRECTION_DOWN) != 0) {
            moveY += 0xa000;
            hasDirection = TRUE;
        } else if ((heldKeys & PAD_KEY_DIRECTION_UP) != 0) {
            moveY -= 0xa000;
            hasDirection = TRUE;
        }
        if (hasDirection != FALSE) {
            mHasKeyInput = TRUE;
            mKeyDirection.mX = moveX;
            mKeyDirection.mY = moveY;
        }
        return heldKeys & 0xf0;
    }
    return 0;
}

u16 CFieldPlayerControl::OnKeyPressed(CFieldContext *context, u16 pressedKeys) {
    if (context->mStateId == 1 && context->mNextStateId == 0) {
        if ((pressedKeys & PAD_KEY_A) &&
            (context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_STOPPED ||
             context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_WALK || context->GetPlayer(-1)->mMoveState == 2) &&
            (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mRideActionState == RIDE_ACTION_NONE)) {
            Vec2 position = *mPlayer->GetPosition();
            CFieldPlayer *player = mPlayer;
            s32 reach = player->mCollisionRadius + 0x20000;
            u16 facing = player->mFacingAngle;
            CFieldActorManage *npcs = context->mNpcManage;
            CFieldNpc *nearestNpc = NULL;
            s32 npcDistance = 0x100000;
            u32 index;

            for (index = 0; index < npcs->mActorCount; index++) {
                CFieldNpc *npc = (CFieldNpc *) npcs->GetActor(index);
                if (npc->mEnabled) {
                    Vec2 offset;
                    SubVec2Into(offset, *npc->GetPosition(), position);
                    s32 distance = GetVectorLength(offset);
                    if (distance < npcDistance && distance <= reach + npc->mTouchRadius) {
                        u16 angle = FX_Atan2Idx(offset.mY, offset.mX) - facing;
                        if (angle <= 0x2000 || angle >= 0xe000) {
                            nearestNpc = npc;
                            npcDistance = distance;
                        }
                    }
                }
            }
            if (nearestNpc != NULL) {
                nearestNpc->RunTouchScript(context);
                return 1;
            }

            CFieldTargetObjectManage *targetObjects = context->mTargetObjectManage;
            s32 targetDistance = 0x100000;
            CFieldTargetObject *nearestTarget = NULL;
            for (u32 index = 0; index < targetObjects->mActorCount; index++) {
                CFieldTargetObject *targetObject = targetObjects->GetActor(index);
                if (targetObject->mEnabled && targetObject->GetTouchRadius() > 0) {
                    Vec2 offset;
                    SubVec2Into(offset, *targetObject->GetPosition(), position);
                    s32 distance = GetVectorLength(offset);
                    if (distance < targetDistance && distance <= reach + targetObject->GetTouchRadius()) {
                        u16 angle = FX_Atan2Idx(offset.mY, offset.mX) - facing;
                        if (angle <= 0x2000 || angle >= 0xe000) {
                            nearestTarget = targetObject;
                            targetDistance = distance;
                        }
                    }
                }
            }
            if (nearestTarget != NULL) {
                nearestTarget->TryStartTouch(context);
                return 1;
            }
        }
        if (pressedKeys & PAD_KEY_Y) {
            CFieldPlayer *player = mPlayer;
            if (player->mIsRiding != FALSE) {
                if (player->mSpeed >= gPlayerControlParams->mDashSpeedThreshold &&
                    player->mMoveState != PLAYER_MOVE_STOPPED) {
                    mIsDashRequested = TRUE;
                    return 0x800;
                }
                if (player->mRideActionState == RIDE_ACTION_NONE && player->mSpeed == 0 &&
                    player->mRideActionTimer == 0) {
                    player->mRideActionState = RIDE_ACTION_POSE_START;
                    mPlayer->SetRideActionTimer(-1);
                    return 0x800;
                }
            } else if (!gSaveData.GetBlock()->mIsPartyHidden && context->mMapKind != 6 && context->mMapKind != 5 &&
                       context->mMapKind != 11 && gFieldPartyManage.mActorCount != 0) {
                switch (player->mMoveState) {
                    case PLAYER_MOVE_STOPPED:
                    case PLAYER_MOVE_WALK:
                        context->mTouchFlags.mStartsPartyAbsorb = 1;
                        return 0x800;
                }
            }
        }
    }
    return 0;
}

void CFieldPlayerControl::AddButtonable(CFieldContext *context) {
    gFieldButtonManage.Add(&mButtonable, TRUE);
}

static inline s32 ClampValue(s32 value, s32 minValue, s32 maxValue) {
    if (value < minValue) {
        value = minValue;
    } else if (value > maxValue) {
        value = maxValue;
    }
    return value;
}

static inline void AddVec2Into(Vec2 &result, const Vec2 &first, const Vec2 &second) {
    s32 sumX = first.mX + second.mX;
    s32 sumY = first.mY + second.mY;
    result.mX = sumX;
    result.mY = sumY;
}

static inline void SetVec2(Vec2 &vector, s32 x, s32 y) {
    vector.mX = x;
    vector.mY = y;
}

static inline s32 GetVectorLengthTwin(Vec2 vector) {
    return ComputeApproxLength(vector.mX, vector.mY);
}

s32 CFieldPlayerControl::UpdateMovement(CFieldContext *context) {
    BOOL usesInertia = FALSE;
    s32 pausesAnim = 0;
    s32 inputKind = 0;
    s32 floorTile = 0;
    s32 frames = context->mFramesPerUpdate;
    s32 direction = 0xffff;
    CMapPlacementDataLayerFloorAttribute *floorLayer =
        (CMapPlacementDataLayerFloorAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (floorLayer != NULL) {
        floorTile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(mPlayer->GetPosition()));
    }
    CMapPlacementDataLayerWallAttribute *wallLayer =
        (CMapPlacementDataLayerWallAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_WALL_ATTRIBUTE);
    if (wallLayer != NULL) {
        wallLayer->GetTile(wallLayer->GetTileIndexAtPosition(mPlayer->GetPosition()));
    }
    BOOL isMoving = FALSE;
    Vec2 move;
    move.mX = 0;
    move.mY = 0;
    switch (context->GetPlayer(-1)->mMoveState) {
        case PLAYER_MOVE_KNOCKBACK:
            AddVec2Into(move, *mPlayer->GetPosition(), mPlayer->mMoveVelocity);
            if (mPlayer->mMoveVelocity.mX != 0 || mPlayer->mMoveVelocity.mY != 0) {
                mPlayer->mSpeed = 0x3800;
            }
            if (mPlayer->HasAnim(mPlayer->mKnockbackAnimId)) {
                mPlayer->MoveTowardPoint(context->mMapCollision, &move, mPlayer->mKnockbackAnimId, frames, 1);
            } else {
                mPlayer->MoveTowardPoint(context->mMapCollision, &move, 1, frames, 1);
            }
            mPlayer->mMoveState = PLAYER_MOVE_KNOCKBACK;
            break;
        case PLAYER_MOVE_GAME_OVER:
            mPlayer->mMoveState = PLAYER_MOVE_GAME_OVER;
            break;
        case PLAYER_MOVE_JUMP:
            UpdateJump(context);
            break;
        case PLAYER_MOVE_CLEAR_OBJECT:
            mPlayer->mMoveState = PLAYER_MOVE_CLEAR_OBJECT;
            break;
        default: {
            move.mX = 0;
            move.mY = 0;
            if (mHasKeyInput != FALSE) {
                isMoving = TRUE;
                move = mKeyDirection;
                inputKind = 2;
            } else if (mButtonable.mTouchState != 0) {
                isMoving = TRUE;
                move = mTouchDirection;
                inputKind = 1;
            }
            s32 length = GetVectorLengthTwin(move);
            s32 speed;
            switch (mPlayer->mRideKind) {
                case PLAYER_RIDE_RAIKOU:
                    speed = 0x2ccc;
                    break;
                case PLAYER_RIDE_ENTEI:
                    speed = 0x2ccc;
                    break;
                case PLAYER_RIDE_SUIKUN:
                    speed = 0x2ccc;
                    break;
                default:
                    if (context->mMapKind == 1) {
                        speed = 0x1333;
                    } else if (floorTile == FLOOR_TILE_CLIMB || floorTile == FLOOR_TILE_CLIMB_OTHER) {
                        speed = 0x1000;
                    } else {
                        speed = mPlayer->mMaxSpeed;
                    }
                    if (context->mMapKind == 11) {
                        speed /= 2;
                    }
                    break;
            }
            if (length != 0) {
                s32 scale = ((s64) speed << 12) / length;
                move.mX = MUL_FIXED12_ROUNDED(move.mX, scale);
                move.mY = MUL_FIXED12_ROUNDED(move.mY, scale);
            }
            s32 angle;
            if (isMoving) {
                angle = FX_Atan2Idx(move.mY, move.mX);
                direction = (angle & 0xe000) + ((angle & 0x1000) ? 0x2000 : 0);
            }
            BOOL isJumping = FALSE;
            if (wallLayer != NULL) {
                switch (wallLayer->GetTile(wallLayer->GetTileIndexAtPosition(mPlayer->GetPosition()))) {
                    case WALL_TILE_JUMP_RIGHT:
                        if (direction == 0 || direction == 0xe000 || direction == 0x2000) {
                            mPlayer->StartJumpToTile(0, 0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x10000, 8,
                                                     PLAYER_JUMP_PLAIN);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_JUMP_LEFT:
                        if (direction == 0x8000 || direction == 0xa000 || direction == 0x6000) {
                            mPlayer->StartJumpToTile(0x8000, -0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x10000, 8,
                                                     PLAYER_JUMP_PLAIN);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_JUMP_DOWN:
                        if (direction == 0x4000 || direction == 0x6000 || direction == 0x2000) {
                            mPlayer->StartJumpToTile(0x4000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x28000, 8,
                                                     PLAYER_JUMP_PLAIN);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_JUMP_UP:
                        if (direction == 0xc000 || direction == 0xa000 || direction == 0xe000) {
                            mPlayer->StartJumpToTile(0xc000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x28000, 8,
                                                     PLAYER_JUMP_PLAIN);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_HIGH_JUMP_RIGHT:
                        if (direction == 0 || direction == 0xe000 || direction == 0x2000) {
                            mPlayer->StartJumpToTile(0, 0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x20000, 8,
                                                     PLAYER_JUMP_PLAIN);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_HIGH_JUMP_LEFT:
                        if (direction == 0x8000 || direction == 0xa000 || direction == 0x6000) {
                            mPlayer->StartJumpToTile(0x8000, -0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x20000, 8,
                                                     PLAYER_JUMP_PLAIN);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_HIGH_JUMP_DOWN:
                        if (direction == 0x4000 || direction == 0x6000 || direction == 0x2000) {
                            mPlayer->StartJumpToTile(0x4000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x38000, 8,
                                                     PLAYER_JUMP_PLAIN);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_HIGH_JUMP_UP:
                        if (direction == 0xc000 || direction == 0xa000 || direction == 0xe000) {
                            mPlayer->StartJumpToTile(0xc000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x38000, 8,
                                                     PLAYER_JUMP_PLAIN);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_SKIP_JUMP_RIGHT:
                        if (direction == 0 || direction == 0xe000 || direction == 0x2000) {
                            mPlayer->StartJumpToTile(0, 0x2000, -0x2000, 0x333, 0x3000, 0x20000, 0x10000, 16,
                                                     PLAYER_JUMP_SKIP_BLOCKED);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_SKIP_JUMP_LEFT:
                        if (direction == 0x8000 || direction == 0xa000 || direction == 0x6000) {
                            mPlayer->StartJumpToTile(0x8000, -0x2000, -0x2000, 0x333, 0x3000, 0x20000, 0x10000, 16,
                                                     PLAYER_JUMP_SKIP_BLOCKED);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_SKIP_JUMP_DOWN:
                        if (direction == 0x4000 || direction == 0x6000 || direction == 0x2000) {
                            mPlayer->StartJumpToTile(0x4000, 0, -0x2000, 0x333, 0x3000, 0, 0x20000, 16,
                                                     PLAYER_JUMP_SKIP_BLOCKED);
                            isJumping = TRUE;
                        }
                        break;
                    case WALL_TILE_SKIP_JUMP_UP:
                        if (direction == 0xc000 || direction == 0xa000 || direction == 0xe000) {
                            mPlayer->StartJumpToTile(0xc000, 0, -0x2000, 0x333, 0x3000, 0, 0x20000, 16,
                                                     PLAYER_JUMP_SKIP_BLOCKED);
                            isJumping = TRUE;
                        }
                        break;
                }
            }
            if (isJumping) {
                break;
            }
            if (floorLayer != NULL) {
                s32 tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(mPlayer->GetPosition()));
                s32 carrySpeed = gSaveData.GetBlock()->mFloorCarrySpeed;
                s32 pushSpeed = gSaveData.GetBlock()->mFloorPushSpeed;
                switch (tile) {
                    case FLOOR_TILE_PUSH_UP:
                        move.mY -= pushSpeed;
                        isMoving = TRUE;
                        break;
                    case FLOOR_TILE_PUSH_RIGHT:
                        move.mX += pushSpeed;
                        isMoving = TRUE;
                        break;
                    case FLOOR_TILE_PUSH_DOWN:
                        move.mY += pushSpeed;
                        isMoving = TRUE;
                        break;
                    case FLOOR_TILE_PUSH_LEFT:
                        move.mX -= pushSpeed;
                        isMoving = TRUE;
                        break;
                    case FLOOR_TILE_PUSH_UP_RIGHT: {
                        s32 diagonal = MUL_FIXED12_ROUNDED(pushSpeed, 0xb33);
                        move.mX += diagonal;
                        move.mY -= diagonal;
                        isMoving = TRUE;
                        break;
                    }
                    case FLOOR_TILE_PUSH_DOWN_RIGHT: {
                        s32 diagonal = MUL_FIXED12_ROUNDED(pushSpeed, 0xb33);
                        move.mX += diagonal;
                        move.mY += diagonal;
                        isMoving = TRUE;
                        break;
                    }
                    case FLOOR_TILE_PUSH_DOWN_LEFT: {
                        s32 diagonal = MUL_FIXED12_ROUNDED(pushSpeed, 0xb33);
                        move.mX -= diagonal;
                        move.mY += diagonal;
                        isMoving = TRUE;
                        break;
                    }
                    case FLOOR_TILE_PUSH_UP_LEFT: {
                        s32 diagonal = -MUL_FIXED12_ROUNDED(pushSpeed, 0xb33);
                        move.mX += diagonal;
                        move.mY += diagonal;
                        isMoving = TRUE;
                        break;
                    }
                    case FLOOR_TILE_CARRY_UP: {
                        mHasKeyInput = FALSE;
                        mButtonable.mTouchState = 0;
                        isMoving = TRUE;
                        s32 offset = ClampValue(-((u16) mPlayer->GetPosition()->mX - 0x8000), -carrySpeed, carrySpeed);
                        mPlayer->SetPositionXY(offset + mPlayer->GetPosition()->mX, mPlayer->GetPosition()->mY);
                        SetVec2(move, 0, -carrySpeed);
                        speed = carrySpeed;
                        break;
                    }
                    case FLOOR_TILE_CARRY_RIGHT: {
                        mHasKeyInput = FALSE;
                        mButtonable.mTouchState = 0;
                        isMoving = TRUE;
                        s32 offset = ClampValue(-((u16) mPlayer->GetPosition()->mY - 0x8000), -carrySpeed, carrySpeed);
                        mPlayer->SetPositionXY(mPlayer->GetPosition()->mX, offset + mPlayer->GetPosition()->mY);
                        SetVec2(move, carrySpeed, 0);
                        speed = carrySpeed;
                        break;
                    }
                    case FLOOR_TILE_CARRY_DOWN: {
                        mHasKeyInput = FALSE;
                        mButtonable.mTouchState = 0;
                        isMoving = TRUE;
                        s32 offset = ClampValue(-((u16) mPlayer->GetPosition()->mX - 0x8000), -carrySpeed, carrySpeed);
                        mPlayer->SetPositionXY(offset + mPlayer->GetPosition()->mX, mPlayer->GetPosition()->mY);
                        SetVec2(move, 0, carrySpeed);
                        speed = carrySpeed;
                        break;
                    }
                    case FLOOR_TILE_CARRY_LEFT: {
                        mHasKeyInput = FALSE;
                        mButtonable.mTouchState = 0;
                        isMoving = TRUE;
                        s32 offset = ClampValue(-((u16) mPlayer->GetPosition()->mY - 0x8000), -carrySpeed, carrySpeed);
                        mPlayer->SetPositionXY(mPlayer->GetPosition()->mX, offset + mPlayer->GetPosition()->mY);
                        SetVec2(move, -carrySpeed, 0);
                        speed = carrySpeed;
                        break;
                    }
                    case FLOOR_TILE_CARRY_UP_RIGHT: {
                        mHasKeyInput = FALSE;
                        mButtonable.mTouchState = 0;
                        s32 diagonal = MUL_FIXED12_ROUNDED(carrySpeed, 0xb33);
                        SetVec2(move, diagonal, -diagonal);
                        speed = carrySpeed;
                        isMoving = TRUE;
                        break;
                    }
                    case FLOOR_TILE_CARRY_DOWN_RIGHT: {
                        mHasKeyInput = FALSE;
                        mButtonable.mTouchState = 0;
                        s32 diagonal = MUL_FIXED12_ROUNDED(carrySpeed, 0xb33);
                        SetVec2(move, diagonal, diagonal);
                        speed = carrySpeed;
                        isMoving = TRUE;
                        break;
                    }
                    case FLOOR_TILE_CARRY_DOWN_LEFT: {
                        mHasKeyInput = FALSE;
                        mButtonable.mTouchState = 0;
                        s32 diagonal = MUL_FIXED12_ROUNDED(carrySpeed, 0xb33);
                        SetVec2(move, -diagonal, diagonal);
                        speed = carrySpeed;
                        isMoving = TRUE;
                        break;
                    }
                    case FLOOR_TILE_CARRY_UP_LEFT: {
                        mHasKeyInput = FALSE;
                        mButtonable.mTouchState = 0;
                        s32 diagonal = MUL_FIXED12_ROUNDED(carrySpeed, 0xb33);
                        SetVec2(move, -diagonal, -diagonal);
                        speed = carrySpeed;
                        isMoving = TRUE;
                        break;
                    }
                    case FLOOR_TILE_SLIPPERY:
                        usesInertia = TRUE;
                        break;
                    case FLOOR_TILE_CLIMB:
                    case FLOOR_TILE_CLIMB_OTHER:
                        pausesAnim = 1;
                        break;
                }
            }
            SaveBlock *saveData = gSaveData.GetBlock();
            s32 areaPushSpeed = saveData->mPushSpeed;
            if (areaPushSpeed != 0) {
                s32 angleIndex = saveData->mPushAngle >> 4;
                move.mX += MUL_FIXED12_ROUNDED(areaPushSpeed, FX_SinCosTable_[angleIndex * 2 + 1]);
                move.mY += MUL_FIXED12_ROUNDED(areaPushSpeed, FX_SinCosTable_[angleIndex * 2]);
                isMoving = TRUE;
            }
            if (isMoving) {
                speed = GetVectorLengthTwin(move);
            }
            mPlayer->mAnimSpeed = 0x1000;
            switch (mPlayer->mRideKind) {
                case PLAYER_RIDE_RAIKOU:
                    UpdateRide0(isMoving, context, &move, speed, 0);
                    break;
                case PLAYER_RIDE_ENTEI:
                    UpdateRide1(isMoving, context, &move, speed, 0);
                    break;
                case PLAYER_RIDE_SUIKUN:
                    UpdateRide2(isMoving, context, &move, speed, 0);
                    break;
                default:
                    if (context->mMapKind == 1) {
                        UpdateInertiaWalk(isMoving, context, &move, speed, 0, 0x199, 0xcc);
                    } else if (usesInertia) {
                        UpdateInertiaWalk(isMoving, context, &move, speed, 0, 0x199, 0x51);
                    } else if (pausesAnim) {
                        UpdateWalkPausingAnim(isMoving, context, &move, speed, 0);
                    } else {
                        UpdateWalk(isMoving, context, &move, speed, 0);
                    }
                    break;
            }
            break;
        }
    }
    struct CPlayerGauge *gauge = context->mPlayerGauge;
    if (gauge->mState != PLAYER_GAUGE_STATE_HIDDEN) {
        if (mHasKeyInput != FALSE || mButtonable.mTouchState != 0 || mIsDashRequested != FALSE) {
            gauge->SwapToSmall();
            mNoInputFrames = 0;
        } else if (gauge->mState == PLAYER_GAUGE_STATE_SMALL && mPlayer->mRideActionState == RIDE_ACTION_NONE) {
            if (mNoInputFrames++ >= 13) {
                context->mPlayerGauge->SwapFromSmall();
                mNoInputFrames = 0;
            }
        }
    }
    mHasKeyInput = FALSE;
    mButtonable.mTouchState = 0;
    mIsDashRequested = FALSE;
    if (mReleaseGapFrames < 360) {
        mReleaseGapFrames += frames;
    }
    if (mReleasedFrames < 360) {
        mReleasedFrames += frames;
    }
    if (isMoving && inputKind == 0) {
        inputKind = 3;
    }
    return inputKind;
}

void CFieldPlayerControl::UpdateWalk(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused) {
    s32 frames;
    s32 animId;
    Vec2 *position;
    CFieldPlayer *player;
    Vec2 goal;

    frames = context->mFramesPerUpdate;
    if (isMoving != 0) {
        mPlayer->mSpeed = speed;
        animId = mHasKeyInput != FALSE || mButtonable.mTouchState != 0 ? 2 : 1;
        position = mPlayer->GetPosition();
        goal.mX = move->mX + position->mX;
        goal.mY = move->mY + position->mY;
        mPlayer->MoveTowardPoint(context->mMapCollision, &goal, animId, frames, 1);
        mVelocity.mX = move->mX;
        mVelocity.mY = move->mY;
    } else {
        player = mPlayer;
        if (player->mMoveState != PLAYER_MOVE_STOPPED) {
            player->StopMoving();
            mVelocity.mX = 0;
            mVelocity.mY = 0;
        }
    }
    mLastMove.mX = mVelocity.mX;
    mLastMove.mY = mVelocity.mY;
}

void CFieldPlayerControl::UpdateWalkPausingAnim(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed,
                                                s32 unused) {
    s32 frames;
    Vec2 *position;
    Vec2 goal;

    frames = context->mFramesPerUpdate;
    if (isMoving != 0) {
        mPlayer->mSpeed = speed;
        position = mPlayer->GetPosition();
        goal.mX = move->mX + position->mX;
        goal.mY = move->mY + position->mY;
        mPlayer->MoveTowardPoint(context->mMapCollision, &goal, 0x40000, frames, 1);
        mPlayer->mAnimSpeed = 0x1000;
        mVelocity.mX = move->mX;
        mVelocity.mY = move->mY;
    } else {
        mPlayer->mAnimSpeed = 0;
        mVelocity.mX = 0;
        mVelocity.mY = 0;
    }
    mLastMove.mX = mVelocity.mX;
    mLastMove.mY = mVelocity.mY;
}

void CFieldPlayerControl::UpdateInertiaWalk(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused,
                                            s32 accel, s32 friction) {
    s32 animId;

    mPlayer->GetPosition();
    if (mHasKeyInput != FALSE) {
        animId = 2;
        mPlayer->SetFacingAngle(FX_Atan2Idx(mKeyDirection.mY, mKeyDirection.mX));
    } else if (mButtonable.mTouchState == 0) {
        animId = 1;
    } else {
        animId = 2;
        mPlayer->SetFacingAngle(FX_Atan2Idx(mTouchDirection.mY, mTouchDirection.mX));
    }
    MoveByInertia(isMoving, context, move, speed, accel, friction, animId, 1, 0);
}

static inline BOOL IsPlayerAnimEnded(CFieldPlayer *player) {
    return player->mAnimPlayer.mCommandPos == NULL;
}

static inline s32 DivFixed(s32 numerator, s32 denominator) {
    return ((s64) numerator << 12) / denominator;
}

static inline void SubVec2IntoTwin(Vec2 &result, const Vec2 &left, const Vec2 &right) {
    s32 deltaX = left.mX - right.mX;
    s32 deltaY = left.mY - right.mY;
    result.mX = deltaX;
    result.mY = deltaY;
}

static inline struct RideJumpPoint *GetRide0JumpPoint(CFieldContext *context, u16 angle) {
    return &context->mRide0JumpPoints[(u16) (angle >> 13)];
}

static inline struct RideJumpPoint *GetRide2JumpPoint(CFieldContext *context, u16 angle) {
    return &context->mRide2JumpPoints[(u16) (angle >> 13)];
}

void CFieldPlayerControl::UpdateRide0(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused) {
    s32 step = context->mFramesPerUpdate;
    Vec2 delta;
    SoundManager *soundManager = &gSoundManager;

    if (mIsDashRequested != FALSE && mPlayer->mSpeed >= gPlayerControlParams->mDashSpeedThreshold &&
        mPlayer->mMoveState != PLAYER_MOVE_STOPPED &&
        (mPlayer->mRideActionState == RIDE_ACTION_NONE || mPlayer->mRideActionState == RIDE_ACTION_DASH_END)) {
        mPlayer->mRideActionState = RIDE_ACTION_DASH_START;
        if (gSaveData.GetBlock()->mIsJumpPointNoButton == 0) {
            context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
        }
    }
    delta.mX = 0;
    delta.mY = 0;
    switch (mPlayer->mRideActionState) {
        case RIDE_ACTION_NONE:
            delta = *mPlayer->GetPosition();
            MoveByInertia(isMoving, context, move, speed, 0x199, 0x147, 2, 0, 1);
            if (isMoving != 0 || (mPlayer->mMoveState != PLAYER_MOVE_STOPPED && mReleasedFrames <= 5)) {
                SubVec2IntoTwin(delta, mPlayer->mMover.mGoal, delta);
            } else {
                delta.mX = 0;
                delta.mY = 0;
            }
            UpdateCameraOffset(context, &delta,
                               isMoving != 0 ? gPlayerControlParams->mMovingCameraSpeed
                                             : gPlayerControlParams->mStillCameraSpeed);
            if (context->GetPlayer(-1)->mSpeed >= gPlayerControlParams->mDashSpeedThreshold) {
                mPlayer->mDrawImp.StartAfterimages(2, 2, 0x7fff, 0);
            } else {
                mPlayer->mDrawImp.ClearAfterimages();
            }
            return;
        case RIDE_ACTION_DASH_START:
            mPlayer->ClearInvincibility();
            mPlayer->mRideActionState = RIDE_ACTION_DASH_WINDUP;
            mPlayer->SetAnim(0x2000, 0);
            mPlayer->mActionFrames = 0;
            mPlayer->mActionFrameCount = 0x1b;
            mPlayer->mIsDashing = TRUE;
        case RIDE_ACTION_DASH_WINDUP:
            if (!IsPlayerAnimEnded(mPlayer)) {
                if (mPlayer->mAnimPlayer.mLoops != FALSE) {
                    mPlayer->mRideActionState = RIDE_ACTION_NONE;
                }
                delta.mX = mLastMove.mX;
                delta.mY = mLastMove.mY;
                delta.mX = MUL_FIXED12_ROUNDED(delta.mX, gPlayerControlParams->mDashStartCameraScale);
                UpdateCameraOffset(context, &delta, 0x2ccc);
                return;
            }
            mPlayer->mRideActionState = RIDE_ACTION_DASH;
            {
                u16 jumpDirection = FX_Atan2Idx(mVelocity.mY, mVelocity.mX) - 0x3000;
                struct RideJumpPoint *jumpPoint = GetRide0JumpPoint(context, jumpDirection);

                s32 seqId = 0xf;

                if (jumpPoint->mIsSet) {
                    s32 x, y;
                    y = jumpPoint->mY << 12;
                    x = jumpPoint->mX << 12;
                    Vec2 *position = mPlayer->GetPosition();
                    s32 dx = x - position->mX;
                    s32 dy = y - position->mY;
                    s32 length;

                    mVelocity.mX = dx;
                    mVelocity.mY = dy;
                    mLastMove.mX = mVelocity.mX;
                    mLastMove.mY = mVelocity.mY;
                    length = ComputeApproxLength(mVelocity.mX, mVelocity.mY);
                    mPlayer->mActionFrameCount = (DivFixed(length, 0x4800) >> 12) + 1;
                    mPlayer->mHasJumpPoint = TRUE;
                    gSaveData.GetBlock()->mIsJumpPointNoButton = jumpPoint->mNoButton;
                    if (length > 0x100000) {
                        mDashJumpHeight = 0x30000;
                        seqId = 0xf;
                    } else {
                        mDashJumpHeight = 0x18000;
                    }
                    mHasLandingPoint = TRUE;
                    mLandingPosition.mX = x;
                    mLandingPosition.mY = y;
                } else {
                    mPlayer->mActionFrameCount = 0x1b;
                    mPlayer->mHasJumpPoint = FALSE;
                    mDashJumpHeight = 0x18000;
                    mHasLandingPoint = FALSE;
                    Vec2 *position = mPlayer->GetPosition();
                    mLandingPosition.mX = position->mX;
                    mLandingPosition.mY = position->mY;
                }
                soundManager->StartSeqArc(seqId);
            }
            mPlayer->mDrawImp.StartAfterimages(6, 4, 0x7de1, 0);
            mPlayer->mSpeed = 0x4800;
        case RIDE_ACTION_DASH: {
            mPlayer->mActionFrames += step;
            s32 frameCount = mPlayer->mActionFrameCount;
            s32 elapsed = mPlayer->mActionFrames;
            s32 now = elapsed * 0x2ccc;
            s32 end = frameCount * 0x2ccc;
            s32 height = FX_Mul(DivFixed(FX_Mul(mDashJumpHeight * 4, now), end), 0x1000 - DivFixed(now, end));

            if (elapsed > frameCount) {
                mPlayer->mRideActionState = RIDE_ACTION_DASH_END;
                mPlayer->mActionFrames = 0;
                mPlayer->mHeightMotion.mBaseHeight = 0;
                mPlayer->SetAnim(0x8000, 0);
                mPlayer->mHasJumpPoint = FALSE;
                if (mHasLandingPoint != FALSE) {
                    mPlayer->SetPosition(&mLandingPosition);
                    mHasLandingPoint = FALSE;
                }
                soundManager->StartSeqArc(SE_COM_RAIKOU_03);
            } else {
                mPlayer->mHeightMotion.mBaseHeight = height;
                delta = *mPlayer->GetPosition();
                MoveByInertia(0, context, move, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                delta.mX = mPlayer->mMover.mGoal.mX - delta.mX;
                delta.mX = MUL_FIXED12_ROUNDED(delta.mX, -0x800);
                delta.mY = 0;
                UpdateCameraOffset(context, &delta, gPlayerControlParams->mDashCameraSpeed);
                return;
            }
        }
        case RIDE_ACTION_DASH_END:
            if (IsPlayerAnimEnded(mPlayer)) {
                mPlayer->mRideActionState = RIDE_ACTION_NONE;
                mPlayer->mIsDashing = FALSE;
                mPlayer->mDrawImp.StopAfterimages(1);
                if (gSaveData.GetBlock()->mIsJumpPointNoButton == 0) {
                    context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
                }
            }
            delta = *mPlayer->GetPosition();
            MoveByInertia(0, context, move, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            SubVec2IntoTwin(delta, mPlayer->mMover.mGoal, delta);
            UpdateCameraOffset(context, &delta, gPlayerControlParams->mMovingCameraSpeed);
            return;
        case RIDE_ACTION_POSE_START:
        case RIDE_ACTION_POSE:
        case RIDE_ACTION_CRY:
        case RIDE_ACTION_SHAKE:
        case RIDE_ACTION_FINISH:
        case RIDE_ACTION_END:
            UpdateRideAction(context);
            return;
    }
}

void CFieldPlayerControl::UpdateRide1(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused) {
    SoundManager *soundManager = &gSoundManager;
    s32 step = context->mFramesPerUpdate;
    Vec2 delta;

    if (mIsDashRequested != FALSE && mPlayer->mSpeed >= gPlayerControlParams->mDashSpeedThreshold &&
        mPlayer->mMoveState != PLAYER_MOVE_STOPPED && mPlayer->mRideActionState == RIDE_ACTION_NONE) {
        mPlayer->mRideActionState = RIDE_ACTION_DASH_START;
        context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    }
    delta.mX = 0;
    delta.mY = 0;
    switch (mPlayer->mRideActionState) {
        case RIDE_ACTION_NONE:
            delta = *mPlayer->GetPosition();
            MoveByInertia(isMoving, context, move, speed, 0x199, 0x147, 2, 0, 1);
            if (isMoving != 0 || (mPlayer->mMoveState != PLAYER_MOVE_STOPPED && mReleasedFrames <= 5)) {
                SubVec2IntoTwin(delta, mPlayer->mMover.mGoal, delta);
            } else {
                delta.mX = 0;
                delta.mY = 0;
            }
            UpdateCameraOffset(context, &delta,
                               isMoving != 0 ? gPlayerControlParams->mMovingCameraSpeed
                                             : gPlayerControlParams->mStillCameraSpeed);
            if (context->GetPlayer(-1)->mSpeed >= gPlayerControlParams->mDashSpeedThreshold) {
                mPlayer->mDrawImp.StartAfterimages(2, 2, 0x7fff, 0);
            } else {
                mPlayer->mDrawImp.ClearAfterimages();
            }
            return;
        case RIDE_ACTION_DASH_START:
            mPlayer->ClearInvincibility();
            mPlayer->mRideActionState = RIDE_ACTION_DASH_WINDUP;
            mPlayer->SetAnim(0x2000, 0);
            mPlayer->mActionFrames = 0;
            mPlayer->mActionFrameCount = 0x19;
            mPlayer->mIsDashing = TRUE;
            soundManager->StartSeqArc(SE_COM_ENTEI_02);
        case RIDE_ACTION_DASH_WINDUP:
            if (!IsPlayerAnimEnded(mPlayer)) {
                delta.mX = mLastMove.mX;
                delta.mY = mLastMove.mY;
                delta.mX = MUL_FIXED12_ROUNDED(delta.mX, gPlayerControlParams->mDashStartCameraScale);
                UpdateCameraOffset(context, &delta, 0x2ccc);
                return;
            }
            mPlayer->mRideActionState = RIDE_ACTION_DASH;
            mPlayer->mDrawImp.StartAfterimages(6, 4, 0x680f, 0);
            mPlayer->mSpeed = 0x4800;
        case RIDE_ACTION_DASH:
            mPlayer->mActionFrames += step;
            if (mPlayer->mActionFrames > mPlayer->mActionFrameCount) {
                mPlayer->mRideActionState = RIDE_ACTION_DASH_END;
                mPlayer->mActionFrames = 0;
                mPlayer->SetAnim(0x8000, 0);
            } else {
                Vec2 cameraDelta;

                MoveByInertia(0, context, move, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                cameraDelta.mX = mLastMove.mX;
                cameraDelta.mX = MUL_FIXED12_ROUNDED(cameraDelta.mX, -0x800);
                cameraDelta.mY = 0;
                UpdateCameraOffset(context, &cameraDelta, gPlayerControlParams->mDashCameraSpeed);
                return;
            }
        case RIDE_ACTION_DASH_END:
            if (IsPlayerAnimEnded(mPlayer)) {
                mPlayer->mRideActionState = RIDE_ACTION_NONE;
                mPlayer->mIsDashing = FALSE;
                mPlayer->mDrawImp.StopAfterimages(1);
                context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
            }
            delta = *mPlayer->GetPosition();
            MoveByInertia(0, context, move, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            SubVec2IntoTwin(delta, mPlayer->mMover.mGoal, delta);
            UpdateCameraOffset(context, &delta, gPlayerControlParams->mMovingCameraSpeed);
            return;
        case RIDE_ACTION_POSE_START:
        case RIDE_ACTION_POSE:
        case RIDE_ACTION_CRY:
        case RIDE_ACTION_SHAKE:
        case RIDE_ACTION_FINISH:
        case RIDE_ACTION_END:
            UpdateRideAction(context);
            return;
    }
}

static inline s32 GetArcHeight(s32 peakHeight, s32 frames, s32 frameCount) {
    s32 now = frames * 0x2ccc;
    s32 end = frameCount * 0x2ccc;
    return FX_Mul(DivFixed(FX_Mul(peakHeight * 4, now), end), 0x1000 - DivFixed(now, end));
}

void CFieldPlayerControl::UpdateRide2(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused) {
    s32 step = context->mFramesPerUpdate;
    Vec2 delta;
    SaveData *saveData = &gSaveData;

    if (mIsDashRequested != FALSE && mPlayer->mSpeed >= gPlayerControlParams->mDashSpeedThreshold &&
        mPlayer->mMoveState != PLAYER_MOVE_STOPPED &&
        (mPlayer->mRideActionState == RIDE_ACTION_NONE || mPlayer->mRideActionState == RIDE_ACTION_DASH_END)) {
        mPlayer->mRideActionState = RIDE_ACTION_DASH_START;
        if (saveData->GetBlock()->mIsJumpPointNoButton == 0) {
            context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
        }
    }
    delta.mX = 0;
    delta.mY = 0;
    switch (mPlayer->mRideActionState) {
        case RIDE_ACTION_NONE:
            delta = *mPlayer->GetPosition();
            MoveByInertia(isMoving, context, move, speed, 0x199, 0x147, 2, 0, 1);
            if (isMoving != 0 || (mPlayer->mMoveState != PLAYER_MOVE_STOPPED && mReleasedFrames <= 5)) {
                SubVec2IntoTwin(delta, mPlayer->mMover.mGoal, delta);
            } else {
                delta.mX = 0;
                delta.mY = 0;
            }
            UpdateCameraOffset(context, &delta,
                               isMoving != 0 ? gPlayerControlParams->mMovingCameraSpeed
                                             : gPlayerControlParams->mStillCameraSpeed);
            if (context->GetPlayer(-1)->mSpeed >= gPlayerControlParams->mDashSpeedThreshold) {
                mPlayer->mDrawImp.StartAfterimages(2, 2, 0x7fff, 0);
            } else {
                mPlayer->mDrawImp.ClearAfterimages();
            }
            return;
        case RIDE_ACTION_DASH_START:
            mPlayer->ClearInvincibility();
            mPlayer->mRideActionState = RIDE_ACTION_DASH_WINDUP;
            mPlayer->SetAnim(0x2000, 0);
            mPlayer->mActionFrames = 0;
            mPlayer->mActionFrameCount = 0x19;
            mPlayer->mIsDashing = TRUE;
        case RIDE_ACTION_DASH_WINDUP:
            if (!IsPlayerAnimEnded(mPlayer)) {
                if (mPlayer->mAnimPlayer.mLoops != FALSE) {
                    mPlayer->mRideActionState = RIDE_ACTION_NONE;
                }
                delta.mX = mLastMove.mX;
                delta.mY = mLastMove.mY;
                delta.mX = MUL_FIXED12_ROUNDED(delta.mX, gPlayerControlParams->mDashStartCameraScale);
                UpdateCameraOffset(context, &delta, 0x2ccc);
                return;
            }
            mPlayer->mRideActionState = RIDE_ACTION_DASH;
            {
                u16 jumpDirection = FX_Atan2Idx(mVelocity.mY, mVelocity.mX) - 0x3000;
                struct RideJumpPoint *jumpPoint = GetRide2JumpPoint(context, jumpDirection);
                mPlayer->mAlpha = 0xc;

                if (jumpPoint->mIsSet) {
                    s32 x, y;
                    y = jumpPoint->mY << 12;
                    x = jumpPoint->mX << 12;
                    Vec2 *position = mPlayer->GetPosition();
                    s32 dx = x - position->mX;
                    s32 dy = y - position->mY;
                    s32 length;

                    mVelocity.mX = dx;
                    mVelocity.mY = dy;
                    mLastMove.mX = mVelocity.mX;
                    mLastMove.mY = mVelocity.mY;
                    length = ComputeApproxLength(mVelocity.mX, mVelocity.mY);
                    mPlayer->mActionFrameCount = (DivFixed(length, 0x4000) >> 12) + 1;
                    mPlayer->mHasJumpPoint = TRUE;
                    gSaveData.GetBlock()->mIsJumpPointNoButton = jumpPoint->mNoButton;
                    mDashJumpHeight = 0x1c000;
                    mHasLandingPoint = TRUE;
                    mLandingPosition.mX = x;
                    mLandingPosition.mY = y;
                } else {
                    mPlayer->mActionFrameCount = 0x19;
                    mPlayer->mHasJumpPoint = FALSE;
                    mDashJumpHeight = 0x1c000;
                    mHasLandingPoint = FALSE;
                    Vec2 *position = mPlayer->GetPosition();
                    mLandingPosition.mX = position->mX;
                    mLandingPosition.mY = position->mY;
                }
            }
            gSoundManager.StartSeqArc(SE_COM_SUIKUN_02);
            mPlayer->mDrawImp.StartAfterimages(6, 4, 0x31e0, 0);
            mPlayer->mSpeed = 0x4000;
        case RIDE_ACTION_DASH: {
            mPlayer->mActionFrames += step;
            s32 height = GetArcHeight(mDashJumpHeight, mPlayer->mActionFrames, mPlayer->mActionFrameCount);

            if (mPlayer->mActionFrames > mPlayer->mActionFrameCount) {
                mPlayer->mRideActionState = RIDE_ACTION_DASH_END;
                mPlayer->mActionFrames = 0;
                mPlayer->mHeightMotion.mBaseHeight = 0;
                mPlayer->SetAnim(0x8000, 0);
                mPlayer->mHasJumpPoint = FALSE;
                if (mHasLandingPoint != FALSE) {
                    mPlayer->SetPosition(&mLandingPosition);
                    mHasLandingPoint = FALSE;
                }
                mPlayer->mAlpha = 0x1f;
                gSoundManager.StartSeqArc(SE_COM_SUIKUN_03);
            } else {
                mPlayer->mHeightMotion.mBaseHeight = height;
                delta = *mPlayer->GetPosition();
                MoveByInertia(0, context, move, 0x4000, 0, -0x4000, 0x4000, 0, 1);
                delta.mX = mPlayer->mMover.mGoal.mX - delta.mX;
                delta.mX = MUL_FIXED12_ROUNDED(delta.mX, -0x800);
                delta.mY = 0;
                UpdateCameraOffset(context, &delta, gPlayerControlParams->mDashCameraSpeed);
                return;
            }
        }
        case RIDE_ACTION_DASH_END:
            if (IsPlayerAnimEnded(mPlayer)) {
                mPlayer->mRideActionState = RIDE_ACTION_NONE;
                mPlayer->mIsDashing = FALSE;
                mPlayer->mDrawImp.StopAfterimages(1);
                if (saveData->GetBlock()->mIsJumpPointNoButton == 0) {
                    context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
                }
            }
            delta = *mPlayer->GetPosition();
            MoveByInertia(0, context, move, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            SubVec2IntoTwin(delta, mPlayer->mMover.mGoal, delta);
            UpdateCameraOffset(context, &delta, gPlayerControlParams->mMovingCameraSpeed);
            return;
        case RIDE_ACTION_POSE_START:
        case RIDE_ACTION_POSE:
        case RIDE_ACTION_CRY:
        case RIDE_ACTION_SHAKE:
        case RIDE_ACTION_FINISH:
        case RIDE_ACTION_END:
            UpdateRideAction(context);
            return;
    }
}

static inline s32 GetVectorLengthOtherTwin(struct Vec2 vector) {
    return ComputeApproxLength(vector.mX, vector.mY);
}

// non-matching: regs, sched
void CFieldPlayerControl::MoveByInertia(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 maxSpeed, s32 accel,
                                        s32 friction, s32 animId, s32 blendsVelocity, s32 setsFacing) {
    CFieldContext *fieldContext = context;
    struct Vec2 *input = move;
    s32 frames = fieldContext->mFramesPerUpdate;
    s32 speed = mPlayer->mSpeed;
    struct Vec2 velocity;
    struct Vec2 nextPosition;

    if (isMoving != 0) {
        if (blendsVelocity != 0) {
            s64 velocityLength = GetVectorLengthOtherTwin(mVelocity);
            s32 x = MUL_FIXED12_ROUNDED(mVelocity.mX, speed);
            s32 y = MUL_FIXED12_ROUNDED(mVelocity.mY, speed);
            s32 inputLength = GetVectorLengthOtherTwin(*input);
            s32 inputX = input->mX;
            s32 inputY = input->mY;
            s32 accelStep = accel * frames;
            inputX = MUL_FIXED12_ROUNDED(inputX, accelStep);
            inputY = MUL_FIXED12_ROUNDED(inputY, accelStep);

            velocity.mX = ((s64) inputX << 12) / inputLength;
            velocity.mY = ((s64) inputY << 12) / inputLength;
            velocity.mX += (s32) (((s64) x << 12) / velocityLength);
            velocity.mY += (s32) (((s64) y << 12) / velocityLength);
            speed = GetVectorLengthOtherTwin(velocity);
            mVelocity = velocity;
            if (speed > maxSpeed) {
                speed = maxSpeed;
            }
            mPlayer->mSpeed = speed;

            struct Vec2 *position = mPlayer->GetPosition();
            struct Vec2 target;

            target.mX = velocity.mX + position->mX;
            target.mY = velocity.mY + position->mY;
            mPlayer->MoveTowardPoint(fieldContext->mMapCollision, &target, animId, frames, setsFacing);
            mPlayer->GetPosition();
        } else {
            speed += accel * frames;
            if (speed > maxSpeed) {
                speed = maxSpeed;
            }
            mVelocity = *input;
            mPlayer->mSpeed = speed;

            struct Vec2 *position = mPlayer->GetPosition();
            struct Vec2 target;

            target.mX = input->mX + position->mX;
            target.mY = input->mY + position->mY;
            mPlayer->MoveTowardPoint(fieldContext->mMapCollision, &target, animId, frames, setsFacing);
            position = mPlayer->GetPosition();

            CFieldPlayer *player = mPlayer;
            s32 y = player->mMover.mGoal.mY;
            s32 positionY = position->mY;

            mLastMove.mX = player->mMover.mGoal.mX - position->mX;
            mLastMove.mY = y - positionY;
        }
    } else if (mPlayer->mMoveState != PLAYER_MOVE_STOPPED) {
        if (mReleasedFrames > 5) {
            speed -= friction * frames;
        }
        if (speed > maxSpeed) {
            speed = maxSpeed;
        }
        if (speed > 0) {
            struct Vec2 *position = mPlayer->GetPosition();

            nextPosition.mX = position->mX + mVelocity.mX;
            nextPosition.mY = position->mY + mVelocity.mY;
            mPlayer->mSpeed = speed;
            position = mPlayer->GetPosition();

            s32 x = position->mX;
            s32 y = position->mY;

            mPlayer->MoveTowardPoint(mPlayer->mHasJumpPoint != FALSE ? NULL : fieldContext->mMapCollision,
                                     &nextPosition, animId, frames, setsFacing);

            CFieldPlayer *player = mPlayer;
            s32 goalY = player->mMover.mGoal.mY;

            mLastMove.mX = player->mMover.mGoal.mX - x;
            mLastMove.mY = goalY - y;
        } else {
            mPlayer->mSpeed = 0;
            mPlayer->StopMoving();
            mLastMove.mX = 0;
            mLastMove.mY = 0;
        }
    } else {
        mPlayer->mSpeed = 0;
        mLastMove.mX = 0;
        mLastMove.mY = 0;
    }
}

static inline s32 DivFixedTwin(s32 numerator, s32 denominator) {
    return ((s64) numerator << 12) / (s64) denominator;
}

void CFieldPlayerControl::UpdateCameraOffset(CFieldContext *context, struct Vec2 *move, s32 cameraSpeed) {
    Vec2 delta = *move;
    s32 frames = context->mFramesPerUpdate;
    s32 distance;

    if (frames != 1) {
        delta.mX = DivFixedTwin(delta.mX, frames << 12);
        delta.mY = DivFixedTwin(delta.mY, frames << 12);
    }
    distance = AbsValue(delta.mX);
    if (distance > DivFixedTwin(*(const s32 *) &gPlayerControlParams->mCameraDeadZoneX, frames << 12)) {
        Vec2 goalOffset;

        if (move->mX > 0) {
            goalOffset.mX =
                FX_Mul(delta.mX - DivFixedTwin(gPlayerControlParams->mCameraDeadZoneX, context->mFramesPerUpdate << 12),
                       gPlayerControlParams->mCameraOffsetScale);
        } else {
            goalOffset.mX =
                FX_Mul(delta.mX + DivFixedTwin(gPlayerControlParams->mCameraDeadZoneX, context->mFramesPerUpdate << 12),
                       gPlayerControlParams->mCameraOffsetScale);
        }
        goalOffset.mY = 0;
        context->mCamera.SetGoalOffset(goalOffset, MUL_FIXED12_ROUNDED(cameraSpeed, context->mFramesPerUpdate << 12));
        return;
    }
    distance = MUL_FIXED12_ROUNDED(cameraSpeed, context->mFramesPerUpdate << 12);
    context->mCamera.SetGoalOffset(Vec2WithConstructors(0, 0), distance);
}

void CFieldPlayerControl::ResetMovement() {
    CFieldPlayer *player;

    mButtonable.mTouchState = 0;
    mHasKeyInput = FALSE;
    mVelocity.mX = 0;
    mVelocity.mY = 0;
    mLastMove.mX = mVelocity.mX;
    mLastMove.mY = mVelocity.mY;
    mReleaseGapFrames = 0;
    mReleasedFrames = 0;
    mUnused64 = 0;
    mIsDashRequested = FALSE;
    if (mPlayer == NULL) {
        return;
    }
    mPlayer->mDrawImp.ClearAfterimages();
    mPlayer->StopMoving();
    player = mPlayer;
    if (player->mIsRiding != FALSE) {
        player->mSpeed = 0;
    }
    mPlayer->ResetRideAction();
}

static inline s32 GetCurrentHeight(const HeightMotion &motion) {
    return motion.mBaseHeight + motion.mOffset;
}

static inline void SetVec2RefValues(Vec2 &vector, s32 x, s32 y) {
    vector.mX = x;
    vector.mY = y;
}

void CFieldPlayerControl::UpdateJump(CFieldContext *context) {
    s32 frames;
    CFieldPlayer *player = mPlayer;
    frames = context->mFramesPerUpdate;
    switch (player->mJumpStep) {
        case PLAYER_JUMP_STEP_ARC: {
            Vec2 *position = player->GetPosition();
            mPlayer->SetPositionXY(position->mX + frames * player->mMoveVelocity.mX, player->GetPosition()->mY);
            mPlayer->mHeightMotion.mBaseHeight =
                GetCurrentHeight(mPlayer->mHeightMotion) - frames * mPlayer->mMoveVelocity.mY;
            mPlayer->mMoveVelocity.mY += frames * mPlayer->mJumpGravity;
            if (mPlayer->mMoveVelocity.mY > mPlayer->mJumpMaxFallSpeed) {
                mPlayer->mMoveVelocity.mY = mPlayer->mJumpMaxFallSpeed;
            }
            s32 distance = mPlayer->mJumpDistance;
            mPlayer->mJumpDistance = distance + AbsValue(frames * mPlayer->mMoveVelocity.mX);
            if ((mPlayer->mMoveVelocity.mX != 0 && mPlayer->mJumpDistance >= mPlayer->mJumpGoalDistance) ||
                (mPlayer->mMoveVelocity.mX == 0 &&
                 GetCurrentHeight(mPlayer->mHeightMotion) <= mPlayer->mLandingHeight)) {
                if (mPlayer->mMoveVelocity.mY < mPlayer->mJumpMaxFallSpeed) {
                    mPlayer->mMoveVelocity.mY = mPlayer->mJumpMaxFallSpeed;
                }
                mPlayer->mJumpStep = PLAYER_JUMP_STEP_FALL;
            }
            Vec2 offset;
            SetVec2RefValues(offset, 0, -GetCurrentHeight(mPlayer->mHeightMotion));
            context->mCamera.SetGoalOffset(*&offset, 0x200000);
            return;
        }
        case PLAYER_JUMP_STEP_DROP_WAIT:
            player->mActionFrames += frames;
            if (mPlayer->mActionFrames < mPlayer->mActionFrameCount) {
                return;
            }
            mPlayer->mMoveVelocity.mY = mPlayer->mJumpMaxFallSpeed;
            mPlayer->mJumpStep = PLAYER_JUMP_STEP_FALL;
            mPlayer->SetAnim(0x100, 0);
            gSoundManager.StartSeqArc(SE_COM_JUMP_01);
            return;
        case PLAYER_JUMP_STEP_FALL: {
            player->mHeightMotion.mBaseHeight =
                GetCurrentHeight(player->mHeightMotion) - frames * player->mMoveVelocity.mY;
            if (GetCurrentHeight(mPlayer->mHeightMotion) <= 0) {
                mPlayer->mHeightMotion.mBaseHeight = 0;
                context->mCamera.ResetOffset();
                mPlayer->mJumpStep = PLAYER_JUMP_STEP_LAND;
                mPlayer->SetAnim(0x200, 0);
                mPlayer->PlayFootStep(TRUE, FALSE);
            } else {
                mPlayer->mMoveVelocity.mY += mPlayer->mJumpGravity;
                if (mPlayer->mMoveVelocity.mY > 0x4000) {
                    mPlayer->mMoveVelocity.mY = 0x4000;
                }
                Vec2 fallOffset;
                SetVec2RefValues(fallOffset, 0, -GetCurrentHeight(mPlayer->mHeightMotion));
                context->mCamera.SetGoalOffset(*&fallOffset, 0x200000);
                return;
            }
        }
        case PLAYER_JUMP_STEP_LAND:
            mPlayer->mLandingTimer -= frames;
            if (mPlayer->mLandingTimer > 0) {
                return;
            }
            mPlayer->StopMoving();
            if (gSaveData.GetBlock()->mIsPartyAbsorbed) {
                gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
            } else {
                gFieldPartyManage.SetAbsorbing(FALSE,
                                               ABSORB_PARTY_POKEMON | ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
            }
            gSaveData.GetBlock()->mIsPartyHidden = FALSE;
            gSaveData.GetBlock()->mIsPartnerHidden = FALSE;
            gSaveData.GetBlock()->mIsPartyNpcHidden = FALSE;
            return;
    }
}

void CFieldPlayerControl::UpdateRideAction(CFieldContext *context) {
    s32 frames = context->mFramesPerUpdate;

    switch (mPlayer->mRideActionState) {
        case RIDE_ACTION_POSE_START:
            mPlayer->SetFacingAngle((u16) (((mPlayer->mFacingAngle + 0x4000) & 0x8000) ? 0x6000 : 0x2000));
            mPlayer->SetAnim(0x200000, 0);
            mPlayer->SetRideActionState(RIDE_ACTION_POSE);
            mPlayer->SetActionFrameCount(0x14);
            mPlayer->SetActionFrames(0);
        case RIDE_ACTION_POSE:
            mPlayer->SetActionFrames(frames + mPlayer->GetActionFrames());
            if (mPlayer->GetActionFrames() < mPlayer->GetActionFrameCount()) {
                return;
            }
            mPlayer->SetAnim(0x400000, 0);
            mPlayer->SetRideActionState(RIDE_ACTION_CRY);
            mPlayer->SetActionFrameCount(0x28);
            mPlayer->SetActionFrames(0);
        case RIDE_ACTION_CRY:
            if (mPlayer->mAnimPlayer.mNewPointMask & 2) {
                switch (mPlayer->mRideKind) {
                    case PLAYER_RIDE_RAIKOU:
                        gSoundManager.StartStreamTwin(STRM_PV_243, 0x40);
                        break;
                    case PLAYER_RIDE_ENTEI:
                        gSoundManager.StartStreamTwin(STRM_PV_244, 0x40);
                        break;
                    case PLAYER_RIDE_SUIKUN:
                        gSoundManager.StartStreamTwin(STRM_PV_245, 0x40);
                        break;
                    case PLAYER_RIDE_RATYS:
                        gSoundManager.StartStreamTwin(STRM_PV_380, 0x40);
                        break;
                }
                EnvEffectParams effectParams __attribute__((aligned(4)));
                s16 *animPoint;

                effectParams.mEffectId = 0xe;
                *(Vec2 *) &effectParams.mPosition = *mPlayer->GetPosition();
                animPoint = (s16 *) mPlayer->mAnimPlayer.GetPoint(1);
                if (animPoint) {
                    effectParams.mPosition.mX += animPoint[0] << 4;
                    effectParams.mPosition.mY += (animPoint[1] - animPoint[2]) << 4;
                }
                gEnvEffectManage.SpawnEffect((&effectParams));
                context->mCamera.mIsShaking = TRUE;
                context->mCamera.mShakeRange = 2;
                mPlayer->ClearInvincibility();
                mPlayer->SetInvincibleTimer(-1);
                mPlayer->SetRideActionState(RIDE_ACTION_SHAKE);
            }
        case RIDE_ACTION_SHAKE:
            mPlayer->SetActionFrames(frames + mPlayer->GetActionFrames());
            if (mPlayer->GetActionFrames() < mPlayer->GetActionFrameCount()) {
                return;
            }
            mPlayer->SetActionFrameCount(0x14);
            mPlayer->SetActionFrames(0);
            mPlayer->SetRideActionState(RIDE_ACTION_FINISH);
        case RIDE_ACTION_FINISH:
            mPlayer->SetActionFrames(frames + mPlayer->GetActionFrames());
            if (mPlayer->GetActionFrames() < mPlayer->GetActionFrameCount()) {
                return;
            }
            context->mCamera.mIsShaking = FALSE;
            mPlayer->SetInvincibleTimer(0);
            mPlayer->SetRideActionState(RIDE_ACTION_END);
            mPlayer->StopMoving();
        case RIDE_ACTION_END:
            mPlayer->SetRideActionState(RIDE_ACTION_NONE);
            return;
        default:
            mPlayer->SetRideActionState(RIDE_ACTION_NONE);
            break;
    }
}
