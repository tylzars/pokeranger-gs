#include "unk_plain_types.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02055f40.h"
#include "main/code_02003060.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02070df0.h"
#include "fixed_arctangent.h"
#include "ov002/code_020feddc.h"
#include "unk_virtuals.h"
#include "code_02070dfc.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_0211e628.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_020db61c.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204f230.h"
#include "main/code_02052d68.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_021006d4.h"
#include "main/code_02022000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_02101bac.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "ov002/code_020d4140.h"
#include "fx_mtx44.h"

static inline s32 FindFleeTarget_inline(s32 a, s32 b) {
    return ((s64) a << 12) / b;
}

static inline void FindFleeTarget_inline2(Vec2 &c, const Vec2 &a) {
    c.mX += a.mX;
    c.mY += a.mY;
}

static inline void FindFleeTarget_inline3(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX - b.mX;
    c.mY = a.mY - b.mY;
}

static inline void FindFleeTarget_inline5(Vec2 &c, s32 x, s32 y, s32 b) {
    s32 d[4];
    Vec3 e = {0, 0, 0};

    e.x = x;
    e.y = y;
    b = (u16) ((b << 16) / 360);
    func_02070dfc(d, FX_SinCosTable_[(b >> 4) * 2], FX_SinCosTable_[(b >> 4) * 2 + 1]);
    c.mX = MUL_FIXED12_ROUNDED(x, d[0]) + MUL_FIXED12_ROUNDED(y, d[2]);
    c.mY = MUL_FIXED12_ROUNDED(x, d[1]) + MUL_FIXED12_ROUNDED(y, d[3]);
}

BOOL CFieldWildPokemon::FindFleeTarget(Vec2 *outTarget) {
    Vec2 candidates[2];
    Vec2 toPlayer;
    s32 playerDistance;
    s32 k;
    s32 i;
    u16 angle;
    FieldMapCollision *mapData = gFieldContext->mMapCollision;
    CFieldPlayer *player = gFieldContext->GetPlayer(mTargetPlayerIndex);

    FindFleeTarget_inline3(toPlayer, *player->GetPosition(), mMover.mPosition);
    playerDistance = ComputeApproxLength(toPlayer.mX, toPlayer.mY);
    Vec2 step = toPlayer;
    s32 wasBlocked[2];
    s32 playerDistances[2];
    s32 fleeSpeed = mPokeParam->mFleeSpeed;
    step.mX = -FindFleeTarget_inline(FX_Mul(step.mX, fleeSpeed), playerDistance);
    step.mY = -FindFleeTarget_inline(FX_Mul(step.mY, fleeSpeed), playerDistance);
    for (i = 0; i < 2; i++) {
        playerDistances[i] = 0x3e8000;
        angle = 0;
        wasBlocked[i] = 0;
        while (TRUE) {
            FindFleeTarget_inline5(candidates[i], step.mX, step.mY, angle);
            FindFleeTarget_inline2(candidates[i], mMover.mPosition);
            if (mapData->SweepCircle(&mMover.mPosition, &candidates[i], 0x7000, 0, NULL, NULL, NULL, 1)) {
                wasBlocked[i] = 1;
                if (i == 0) {
                    angle = (angle + 15) % 360;
                    if (angle > 180) {
                        break;
                    }
                } else {
                    angle = (angle + 345) % 360;
                    if (angle < 180) {
                        break;
                    }
                }
            } else {
                Vec2 *playerForX = player->GetPosition();
                Vec2 *playerForY = player->GetPosition();
                playerDistances[i] =
                    ComputeApproxLength(candidates[i].mX - playerForX->mX, candidates[i].mY - playerForY->mY);
                break;
            }
        }
    }
    if (playerDistances[0] == 0x3e8000 && playerDistances[1] == 0x3e8000) {
        return FALSE;
    }
    k = 1;
    if (playerDistances[0] > playerDistances[1]) {
        k = 0;
    }
    outTarget->mX = candidates[k].mX;
    outTarget->mY = candidates[k].mY;
    if (wasBlocked[k] != 0) {
        Vec2 *playerPosition = player->GetPosition();
        Vec2 *ownPosition = GetPosition();
        SetFacingAngle(FX_Atan2Idx(ownPosition->mY - playerPosition->mY, ownPosition->mX - playerPosition->mX));
        SetFacingMode(0, NULL);
    } else {
        SetFacingMode(1, NULL);
    }
    return TRUE;
}

