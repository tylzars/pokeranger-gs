#include "System/VectorMath.h"
#include "Field/Map/FieldCollisionList.h"
#include "Field/Map/MapPlacementDataLayers.h"
#include "Field/Map/MapPlacementDataLayerEventRect.h"
#include "Field/Map/MapPlacementDataLayerWallAttribute.h"
#include "Field/Party/FieldPartyManage.h"
#include "Commu/Field/CommuPlayer.h"
#include "fx_mtx44.h"
#include "ov002/code_020d4140.h"
#include "sound_ids.h"
#include "actor_anims.h"
#include "game_files.h"

static inline BOOL IsNullCommand(const u16 *commandPos) {
    return !commandPos;
}

CFieldPlayer::CFieldPlayer()
    : mMoveState(PLAYER_MOVE_STOPPED), mSpeed(0x1ccc), mMaxSpeed(0x1ccc), mCollisionRadius(0x7000), mUnused804(0x14000),
      mIsRiding(FALSE), mIdleFrames(0), mRideKind(-1), mIsDashing(FALSE) {
    mTouchable.mListener = this;
    mTouchable.mPriority = 0x8000;
    mFieldFlags |= (FIELD_ACTOR_CAN_BE_SHADED | FIELD_ACTOR_FOOTSTEPS);
    mMoveStateTimer = 0;
    mRideActionTimer = 0;
    mRide2ShadowData = NULL;
}

void CFieldPlayer::Update(s32 frames) {
    s32 fileId;
    CMapPlacementDataLayerFloorAttribute *floorLayer;

    UpdateActorAndTimers(frames);
    fileId = mData->mFileId;
    if (fileId == FILE_FIELD_PLAYER_BOY_ACTOR || fileId == FILE_FIELD_PLAYER_GIRL_ACTOR) {
        if (mAnimId == FIELD_ACTOR_ANIM_STAND) {
            mIdleFrames += frames;
            if (mIdleFrames >= 0x1e0) {
                SetAnim(PLAYER_ANIM_IDLE_FIDGET, 0);
                mIdleFrames = 0;
            }
        } else if (mAnimId == PLAYER_ANIM_IDLE_FIDGET && IsNullCommand(mAnimPlayer.mCommandPos)) {
            SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
        } else {
            mIdleFrames = 0;
        }
    }
    if (gFieldContext->mStateId == FIELD_STATE_NORMAL) {
        gFieldTouchManage.Add(&mTouchable, TRUE);
    }
    if (mRideActionTimer > 0) {
        mRideActionTimer -= frames;
    }
    if (mRideKind != PLAYER_RIDE_SUIKUN) {
        return;
    }
    floorLayer =
        (CMapPlacementDataLayerFloorAttribute *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (!floorLayer) {
        return;
    }
    if (floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(GetPosition())) == 2) {
        if (mShadow.mData != mRide2ShadowData) {
            mShadow.SetData(mRide2ShadowData, NULL);
            mShadow.SetAnim(1, 1);
        }
    } else {
        if (mShadow.mData != gFieldStationedActorDataManage.mShadowData) {
            mShadow.SetData(gFieldStationedActorDataManage.mShadowData, NULL);
            mShadow.SetAnim(1, 1);
        }
    }
}

void CFieldPlayer::UpdateActorAndTimers(s32 frames) {
    s32 stateTimer;
    s32 invincibleTimer;
    s32 invincibleLeft;
    s32 current;

    if (mMoveState == PLAYER_MOVE_KNOCKBACK) {
        stateTimer = mMoveStateTimer - frames;
        mMoveStateTimer = stateTimer;
        if (stateTimer <= 0) {
            StopMoving();
            mIcon.Hide();
            mMoveStateTimer = 0;
            ClearSolidColor();
        } else if ((stateTimer & 4) != 0) {
            SetSolidColor(0x1f);
        } else {
            ClearSolidColor();
        }
    }
    invincibleTimer = mInvincibleTimer;
    if (invincibleTimer > 0) {
        invincibleLeft = invincibleTimer - frames;
        mInvincibleTimer = invincibleLeft;
        if (invincibleLeft <= 0) {
            mInvincibleTimer = 0;
        }
        current = mInvincibleTimer;
        if (current > 0 && mMoveState != PLAYER_MOVE_KNOCKBACK) {
            if ((current & 4) != 0) {
                mAlpha = 0x10;
            } else {
                mAlpha = 0x1f;
            }
        } else {
            mAlpha = 0x1f;
        }
    }
    CFieldActor::Update(frames);
}

