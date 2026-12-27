#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"

void CFieldCompanionState::Init() {
    mStateFlags = mStateFlags | POKEMON_STATE_FLAG_ACTIVE;
}

void CFieldCompanionState::Update(s32 frameStep, CFieldPokemon *pokemon) {
    if (!(mStateFlags & POKEMON_STATE_FLAG_ACTIVE)) {
        return;
    }
    mFollowFlags &= ~(COMPANION_FLAG_FOLLOWING | COMPANION_FLAG_ABSORBED);
    if (mIsAbsorbing == TRUE) {
        Vec2 *position = pokemon->GetPosition();
        Vec2 *goal = mFollowTrail.GetActorPosition(mFollowTrail.mLeader);
        s32 reach = frameStep * 3;
        s32 distanceX = position->mX - goal->mX;
        s32 distanceY = position->mY - goal->mY;

        if ((u32) AbsValue(distanceX) < reach << 0xc && (u32) AbsValue(distanceY) < reach << 0xc) {
            pokemon->Disable();
            mFollowFlags |= COMPANION_FLAG_ABSORBED;
        } else {
            pokemon->StartMoveBySpeed(goal, 0x3000);
        }
        mFollowFlags &= ~COMPANION_FLAG_SPREADING;
        return;
    }
    if (mFollowFlags & COMPANION_FLAG_SPREADING) {
        if (pokemon->IsMoving()) {
            return;
        }
        SetFollowAnim(pokemon, 1);
        mFollowFlags &= ~COMPANION_FLAG_SPREADING;
        return;
    }
    if (!mFollowTrail.IsLeaderMoving()) {
        if (mFollowTrail.MoveTowardLeader(pokemon, 0x1ccc) == TRUE) {
            struct PokeParam *pokemonParam;
            s32 animId;

            animId = pokemon->mAnimId;
            pokemonParam = pokemon->mPokeParam;

            if (animId != 0x80000 && (pokemonParam->mStartAnim < 0 || 8 << pokemonParam->mStartAnim != animId) &&
                (pokemonParam->mMainAnim < 0 || 8 << pokemonParam->mMainAnim != animId) &&
                (pokemonParam->mEndAnim < 0 || 8 << pokemonParam->mEndAnim != animId)) {
                SetFollowAnim(pokemon, 1);
            }
            Vec2 *currentPosition = pokemon->GetPosition();
            Vec2 *leaderPosition = mFollowTrail.GetActorPosition(mFollowTrail.mLeader);
            s32 angle = FX_Atan2Idx(leaderPosition->mY - currentPosition->mY, leaderPosition->mX - currentPosition->mX);

            if (!pokemon->mIsPartner) {
                pokemon->SetFacingAngle(angle);
            }
            mFollowFlags |= COMPANION_FLAG_FOLLOWING;
            return;
        }
        SetFollowAnim(pokemon, 2);
        return;
    }
    if (mFollowTrail.mLeader == mFollowTrail.mFollowedActor) {
        FollowLeader(pokemon, frameStep);
    } else {
        FollowPokemonAhead(pokemon, frameStep);
    }
}