void CFieldWildPokemon::SetActKind(s32 actKind) {
    mActKind = actKind;
}

void CFieldWildPokemon::StartAction(s32 actionState) {
    mActionState = actionState;
    switch (actionState) {
        default:
            mActionStep = 0;
            break;
        case POKEMON_ACTION_WANDER:
            mRunawayState = POKEMON_RUNAWAY_WANDER;
            break;
        case POKEMON_ACTION_RUNAWAY:
            mRunawayState = POKEMON_RUNAWAY_VIA_POINTS;
            break;
        case POKEMON_ACTION_FLEE_WATCH:
            mRunawayState = POKEMON_RUNAWAY_WATCH;
            break;
    }
}

BOOL CFieldWildPokemon::CanContactPlayer() {
    s32 actionState;

    if (mIsContactEnabled == 0) {
        return FALSE;
    }
    if (mEnabled == 0 || IsShown() == 0) {
        return FALSE;
    }
    actionState = mActionState;
    switch (actionState) {
        case POKEMON_ACTION_CHARGE:
        case POKEMON_ACTION_JUMP_ATTACK:
        case POKEMON_ACTION_FLY_BY:
            switch (mActionStep) {
                case 2:
                case 6:
                    return FALSE;
            }
    }
    return TRUE;
}

BOOL CFieldWildPokemon::IsAnimDone() {
    if (mAnimPlayer.mLoops != FALSE) {
        return mAnimPlayer.mLooped;
    }
    return mAnimPlayer.mCommandPos == NULL;
}

void CFieldWildPokemon::SaveState(struct ActorSaveState *actorState) {
    struct FieldPokemonSaveState *pokemonState = (struct FieldPokemonSaveState *) actorState;
    CPokemonSkill *skill __attribute__((aligned(4)));
    s32 targetY;
    s32 second;
    s32 first;
    s32 remaining;
    struct UnkU8x2 *destination;
    UnkU8x2 *source;

    CFieldPokemon::SaveState(actorState);
    source = mSkillEffects;
    destination = pokemonState->mSkillEffects;
    remaining = 0x82;
    do {
        first = source->mUnk_00;
        second = source->mUnk_01;
        source++;
        remaining--;
        destination->mUnk_00 = first;
        destination->mUnk_01 = second;
        destination++;
    } while (remaining != 0);
    pokemonState->mUnk_1b4 = mStartActKind;
    pokemonState->mUnk_1b8 = mActKind;
    s32 targetX = mTargetPosition.mX;
    targetY = mTargetPosition.mY;
    pokemonState->mUnk_1bc = targetX;
    pokemonState->mUnk_1c0 = targetY;
    pokemonState->mUnk_1c4 = mTargetAngle;
    pokemonState->mUnk_1c6 = mMoveAngle;
    pokemonState->mUnk_1c8 = mLastMoveSpeed;
    pokemonState->mUnk_1cc = mUnk_bbc;
    pokemonState->mUnk_1d0 = mBehavior;
    pokemonState->mUnk_1d4 = mTargetPlayerIndex;
    pokemonState->mUnk_1d5 = mActionStep;
    pokemonState->mUnk_1d8 = mStepTimer;
    pokemonState->mUnk_1dc = mAfterTimer;
    pokemonState->mUnk_1e0 = mRunawayState;
    pokemonState->mUnk_1e1 = mIsShown;
    pokemonState->mUnk_1e2 = mRunawayPointIndex;
    pokemonState->mUnk_1e3 = mRunawaySpotIndex;
    pokemonState->mUnk_1e4 = mFleeFrames;
    pokemonState->mUnk_1e8 = mScriptValues;
    pokemonState->mUnk_210 = mIsContactEnabled;
    if (mPokeParam->mFieldActorKind == 1) {
        skill = mAttachedSkill;
        if (skill == NULL) {
            return;
        }
        skill->SaveEffects(pokemonState->mSkillEffects);
        return;
    }
    mSkill.SaveFirstEffect(pokemonState->mSkillEffects);
}