static inline s32 AbsValueInline(s32 value) {
    return value < 0 ? -value : value;
}
inline void CFieldPlayer::StartInstantMove(s32 goalX, s32 goalY) {
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = goalX;
    mMover.mGoal.mY = goalY;
}

void CFieldPlayer::MoveTowardPoint(FieldMapCollision *mapData, Vec2 *point, s32 animId, s32 frames, s32 setsFacing) {
    BOOL isBlocked;
    Vec2 *position;
    s32 direction;
    s32 step;
    BOOL isPushedOut;
    s32 length;
    Vec2 hit;
    Vec2 target;
    Vec2 delta;
    s32 angle;

    isBlocked = FALSE;
    position = GetPosition();
    delta.mX = point->mX - position->mX;
    delta.mY = point->mY - position->mY;
    direction = FX_Atan2Idx(delta.mY, delta.mX);
    step = mSpeed * frames;
    target.mX = position->mX + FX_Mul(step, FX_SinCosTable_[(direction >> 4 << 1) + 1]);
    target.mY = position->mY + FX_Mul(step, FX_SinCosTable_[direction >> 4 << 1]);
    isPushedOut = FALSE;
    if ((((&gTargetBlockCollisions)))->PushCircleOut(position, mIsRiding != FALSE ? 0xe000 : 0x7000, (&hit)) != 0) {
        delta.mX = hit.mX - position->mX;
        delta.mY = hit.mY - position->mY;
        Vec2 offset = delta;
        length = ComputeApproxLength(offset.mX, offset.mY);
        if (length > FIXED12_UNIT) {
            s32 dx = FX_Mul(((s64) delta.mX << 0xc) / length, FIXED12_UNIT);
            s32 dy = FX_Mul(((s64) delta.mY << 0xc) / length, FIXED12_UNIT);
            s32 hitX = position->mX + dx;
            s32 hitY = position->mY + dy;
            delta.mX = dx;
            delta.mY = dy;
            hit.mX = hitX;
            hit.mY = hitY;
        }
        target = hit;
        isPushedOut = TRUE;
    }
    if (isPushedOut != FALSE) {
        delta.mX = target.mX - position->mX;
        delta.mY = target.mY - position->mY;
    } else {
        if (mapData != NULL) {
            if (mapData->SweepCircle(position, &target, mIsRiding != FALSE ? 0xe000 : 0x7000, FIELD_SWEEP_MAX_LEVEL_2,
                                     &hit, &angle, NULL, 2) != 0) {
                target = hit;
                isBlocked = TRUE;
            }
        }
        if (isBlocked != FALSE) {
            delta.mX = target.mX - position->mX;
            delta.mY = target.mY - position->mY;
        }
    }
    if (animId != 0) {
        SetAnim(animId, 0);
    }
    if (animId == FIELD_ACTOR_ANIM_WALK) {
        mMoveState = PLAYER_MOVE_WALK;
    }
    if (AbsValueInline(delta.mX) < 0xcc && AbsValueInline(delta.mY) < 0xcc) {
        if (setsFacing != 0) {
            SetFacingAngle(direction);
        }
        Vec2 *pos = GetPosition();
        StartInstantMove(pos->mX, pos->mY);
        return;
    }
    if (mMoveState != PLAYER_MOVE_KNOCKBACK) {
        if (setsFacing != 0) {
            SetFacingAngle(direction);
        }
    }
    StartInstantMove(target.mX, target.mY);
}