void CFieldCompanionState::FollowLeader(CFieldPokemon *pokemon, s32 frameStep) {
    s32 offsetLength;
    Vec2 *followedPosition;
    CFieldActor *followedActor;
    s32 keepsGap;
    s32 playerSpeed;

    followedPosition = mFollowTrail.GetActorPosition(mFollowTrail.mFollowedActor);
    mFollowTrail.AddPoint(followedPosition);
    offsetLength = ComputeApproxLength(mFollowOffsetX, mFollowOffsetY);
    if (ComputeApproxLength(followedPosition->mX - pokemon->mMover.mPosition.mX,
                            followedPosition->mY - pokemon->mMover.mPosition.mY) > offsetLength) {
        followedActor = mFollowTrail.mFollowedActor;
        Vec2 dir = followedActor->mMoveDirection;
        Vec2 goal;
        s32 x = FX_Mul(mFollowOffsetX, dir.mX) - FX_Mul(mFollowOffsetY, dir.mY);
        s32 y = FX_Mul(mFollowOffsetY, dir.mX) + FX_Mul(mFollowOffsetX, dir.mY);
        goal.mX = followedPosition->mX + x;
        goal.mY = followedPosition->mY + y;
        keepsGap = 1;
        if (gFieldPartyManage.IsPathBlocked((Vec2 *) &pokemon->mMover.mPosition.mX, &goal, 0x7000, NULL, keepsGap) ==
                FALSE &&
            gFieldPartyManage.IsPathBlocked(followedPosition, &goal, 0x7000, NULL, keepsGap) == FALSE) {
            mFollowTrail.mPointCount = 0;
            mFollowTrail.AddPoint(&goal);
            mFollowTrail.AddPoint(followedPosition);
            keepsGap = 0;
        }
        playerSpeed = gFieldContext->GetPlayer(-1)->mSpeed;
        if (playerSpeed == 0) {
            playerSpeed = 0x1ccc;
        }
        mFollowTrail.ComputeNextPosition(&pokemon->mMover.mPosition, followedPosition, &goal, offsetLength,
                                         (playerSpeed + 0x800) * frameStep, keepsGap);
        s32 dx = (goal.mX >> 0xc) - (pokemon->mMover.mPosition.mX >> 0xc);
        s32 dy = (goal.mY >> 0xc) - (pokemon->mMover.mPosition.mY >> 0xc);
        if (dx != 0 || dy != 0) {
            const Vec2 &to = goal;
            s32 y = to.mY;
            s32 x = to.mX;
            pokemon->mMover.mMoveKind = MOVER_KIND_INSTANT;
            pokemon->mMover.mGoal.mX = x;
            pokemon->mMover.mGoal.mY = y;
            SetFollowAnim(pokemon, 2);
            UpdateFacing(pokemon, &pokemon->mMover.mPosition, &goal);
            return;
        }
        SetFollowAnim(pokemon, 1);
        return;
    }
    SetFollowAnim(pokemon, 1);
}

void CFieldCompanionState::FollowPokemonAhead(CFieldPokemon *pokemon, s32 frameStep) {
    s32 distance;
    Vec2 *leaderPosition;
    CFieldContext *context;
    s32 playerSpeed;
    Vec2 *goalPointer;
    s32 goalY;
    s32 goalX;
    Vec2 goal;

    Vec2 *followedPosition __attribute__((aligned(4))) = mFollowTrail.GetActorPosition(mFollowTrail.mFollowedActor);
    mFollowTrail.AddPoint(followedPosition);
    distance = ComputeApproxLength(followedPosition->mX - pokemon->mMover.mPosition.mX,
                                   followedPosition->mY - pokemon->mMover.mPosition.mY);
    if (pokemon->mAnimId == 1) {
        leaderPosition = mFollowTrail.GetActorPosition(mFollowTrail.mLeader);
        if (ComputeApproxLength(leaderPosition->mX - pokemon->mMover.mPosition.mX,
                                leaderPosition->mY - pokemon->mMover.mPosition.mY) < distance) {
            SetFollowAnim(pokemon, 1);
            return;
        }
    }
    if (distance > 0x1c000) {
        context = gFieldContext;
        playerSpeed = context->GetPlayer(-1)->mSpeed;
        goalPointer = &goal;
        if (playerSpeed == 0) {
            playerSpeed = 0x1ccc;
        }
        mFollowTrail.ComputeNextPosition(&pokemon->mMover.mPosition, followedPosition, goalPointer, 0x1c000,
                                         (playerSpeed + 0x800) * frameStep, TRUE);
        s32 dy = (goal.mY >> 0xc) - (pokemon->mMover.mPosition.mY >> 0xc);
        s32 dx = (goal.mX >> 0xc) - (pokemon->mMover.mPosition.mX >> 0xc);
        if (dx != 0 || dy != 0) {
            goalY = goal.mY;
            goalX = goal.mX;
            pokemon->mMover.mMoveKind = MOVER_KIND_INSTANT;
            pokemon->mMover.mGoal.mX = goalX;
            pokemon->mMover.mGoal.mY = goalY;
            SetFollowAnim(pokemon, 2);
            UpdateFacing(pokemon, &pokemon->mMover.mPosition, &goal);
            return;
        }
        SetFollowAnim(pokemon, 1);
        return;
    }
    SetFollowAnim(pokemon, 1);
}