void CFieldWildPokemon::RestoreState(struct ActorSaveState *actorState) {
    struct FieldPokemonSaveState *pokemonState = (struct FieldPokemonSaveState *) actorState;
    CPokemonSkill *skill __attribute__((aligned(4)));
    s32 behavior;
    s32 targetY;
    s32 second;
    s32 first;
    s32 remaining;
    UnkU8x2 *destination;
    struct UnkU8x2 *source;

    CFieldPokemon::RestoreState(actorState);
    source = pokemonState->mSkillEffects;
    destination = mSkillEffects;
    remaining = 0x82;
    do {
        first = source->mUnk_00;
        second = source->mUnk_01;
        source++;
        remaining--;
        destination->mUnk_00 = first;
        destination->mUnk_01 = second;
        destination++;
    } while (remaining != 0);
    mStartActKind = pokemonState->mUnk_1b4;
    mActKind = pokemonState->mUnk_1b8;
    s32 targetX = pokemonState->mUnk_1bc;
    targetY = pokemonState->mUnk_1c0;
    mTargetPosition.mX = targetX;
    mTargetPosition.mY = targetY;
    mTargetAngle = pokemonState->mUnk_1c4;
    mMoveAngle = pokemonState->mUnk_1c6;
    mLastMoveSpeed = pokemonState->mUnk_1c8;
    mUnk_bbc = pokemonState->mUnk_1cc;
    mBehavior = pokemonState->mUnk_1d0;
    mTargetPlayerIndex = pokemonState->mUnk_1d4;
    mActionStep = pokemonState->mUnk_1d5;
    mStepTimer = pokemonState->mUnk_1d8;
    mAfterTimer = pokemonState->mUnk_1dc;
    mRunawayState = pokemonState->mUnk_1e0;
    mIsShown = pokemonState->mUnk_1e1;
    mRunawayPointIndex = pokemonState->mUnk_1e2;
    mRunawaySpotIndex = pokemonState->mUnk_1e3;
    mFleeFrames = pokemonState->mUnk_1e4;
    mScriptValues = pokemonState->mUnk_1e8;
    mIsContactEnabled = pokemonState->mUnk_210;
    if (IsDisabledOrInParty() != 0) {
        Disable();
    } else {
        behavior = mBehavior;
        switch (behavior) {
            case 0xb:
                if (mEnabled != 0) {
                    if (IsShown() != 0) {
                        DisableLinkedTarget();
                    } else {
                        EnableLinkedTarget();
                    }
                }
                break;
            case 0xc:
                if (IsShown() != 0) {
                    DisableLinkedTarget();
                } else {
                    EnableLinkedTarget();
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 13:
            case 14:
            case 15:
                break;
            case 16:
                break;
        }
    }
    if (mPokeParam->mFieldActorKind == 1) {
        skill = mAttachedSkill;
        if (skill == NULL) {
            return;
        }
        skill->RestoreEffects(pokemonState->mSkillEffects);
        return;
    }
    mSkill.RestoreFirstEffect(pokemonState->mSkillEffects);
}

BOOL CFieldWildPokemon::IsActionDone() {
    s32 actionState;

    actionState = mActionState;
    switch (actionState) {
        case POKEMON_ACTION_MOVE:
        case POKEMON_ACTION_SPEED_MOVE:
            return IsMoveDone();
        case POKEMON_ACTION_WAIT:
            return IsMoveDone();
        case POKEMON_ACTION_STOP:
            return FALSE;
        case POKEMON_ACTION_ANIM_SEQUENCE:
        case POKEMON_ACTION_CHARGE:
        case POKEMON_ACTION_SKILL:
        case POKEMON_ACTION_JUMP_ATTACK:
        case POKEMON_ACTION_SHORT_JUMP:
        case POKEMON_ACTION_FALL:
        case POKEMON_ACTION_FLY_BY:
        case POKEMON_ACTION_AIM:
        case POKEMON_ACTION_ANGLE_ANIM:
        case POKEMON_ACTION_JUMP:
            return mActionStep >= 7;
        case POKEMON_ACTION_RUNAWAY:
        case POKEMON_ACTION_FLEE_WATCH:
        case POKEMON_ACTION_WANDER:
            return mRunawayState == POKEMON_RUNAWAY_DONE;
    }
    return TRUE;
}

void CFieldWildPokemon::StartMoveByFrames(Vec2 *goal, s32 frameCount) {
    Vec2 *position;
    s32 angle;
    s32 isAnimLocked;

    position = (GetPosition());
    angle = FX_Atan2Idx(goal->mY - position->mY, goal->mX - position->mX);
    isAnimLocked = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
    if (isAnimLocked == 0) {
        SetAnim(2, 0);
    }
    SetFacingAngle(angle);
    mMover.StartMoveByFrames(goal, frameCount);
    mTargetPosition.mX = goal->mX;
    mTargetPosition.mY = goal->mY;
    mMoveCommand = 2;
    StartAction(POKEMON_ACTION_MOVE);
    mMoveAngle = mFacingAngle;
}

void CFieldWildPokemon::MoveToPoint(struct Vec2 *goal) {
    Vec2 *position;
    s32 offsetX;
    s32 offsetY;
    s32 distanceX;
    s32 distanceY;
    s32 isAnimLocked;

    position = (GetPosition());
    offsetX = goal->mX - position->mX;
    offsetY = goal->mY - position->mY;
    distanceX = offsetX < 0 ? -offsetX : offsetX;
    if (distanceX < 0x8000) {
        distanceY = offsetY < 0 ? -offsetY : offsetY;
        if (distanceY < 0x8000) {
            StartWait(0);
            return;
        }
    }
    SetFacingAngle(FX_Atan2Idx(offsetY, offsetX));
    isAnimLocked = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
    if (isAnimLocked == 0) {
        SetAnim(2, 0);
    }
    StartMoveBySpeed(goal, mMoveSpeed);
    mTargetPosition.mX = goal->mX;
    mTargetPosition.mY = goal->mY;
    mMoveCommand = 4;
    StartAction(POKEMON_ACTION_SPEED_MOVE);
    mMoveAngle = mFacingAngle;
}

void CFieldWildPokemon::StartMoveBySpeed(struct Vec2 *goal, s32 speed) {
    mMover.StartMoveBySpeed(goal, speed);
    mTargetPosition.mX = goal->mX;
    mTargetPosition.mY = goal->mY;
    mMoveCommand = 4;
}

const s32 gBehaviorScriptNumbers[18] = {0x41f, 0x422, 0x411, 0x423, 0x412, 0x418, 0x424, 0x424, 0x424,
                                        0x414, 0x41c, 0x41d, 0x41e, 0x419, 0x415, 0x421, 0x413, 0x420};

s32 CFieldPokemon::FindPlayerInSight(Vec2 pos, s32 angle, s32 range, u32 spread, Vec2 *center, s32 radius) {
    CFieldContext *context;
    CFieldContext *playerContext;
    s32 bestDistance;
    s32 bestIndex;
    s32 playerCount;
    s32 index;
    CFieldContext *loopContext;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    Vec2 *targetPosition;
    s32 offsetX;
    s32 offsetY;
    s32 playerDistance;
    s32 dot;
    Vec2 toPlayer;
    Vec2 facing;

    context = gFieldContext;
    playerContext = gFieldContext;
    bestDistance = 0x2710000;
    bestIndex = -1;
    playerCount = gFieldContext->GetPlayerCount();
    for (index = 0; index < playerCount; index++) {
        loopContext = playerContext;
        player = loopContext->GetPlayer(index);
        if (player->mEnabled != 0 && (playerCount <= 1 || playerContext->mMapId == player->mMapId)) {
            playerPosition = player->GetPosition();
            s32 distance = ComputeApproxLength(playerPosition->mX - center->mX, playerPosition->mY - center->mY);
            if (radius <= 0 || distance <= radius) {
                targetPosition = player->GetPosition();
                offsetX = targetPosition->mX - pos.mX;
                toPlayer.mX = offsetX;
                offsetY = targetPosition->mY - pos.mY;
                toPlayer.mY = offsetY;
                playerDistance = ComputeApproxLength(offsetX, offsetY);
                if (playerDistance <= range) {
                    if (spread == 0 && playerDistance < bestDistance) {
                        bestDistance = playerDistance;
                        bestIndex = index;
                    }
                    if (playerDistance != 0) {
                        facing.mX = (FX_SinCosTable_[(angle >> 4 << 1) + 1]);
                        facing.mY = (FX_SinCosTable_[angle >> 4 << 1]);
                        dot = DotVectors(&facing, &toPlayer);
                        if (dot != 0 &&
                            (s32) ((((s64) dot << 0xc) / playerDistance)) >
                                (FX_SinCosTable_[((u16) ((s32) ((spread >> 1) << 0x10) / 0x168) >> 4 << 1) + 1]) &&
                            playerDistance < bestDistance) {
                            bestDistance = playerDistance;
                            bestIndex = index;
                        }
                    } else {
                        bestIndex = index;
                        break;
                    }
                }
            }
        }
    }
    return bestIndex;
}

s32 CFieldPokemon::FindPlayerInSightFromSelf(s32 range, s32 spread, Vec2 *center, s32 radius) {
    Vec2 *position;

    position = GetPosition();
    Vec2 start = *position;
    return FindPlayerInSight(*(Vec2 *) &start, mFacingAngle, range, spread, center, radius);
}

void CFieldPokemon::FindPlayerInSightFromEffect(s32 range, s32 spread, Vec2 *center, s32 radius) {
    struct V2 {
        s32 x, y;
    };
    CActor *effect;
    Vec2 *position;
    Vec2 *effectPosition;
    Vec2 *startPointer;
    Vec2 start;

    effect = mEffects[0];
    if (!effect) {
        position = GetPosition();
        s32 positionX = position->mX;
        start.mX = positionX;
        start.mY = position->mY;
    } else {
        effectPosition = effect->GetPosition();
        s32 effectX = effectPosition->mX;
        start.mX = effectX;
        start.mY = effectPosition->mY;
    }
    startPointer = &start;
    FindPlayerInSight(*startPointer, mFacingAngle, range, spread, center, radius);
}

BOOL CFieldWildPokemon::TryKnockBackPlayer(s32 playerIndex, s32 damage) {
    CFieldContext *context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    Vec2 *position;
    s32 offsetX;
    s32 offsetY;
    s32 distance;
    s32 hitRadius;
    s32 heightGap;

    context = gFieldContext;
    player = context->GetPlayer(playerIndex);
    if (player->mIsDashing == FALSE) {
        playerPosition = player->GetPosition();
        struct Vec2 offset = *playerPosition;
        position = GetPosition();
        offsetX = offset.mX - position->mX;
        offset.mX = offsetX;
        offsetY = offset.mY - position->mY;
        offset.mY = offsetY;
        distance = ComputeApproxLength(offsetX, offsetY);
        hitRadius = mPokeParam->mHitRadius;
        heightGap = player->mHeightMotion.mBaseHeight + player->mHeightMotion.mOffset -
                    (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
        if (distance <= hitRadius << 0xc && AbsValue(heightGap) < 0x20000) {
            if (player->KnockBack(offset.mX, offsetY, 0x14, damage, 0x1e, 0x10) != 0) {
                gSoundManager.StartSeqArc(0x1d);
                return TRUE;
            }
        }
    }
    return FALSE;
}

void CFieldWildPokemon::StartBehavior(s32 behavior) {
    struct CFieldPokemonScriptManage *scripts;
    s32 scriptNumber;

    mBehavior = behavior;
    scripts = mScriptManage;
    scriptNumber = gBehaviorScriptNumbers[behavior];
    if (scripts == NULL) {
        return;
    }
    SetActScript(scripts->GetScriptBlock(scriptNumber));
}

void CFieldWildPokemon::SetBehavior(s32 index, s32 behavior) {
    switch (index) {
        default:
            if (index == 2) {
                mThirdBehavior = behavior;
            }
            break;
        case 0:
            mFirstBehavior = behavior;
            break;
        case 1:
            mSecondBehavior = behavior;
            break;
    }
}

void CFieldWildPokemon::SetBehaviorIndex(s32 index) {
    s32 selected;
    s32 behavior;

    mBehaviorIndex = index;
    selected = mBehaviorIndex;
    switch (selected) {
        case 0:
        default:
            behavior = mFirstBehavior;
            break;
        case 1:
            behavior = mSecondBehavior;
            break;
        case 2:
            behavior = mThirdBehavior;
            break;
    }
    StartBehavior(behavior);
}

BOOL CFieldWildPokemon::IsDisabledOrInParty() {
    SaveData *saveData;
    s32 objectId;
    s32 isDisabled;
    s32 party;
    s32 member;

    saveData = (&gSaveData);
    objectId = mUnk_08;
    isDisabled = 1;
    if ((saveData->GetSaveValue_inline()->mDisabledWildPokemonBits & (1 << (u16) objectId)) == 0) {
        isDisabled = 0;
    }
    if (isDisabled != 0) {
        return TRUE;
    }
    for (party = 0; party < 4; party++) {
        for (member = 0; member < saveData->GetPartyCount(party); member++) {
            if (objectId == saveData->GetPartyObjectId(member, party)) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void CFieldWildPokemon::DisableLinkedTarget() {
    CFieldTargetObject *target;

    target = FindLinkedTarget();
    if (!target) {
        return;
    }
    target->Disable();
    gSaveData.SetTargetObjectDisabled(((u32) target->mUnk_08 >> 16) & 0xfff, (u16) target->mUnk_08, TRUE);
}

void CFieldWildPokemon::EnableLinkedTarget() {
    class CActor *target;

    if (IsDisabledOrInParty()) {
        return;
    }
    target = FindLinkedTarget();
    if (!target) {
        return;
    }
    target->Enable();
    target->SetPosition(GetPosition());
    gSaveData.SetTargetObjectDisabled(((u32) target->mUnk_08 >> 16) & 0xfff, (u16) target->mUnk_08, FALSE);
}

static inline u32 IndexOf020ff450(CFieldActorManage *manage, CActor *actor) {
    u32 i;
    for (i = 0; i < manage->mActorCount; i++) {
        if (manage->GetActor(i) == actor) {
            break;
        }
    }
    return i;
}
CFieldTargetObject *CFieldWildPokemon::FindLinkedTarget() {
    CFieldContext *ctx = gFieldContext;
    CFieldActorManage *m = ctx->mWildPokemonManage;
    u32 n = IndexOf020ff450(m, this);
    if (n >= m->mActorCount) {
        return NULL;
    }
    CFieldTargetObjectManage *v4 = ctx->mTargetObjectManage;
    for (u32 i = 0; i < v4->mActorCount; i++) {
        CFieldTargetObject *v6 = v4->GetActor(i);
        if (v6->mKind == 0x1f && n == v6->mPlacementValue1) {
            return v6;
        }
    }
    return NULL;
}

void CFieldWildPokemon::StartMoveToPointAtSpeed(Vec2 *goal, s32 speed) {
    SetAnim(2, 0);
    StartMoveBySpeed(goal, speed);
    StartAction(POKEMON_ACTION_SPEED_MOVE);
}

void CFieldWildPokemon::StartWait(s32 frameCount) {
    s32 isAnimLocked;

    isAnimLocked = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
    if (isAnimLocked == 0) {
        SetAnim(1, 0);
    }
    mMover.mMoveKind = 6;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = frameCount;
    mMoveCommand = 1;
    StartAction(POKEMON_ACTION_WAIT);
}

void CFieldWildPokemon::StartWaitFacing(s32 angle) {
    s32 isAnimLocked;

    isAnimLocked = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
    if (isAnimLocked == 0) {
        SetAnim(1, 0);
    }
    SetFacingAngle(angle);
    mMover.mMoveKind = 6;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mMoveCommand = 1;
    StartAction(POKEMON_ACTION_WAIT);
}

void CFieldWildPokemon::StartAim(s32 playerIndex) {
    StartAction(POKEMON_ACTION_AIM);
}

void CFieldWildPokemon::StartChargeAtPlayer(s32 playerIndex) {
    CFieldWildPokemon *self = this;
    CFieldContext *context;
    CFieldPlayer *player;
    Vec2 *position;
    Vec2 *playerPosition;
    s32 offsetY;
    s32 offsetX;
    s32 distance;
    s32 scaledX;
    s32 scaledY;
    s32 fastX;
    Vec2 *start;
    s32 goalY;
    Vec2 goal;

    context = gFieldContext;
    player = context->GetPlayer(playerIndex);
    position = self->GetPosition();
    playerPosition = player->GetPosition();
    offsetY = playerPosition->mY - position->mY;
    offsetX = playerPosition->mX - position->mX;
    goal.mX = offsetX;
    goal.mY = offsetY;
    distance = ComputeApproxLength(offsetX, offsetY);
    if (distance < 0x1000) {
        goal.mX = 0;
        goal.mY = 0;
    } else {
        scaledX = FX_Mul(goal.mX, self->mPokeParam->mMainFrameCount << 0xc);
        goal.mX = scaledX;
        scaledY = FX_Mul(goal.mY, self->mPokeParam->mMainFrameCount << 0xc);
        goal.mY = scaledY;
        fastX = FX_Mul(scaledX, self->mPokeParam->mAttackSpeed);
        goal.mX = fastX;
        goal.mY = FX_Mul(scaledY, self->mPokeParam->mAttackSpeed);
        goal.mX = (((s64) fastX << 0xc) / distance);
        goal.mY = (((s64) goal.mY << 0xc) / distance);
    }
    start = self->GetPosition();
    goalY = goal.mY + start->mY;
    goal.mX = goal.mX + start->mX;
    goal.mY = goalY;
    StartChargeToPoint(&goal);
}

void CFieldWildPokemon::StartChargeToPoint(Vec2 *goal) {
    StartAction(POKEMON_ACTION_CHARGE);
    mTargetPosition.mX = goal->mX;
    mTargetPosition.mY = goal->mY;
}

void CFieldWildPokemon::StartJumpToPlayer(s32 playerIndex) {
    StartAction(POKEMON_ACTION_JUMP);
}

void CFieldWildPokemon::StartJumpToPoint(Vec2 *goal) {
    StartAction(POKEMON_ACTION_JUMP);
    mTargetPosition.mX = goal->mX;
    mTargetPosition.mY = goal->mY;
}

void CFieldWildPokemon::StartJumpAttackAtPlayer(s32 playerIndex) {
    CFieldContext *context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    s32 goalX;
    Vec2 goal;

    context = gFieldContext;
    player = context->GetPlayer(playerIndex);
    playerPosition = player->GetPosition();
    goalX = playerPosition->mX;
    goal.mY = playerPosition->mY;
    goal.mX = goalX;
    StartJumpAttackAtPoint(&goal);
}

void CFieldWildPokemon::StartJumpAttackAtPoint(Vec2 *goal) {
    StartAction(POKEMON_ACTION_JUMP_ATTACK);
    mTargetPosition.mX = goal->mX;
    mTargetPosition.mY = goal->mY;
}

void CFieldWildPokemon::StartAngleAnimAtPlayer(s32 playerIndex) {
    CFieldContext *context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    s32 goalX;
    Vec2 goal;

    context = gFieldContext;
    player = context->GetPlayer(playerIndex);
    playerPosition = player->GetPosition();
    goalX = playerPosition->mX;
    goal.mY = playerPosition->mY;
    goal.mX = goalX;
    StartAngleAnimAtPoint(&goal);
}

void CFieldWildPokemon::StartAngleAnimAtPoint(Vec2 *goal) {
    Vec2 *position;

    position = GetPosition();
    StartAngleAnim(FX_Atan2Idx(goal->mY - position->mY, goal->mX - position->mX));
}

void CFieldWildPokemon::StartAngleAnim(s32 angle) {
    StartAction(POKEMON_ACTION_ANGLE_ANIM);
    SetFacingAngle(angle);
    mTargetAngle = angle;
}

void CFieldWildPokemon::StartSkillAtPlayer(s32 playerIndex) {
    CFieldContext *context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    s32 goalX;
    Vec2 goal;

    context = gFieldContext;
    player = context->GetPlayer(playerIndex);
    playerPosition = player->GetPosition();
    goalX = playerPosition->mX;
    goal.mY = playerPosition->mY;
    goal.mX = goalX;
    StartSkillAtPoint(&goal);
}

void CFieldWildPokemon::StartSkillAtPoint(Vec2 *goal) {
    Vec2 *position;

    position = GetPosition();
    FX_Atan2Idx(goal->mY - position->mY, goal->mX - position->mX);
    mTargetPosition.mX = goal->mX;
    mTargetPosition.mY = goal->mY;
    StartAction(POKEMON_ACTION_SKILL);
}

void CFieldWildPokemon::StartSkillAtAngle(s32 angle) {
    StartAction(POKEMON_ACTION_SKILL);
    SetFacingAngle(angle);
    mTargetAngle = angle;
    mTargetPosition.mX = 0;
    mTargetPosition.mY = 0;
}

CFieldPokemonScriptManage::CFieldPokemonScriptManage() : mSlots(NULL) {}

CFieldPokemonScriptManage::~CFieldPokemonScriptManage() {
    ReleaseSlots();
}

void CFieldPokemonScriptManage::InitSlots() {
    struct PokemonScriptSlot *oldSlots;

    oldSlots = mSlots;
    if (oldSlots) {
        delete[] oldSlots;
        mSlots = NULL;
    }
    mSlots = new PokemonScriptSlot[POKEMON_SCRIPT_SLOT_COUNT];
    for (s32 index = 0; index < POKEMON_SCRIPT_SLOT_COUNT; index++) {
        mSlots[index].mIsUsed = FALSE;
    }
}

PokemonScriptSlot::PokemonScriptSlot() {}

BOOL CFieldPokemonScriptManage::ReleaseSlots() {
    s32 index;
    struct PokemonScriptSlot *slots;
    s32 canUnload;
    struct PokemonScriptSlot *slot;
    s32 loadState;
    struct PokemonScriptSlot *oldSlots;

    if (mSlots) {
        for (index = 0; index < POKEMON_SCRIPT_SLOT_COUNT; index++) {
            slots = mSlots;
            if (slots[index].mIsUsed != FALSE) {
                slots[index].mIsUsed = FALSE;
                canUnload = 1;
                slot = &mSlots[index];
                loadState = slot->mScript.mFileLoadState;
                if (loadState != 5 && loadState != 0) {
                    canUnload = 0;
                }
                if (canUnload != 0) {
                    slot->mScript.Unload();
                }
            }
        }
        oldSlots = mSlots;
        if (oldSlots) {
            delete[] oldSlots;
            mSlots = NULL;
        }
    }
    return TRUE;
}

static inline BOOL isFree020ffc84(struct PokemonScriptSlot *slot) {
    BOOL isFree = TRUE;
    if (slot->mScript.mFileLoadState != 5 && slot->mScript.mFileLoadState != 0) {
        isFree = FALSE;
    }
    return isFree;
}
BOOL CFieldPokemonScriptManage::LoadScript(s32 slotIndex, s32 fileId) {
    if (mSlots[slotIndex].mIsUsed != FALSE) {
        struct PokemonScriptSlot *slot = &mSlots[slotIndex];
        if (!isFree020ffc84(slot)) {
            return FALSE;
        }
        slot->mScript.Unload();
        mSlots[slotIndex].mIsUsed = FALSE;
    }
    if (gBinaryFileLoadManage->Load(&mSlots[slotIndex].mScript, fileId, NULL, 0) != 0) {
        mSlots[slotIndex].mIsUsed = TRUE;
        return TRUE;
    }
    return FALSE;
}

struct ScriptBlock *CFieldPokemonScriptManage::GetScriptBlock(s32 scriptNumber) {
    struct PokemonScriptSlot *slots;
    struct PokemonScriptSlot *slot;

    slots = mSlots;
    slot = &slots[scriptNumber - 0x411];
    if (slots[scriptNumber - 0x411].mIsUsed == FALSE) {
        return NULL;
    }
    return slot->mScript.GetScriptBlock();
}

static inline s32 func_ov002_020fffb4_inline(s32 a) {
    return !a;
}