s32 CFieldPlayer::StopMoving() {
    CMapPlacementDataLayerFloorAttribute *floorLayer;
    s32 startsAnim;
    s32 tile;

    mMoveState = PLAYER_MOVE_STOPPED;
    floorLayer =
        (CMapPlacementDataLayerFloorAttribute *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    startsAnim = 1;
    if (floorLayer) {
        tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(GetPosition()));
        if (tile == FLOOR_TILE_CLIMB || tile == FLOOR_TILE_CLIMB_OTHER) {
            startsAnim = 0;
        }
    }
    if (startsAnim) {
        SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
    }
    mSpeed = 0;
    return 0;
}

void CCommuPlayer::SetCapturing() {
    mMoveState = PLAYER_MOVE_CAPTURE;
    SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
}

void CFieldPlayer::StartKnockBack() {
    mMoveState = PLAYER_MOVE_KNOCKBACK;
    SetAnim(PLAYER_ANIM_KNOCKBACK, 0);
    mInvincibleTimer = 0;
    mKnockbackAnimId = PLAYER_ANIM_KNOCKBACK;
}

BOOL CFieldPlayer::IsTouchHit(s32 touchX, s32 touchY) {
    s32 x;
    s32 y;
    s32 rideKind;
    Vec2 *position = GetPosition();

    rideKind = mRideKind;
    y = position->mY - (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    x = position->mX;
    switch (rideKind) {
        case PLAYER_RIDE_RAIKOU:
        case PLAYER_RIDE_ENTEI:
        case PLAYER_RIDE_SUIKUN:
        case PLAYER_RIDE_RATYS:
            if (touchX >= x - 0x18000 && touchX < x + 0x18000 && touchY >= y - 0x28000 && touchY < y + 0x8000) {
                return TRUE;
            }
            return FALSE;
        default:
            if (touchX >= x - 0xa000 && touchX < x + 0xa000 && touchY >= y - 0x20000 && touchY < y + 0x8000) {
                return TRUE;
            }
            return FALSE;
    }
}

s32 CFieldPlayer::OnTouchPressed(CFieldContext *context, s32 touchX, s32 touchY) {
    if (context->mStateId == FIELD_STATE_NORMAL && context->mNextStateId == FIELD_STATE_NONE) {
        if (mRideKind < 0) {
            if (!gSaveData.GetBlock()->mIsPartyHidden && context->mMapKind != MAP_KIND_HOUSE &&
                context->mMapKind != 5 && context->mMapKind != MAP_KIND_SLOW_WALK &&
                gFieldPartyManage.mActorCount != 0) {
                switch (mMoveState) {
                    case PLAYER_MOVE_STOPPED:
                    case PLAYER_MOVE_WALK:
                        context->mTouchFlags.mStartsPartyAbsorb = 1;
                        return 1;
                }
            }
        } else if (mRideActionState == RIDE_ACTION_NONE && mSpeed == 0 && mRideActionTimer == 0) {
            mRideActionState = RIDE_ACTION_POSE_START;
            mRideActionTimer = 0x3c;
            return 1;
        }
    }
    return 1;
}

s32 CFieldPlayer::OnTouchHeld(CFieldContext *context, s32 touchX, s32 touchY) {
    return 1;
}

s32 CFieldPlayer::OnTouchReleased(CFieldContext *context, s32 touchX, s32 touchY) {
    return 0;
}

void CFieldPlayer::OnTouchExited(CFieldContext *context, s32 touchX, s32 touchY) {}

static inline BOOL IsTimerRunning(s32 timer) {
    return timer != 0;
}

s32 CFieldPlayer::KnockBack(s32 speedX, s32 speedY, s32 frameCount, s32 damage, s32 invincibleFrames, s32 animId) {
    CFieldContext *context = gFieldContext;
    if (mMoveState != PLAYER_MOVE_KNOCKBACK && mMoveState != PLAYER_MOVE_JUMP && context->GetGauge(-1) != 0 &&
        !IsTimerRunning(mInvincibleTimer) && (mRideKind != PLAYER_RIDE_SUIKUN || mIsDashing == FALSE)) {
        if (mRideKind >= 0 && mIsDashing != FALSE) {
            SaveBlock *saveData = gSaveData.GetBlock();
            if (!saveData->mIsLeftButtonLocked && context->mMapKind == MAP_KIND_OUTDOORS &&
                !saveData->mIsJumpPointNoButton) {
                context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
            }
        }
        mRideActionState = RIDE_ACTION_NONE;
        mActionFrames = 0;
        mActionFrameCount = 0;
        mIsDashing = FALSE;
        s32 gauge = context->GetGauge(-1);
        s32 oldRatio = (gauge << 12) / context->GetPlayerGaugeMax(-1);
        s32 newGauge = (gauge > damage ? gauge - damage : 0) & 0xff;
        s32 newRatio = (newGauge << 12) / context->GetPlayerGaugeMax(-1);
        context->SetGauge(newGauge, -1);
        if (oldRatio > 0x333 && newRatio <= 0x333) {
            gSoundManager.StartSeqArc(SE_COM_ALEART_02);
        } else if (oldRatio > 0x666 && newRatio <= 0x666) {
            gSoundManager.StartSeqArc(SE_COM_ALEART_01);
        }
        if (damage > 0) {
            mIcon.Show(damage + ACTOR_ICON_DAMAGE_NUMBER);
        }
        mHeightMotion.mBaseHeight = 0;
        CMapPlacementDataLayerFloorAttribute *floorLayer =
            (CMapPlacementDataLayerFloorAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
        s32 tile = 0;
        if (floorLayer != NULL) {
            tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(GetPosition()));
        }
        if (tile == FLOOR_TILE_CLIMB || tile == FLOOR_TILE_CLIMB_OTHER) {
            StartJumpToTile(ANGLE_DOWN, 0, -0x2000, 0x333, 0x3000, 0, 0x10000, 0x10, PLAYER_JUMP_DROP_SKIP_BLOCKED);
            mAnimSpeed = FIXED12_UNIT;
        } else {
            mMoveState = PLAYER_MOVE_KNOCKBACK;
            mMoveStateTimer = frameCount;
            if (speedX == 0 && speedY == 0) {
                mMoveVelocity.mX = 0;
                mMoveVelocity.mY = 0;
            } else {
                s32 length = ComputeApproxLength(speedX, speedY);
                mMoveVelocity.mX = ((s64) MUL_FIXED12_ROUNDED(speedX, 0x3800) << 12) / length;
                mMoveVelocity.mY = ((s64) MUL_FIXED12_ROUNDED(speedY, 0x3800) << 12) / length;
            }
            if (invincibleFrames < 0) {
                mInvincibleTimer = invincibleFrames;
            } else {
                if (invincibleFrames < frameCount) {
                    invincibleFrames = frameCount;
                }
                mInvincibleTimer = invincibleFrames;
            }
            mKnockbackAnimId = animId;
        }
        return 1;
    }
    return 0;
}

BOOL CFieldPlayer::StartGameOver() {
    if (mMoveState == PLAYER_MOVE_GAME_OVER) {
        return FALSE;
    }
    mMoveState = PLAYER_MOVE_GAME_OVER;
    SetAnim(PLAYER_ANIM_GAME_OVER, 0);
    return TRUE;
}

void CFieldPlayer::ResetRideAction() {
    mRideActionState = RIDE_ACTION_NONE;
    mActionFrames = 0;
    mActionFrameCount = 0;
    mHasJumpPoint = FALSE;
    mIsDashing = FALSE;
}

BOOL CFieldPlayer::StartJumpToTile(s32 angle, s32 speedX, s32 speedY, s32 gravity, s32 maxFallSpeed, s32 goalDistance,
                                   s32 landingHeight, s32 landingTime, s32 jumpKind) {
    s32 facing;
    CFieldContext *context;
    s32 offsetX;
    CMapPlacementDataLayerWallAttribute *wallLayer;
    CMapPlacementDataLayerFloorAttribute *floorLayer;
    s32 tileSize;
    s32 *positionWords;
    Vec2 *first;
    Vec2 *second;
    Vec2 *position;
    s32 goalX;
    Vec2 *goalPointer;
    s32 wallTile;
    s32 floorTile;
    Vec2 *probe;
    Vec2 goal;
    Vec2 cameraOffset;

    facing = angle;
    offsetX = speedX >= 0 ? goalDistance : -goalDistance;
    context = gFieldContext;
    wallLayer = (CMapPlacementDataLayerWallAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_WALL_ATTRIBUTE);
    floorLayer = (CMapPlacementDataLayerFloorAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (wallLayer) {
        tileSize = wallLayer->mTileSize;
        if (speedX != 0) {
            positionWords = (s32 *) GetPosition();
            offsetX =
                (tileSize * ((offsetX + *positionWords >> 0xc) / tileSize) + tileSize / 2 << 0xc) - GetPosition()->mX;
            goalDistance = offsetX >= 0 ? offsetX : -offsetX;
        }
        first = GetPosition();
        second = GetPosition();
        landingHeight = (tileSize * ((landingHeight + first->mY >> 0xc) / tileSize) + tileSize / 2 << 0xc) - second->mY;
    }
    mLandingAngle = facing;
    mMoveState = PLAYER_MOVE_JUMP;
    SetFacingAngle((u16) facing);
    if (jumpKind == PLAYER_JUMP_DROP_SKIP_BLOCKED) {
        mJumpStep = PLAYER_JUMP_STEP_DROP_WAIT;
        mActionFrames = 0;
        mActionFrameCount = 0x1e;
        SetAnim(PLAYER_ANIM_HIT_STILL, 0);
    } else {
        mJumpStep = PLAYER_JUMP_STEP_ARC;
        SetAnim(PLAYER_ANIM_JUMP, 0);
        gSoundManager.StartSeqArc(SE_COM_JUMP_01);
    }
    mMoveVelocity.mX = speedX;
    mMoveVelocity.mY = speedY;
    mJumpGoalDistance = goalDistance;
    mLandingHeight = landingHeight;
    mJumpGravity = gravity;
    mJumpMaxFallSpeed = maxFallSpeed;
    mLandingTimer = landingTime;
    mJumpDistance = 0;
    position = (GetPosition());
    goalX = position->mX + offsetX;
    goal.mY = position->mY + landingHeight;
    goal.mX = goalX;
    goalPointer = &goal;
    if (jumpKind != PLAYER_JUMP_PLAIN && wallLayer) {
        wallTile = wallLayer->GetTile(wallLayer->GetTileIndexAtPosition(goalPointer));
        floorTile = 0;
        if (floorLayer) {
            floorTile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(&goal));
        }
        probe = &goal;
        while (IsSolidTile(wallTile) != 0 || wallTile == WALL_TILE_SKIP_JUMP_DOWN || floorTile == FLOOR_TILE_CLIMB ||
               floorTile == FLOOR_TILE_CLIMB_OTHER || IsSolidTile(wallTile) != 0) {
            goal.mY = goal.mY + 0x10000;
            mLandingHeight = mLandingHeight + 0x10000;
            landingHeight += 0x10000;
            wallTile = wallLayer->GetTile(wallLayer->GetTileIndexAtPosition(probe));
            if (floorLayer) {
                floorTile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(probe));
            }
        }
    }
    SetPositionXY(GetPosition()->mX, goal.mY);
    mHeightMotion.mBaseHeight = landingHeight;
    cameraOffset.mX = 0;
    cameraOffset.mY = -landingHeight;
    context->mCamera.SetGoalOffset(cameraOffset, 0x200000);
    return TRUE;
}