void CFieldCompanionState::SetFollowAnim(CFieldPokemon *pokemon, s32 animKind) {
    BOOL isAnimLocked;

    isAnimLocked = (pokemon->mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
    if (isAnimLocked != FALSE) {
        return;
    }
    pokemon->SetAnim(animKind, 0);
}

void CFieldCompanionState::UpdateFacing(CFieldPokemon *pokemon, Vec2 *start, Vec2 *destination) {
    s32 dx = destination->mX - start->mX;
    s32 dy = destination->mY - start->mY;
    mFollowFlags |= COMPANION_FLAG_SETS_FACING;
    u16 quarterAngle = (pokemon->mFacingAngle & ~0x3fff) + 0x2000;
    s32 angle = FX_Atan2Idx(dy, dx);
    s32 difference = AbsValue(angle - quarterAngle);
    if (difference > 0x8000) {
        difference = 0x10000 - difference;
    }
    if (difference <= 0x2800) {
        return;
    }
    pokemon->SetFacingAngle(angle);
}

void CFieldCompanionState::OnTouchPress(CFieldContext *context, CFieldPokemon *pokemon) {
    CFieldContext *fieldContext;
    s32 stateId;
    s32 nextStateId;
    s32 mapKind;
    s32 mapGroup;
    s32 fieldMoveKind;
    CFieldContext *chargeContext;
    CFieldContext *teleportContext;
    CFieldContext *rideContext;
    s32 objectId;
    CFieldContext *otherContext;
    CFieldContext *targetClearContext;

    if (mIsAbsorbing == TRUE) {
        return;
    }
    fieldContext = context;
    stateId = fieldContext->mStateId;
    if (stateId == 1) {
        nextStateId = fieldContext->mNextStateId;
        if (nextStateId == 0) {
            mapKind = context->mMapKind;
            switch (mapKind) {
                case 1:
                    mapGroup = 1;
                    break;
                case 7:
                    mapGroup = 2;
                    break;
                case 0xa:
                    mapGroup = 3;
                    break;
                default:
                    mapGroup = 0;
                    break;
            }
            if (mapGroup != 3) {
                if (context->GetPlayer(-1)->mMoveState != PLAYER_MOVE_STOPPED) {
                    if (context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_WALK) {
                        goto checkRide;
                    }
                    if (context->GetPlayer(-1)->mMoveState == 2) {
                        goto checkRide;
                    }
                } else {
                checkRide:;
                    if (context->GetPlayer(-1)->mRideKind >= 0) {
                        if (context->GetPlayer(-1)->mRideActionState == RIDE_ACTION_NONE) {
                            goto checkFieldMove;
                        }
                    } else {
                    checkFieldMove:;
                        fieldMoveKind = pokemon->mPokeParam->mFieldMoveKind;
                        switch (fieldMoveKind) {
                            case 9:
                                chargeContext = context;
                                *(s32 *) &chargeContext->mTouchFlags |= FIELD_TOUCH_CHARGE;
                                chargeContext->mTouchedChargePokemon = (s32) pokemon;
                                break;
                            case 0xa:
                                teleportContext = context;
                                *(s32 *) &teleportContext->mTouchFlags |= FIELD_TOUCH_TELEPORT;
                                teleportContext->mTouchedTeleportPokemon = (s32) pokemon;
                                break;
                            case 0xb:
                                rideContext = context;
                                objectId = pokemon->mObjectId;
                                *(s32 *) &rideContext->mTouchFlags |= FIELD_TOUCH_RIDE;
                                rideContext->mTouchedRideObjectId = objectId;
                                break;
                            default:
                                otherContext = context;
                                *(s32 *) &otherContext->mTouchFlags |= FIELD_TOUCH_TARGET_CLEAR;
                                otherContext->mTouchedPokemon = pokemon;
                                break;
                        }
                    }
                }
            }
        }
    }
    targetClearContext = context;
    if (targetClearContext->mStateId != 2) {
        return;
    }
    targetClearContext->mTargetClearPokemon = pokemon;
    ReportFieldEvent(&context->mEventListener, FIELD_EVENT_POKEMON_TOUCHED, this);
}