void CFieldPlayer::ResetMoveState() {
    mMoveStateTimer = 0;
    mIsDashing = FALSE;
    mInvincibleTimer = 0;
    mRideActionTimer = 0;
    SetColor(COLOR15_WHITE);
    mAlpha = 0x1f;
    mIcon.Hide();
    ClearSolidColor();
    StopMoving();
}

void CFieldPlayer::ClearInvincibility() {
    mMoveStateTimer = 0;
    mInvincibleTimer = 0;
    SetColor(COLOR15_WHITE);
    mAlpha = 0x1f;
    mIcon.Hide();
    ClearSolidColor();
}

BOOL CFieldPlayer::IsRideActionFinishing() {
    return mRideActionState == RIDE_ACTION_FINISH;
}

void CFieldPlayer::ApplyPlayerData() {
    ActorData *shadowData;
    CActor *shadow;

    SetData(mPlayerData, mPlayerVramBlock);
    mShadowScaleX = 0x4cc;
    mShadowScaleY = 0x4cc;
    mFootStepEffectIdOffset = 0;
    shadowData = gFieldStationedActorDataManage.mShadowData;
    if (shadowData == NULL) {
        return;
    }
    mShadow.SetData(shadowData, NULL);
    shadow = &mShadow;
    shadow->SetAnim(1, 0);
}

void CFieldPlayer::ApplyRideData() {
    s32 fileId;
    PokeParam *pokeParam;
    s32 shadowSize;
    s32 shadowScale;
    ActorData *shadowData;
    CActor *shadow;

    SetData(mRideData, mSharedVramBlock);
    fileId = mRideData->mFileId;
    switch (fileId) {
        case FILE_FIELD_RIDE_RAIKOU_BOY_ACTOR:
        case FILE_FIELD_RIDE_RAIKOU_GIRL_ACTOR:
        default:
            pokeParam = gPokeParamTable.GetEntry(POKEMON_ID_RAIKOU);
            break;
        case FILE_FIELD_RIDE_ENTEI_BOY_ACTOR:
        case FILE_FIELD_RIDE_ENTEI_GIRL_ACTOR:
            pokeParam = gPokeParamTable.GetEntry(POKEMON_ID_ENTEI);
            break;
        case FILE_FIELD_RIDE_SUIKUN_BOY_ACTOR:
        case FILE_FIELD_RIDE_SUIKUN_GIRL_ACTOR:
            pokeParam = gPokeParamTable.GetEntry(POKEMON_ID_SUICUNE);
            break;
    }
    shadowSize = pokeParam->mShadowScale << 0xc;
    shadowScale = shadowSize / 0x40;
    mShadowScaleX = shadowScale;
    mShadowScaleY = shadowScale;
    mFootStepEffectIdOffset = 4;
    shadowData = gFieldStationedActorDataManage.mShadowData;
    if (shadowData == NULL) {
        return;
    }
    mShadow.SetData(shadowData, NULL);
    shadow = &mShadow;
    shadow->SetAnim(1, 0);
}

BOOL CFieldPlayer::IsFootStepAnim() {
    ActorData *data;
    s32 animMask;
    s32 fileId;

    data = mData;
    animMask = 2;
    if (data) {
        fileId = data->mFileId;
        switch (fileId) {
            case FILE_FIELD_PLAYER_BOY_ACTOR:
            case FILE_FIELD_PLAYER_GIRL_ACTOR:
                animMask |= 0x40000;
                break;
            case FILE_FIELD_PLAYER_UNDERSEA_BOY_ACTOR:
            case FILE_FIELD_PLAYER_UNDERSEA_GIRL_ACTOR:
                animMask |= 1;
                break;
        }
    }
    return (animMask & mAnimId) != 0;
}

s32 CFieldPlayer::GetFootStepInterval() {
    s32 animId;

    animId = mAnimId;
    if (animId == PLAYER_ANIM_CLIMB) {
        return 0xc;
    }
    return animId == FIELD_ACTOR_ANIM_STAND ? 0x78 : (s8) mFootStepInterval;
}

void CFieldPlayer::SetRideActionTimer(s32 frames) {
    if (frames < 0) {
        frames = 0x3c;
    }
    mRideActionTimer = frames;
}
