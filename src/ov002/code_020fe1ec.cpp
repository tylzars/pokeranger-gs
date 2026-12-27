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
    CFieldPlayer *player = gFieldContext->GetPlayer(mUnk_bc4);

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
    mUnk_ba8 = actKind;
}

void CFieldWildPokemon::func_v48(s32 actionState) {
    mActionState = actionState;
    switch (actionState) {
        default:
            mUnk_bc5 = 0;
            break;
        case 0x12:
            mUnk_bd0 = 6;
            break;
        case 7:
            mUnk_bd0 = 1;
            break;
        case 8:
            mUnk_bd0 = 4;
            break;
    }
}

BOOL CFieldWildPokemon::CanContactPlayer() {
    s32 actionState;

    if (mUnk_c00 == 0) {
        return FALSE;
    }
    if (mEnabled == 0 || IsShown() == 0) {
        return FALSE;
    }
    actionState = mActionState;
    switch (actionState) {
        case 6:
        case 0xa:
        case 0xd:
            switch (mUnk_bc5) {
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
    source = mUnk_aa0;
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
    pokemonState->mUnk_1b4 = mUnk_ba4;
    pokemonState->mUnk_1b8 = mUnk_ba8;
    s32 targetX = mUnk_bac.mX;
    targetY = mUnk_bac.mY;
    pokemonState->mUnk_1bc = targetX;
    pokemonState->mUnk_1c0 = targetY;
    pokemonState->mUnk_1c4 = mUnk_bb4;
    pokemonState->mUnk_1c6 = mUnk_bb6;
    pokemonState->mUnk_1c8 = mUnk_bb8;
    pokemonState->mUnk_1cc = mUnk_bbc;
    pokemonState->mUnk_1d0 = mUnk_bc0;
    pokemonState->mUnk_1d4 = mUnk_bc4;
    pokemonState->mUnk_1d5 = mUnk_bc5;
    pokemonState->mUnk_1d8 = mUnk_bc8;
    pokemonState->mUnk_1dc = mUnk_bcc;
    pokemonState->mUnk_1e0 = mUnk_bd0;
    pokemonState->mUnk_1e1 = mUnk_bd1;
    pokemonState->mUnk_1e2 = mUnk_bd2;
    pokemonState->mUnk_1e3 = mUnk_bd3;
    pokemonState->mUnk_1e4 = mUnk_bd4;
    pokemonState->mUnk_1e8 = mUnk_bd8;
    pokemonState->mUnk_210 = mUnk_c00;
    if (mPokeParam->mFieldActorKind == 1) {
        skill = mUnk_c04;
        if (skill == NULL) {
            return;
        }
        skill->SaveEffects(pokemonState->mSkillEffects);
        return;
    }
    mUnk_c08.SaveFirstEffect(pokemonState->mSkillEffects);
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
    destination = mUnk_aa0;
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
    mUnk_ba4 = pokemonState->mUnk_1b4;
    mUnk_ba8 = pokemonState->mUnk_1b8;
    s32 targetX = pokemonState->mUnk_1bc;
    targetY = pokemonState->mUnk_1c0;
    mUnk_bac.mX = targetX;
    mUnk_bac.mY = targetY;
    mUnk_bb4 = pokemonState->mUnk_1c4;
    mUnk_bb6 = pokemonState->mUnk_1c6;
    mUnk_bb8 = pokemonState->mUnk_1c8;
    mUnk_bbc = pokemonState->mUnk_1cc;
    mUnk_bc0 = pokemonState->mUnk_1d0;
    mUnk_bc4 = pokemonState->mUnk_1d4;
    mUnk_bc5 = pokemonState->mUnk_1d5;
    mUnk_bc8 = pokemonState->mUnk_1d8;
    mUnk_bcc = pokemonState->mUnk_1dc;
    mUnk_bd0 = pokemonState->mUnk_1e0;
    mUnk_bd1 = pokemonState->mUnk_1e1;
    mUnk_bd2 = pokemonState->mUnk_1e2;
    mUnk_bd3 = pokemonState->mUnk_1e3;
    mUnk_bd4 = pokemonState->mUnk_1e4;
    mUnk_bd8 = pokemonState->mUnk_1e8;
    mUnk_c00 = pokemonState->mUnk_210;
    if (IsDisabledOrInParty() != 0) {
        Disable();
    } else {
        behavior = mUnk_bc0;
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
        skill = mUnk_c04;
        if (skill == NULL) {
            return;
        }
        skill->RestoreEffects(pokemonState->mSkillEffects);
        return;
    }
    mUnk_c08.RestoreFirstEffect(pokemonState->mSkillEffects);
}

BOOL CFieldWildPokemon::IsActionDone() {
    s32 actionState;

    actionState = mActionState;
    switch (actionState) {
        case 2:
        case 4:
            return IsMoveDone();
        case 1:
            return IsMoveDone();
        case 3:
            return FALSE;
        case 5:
        case 6:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x11:
            return mUnk_bc5 >= 7;
        case 7:
        case 8:
        case 0x12:
            return mUnk_bd0 == 0;
    }
    return TRUE;
}

void CFieldWildPokemon::StartMoveByFrames(Vec2 *goal, s32 frameCount) {
    Vec2 *position;
    s32 angle;
    s32 isAnimLocked;

    position = (GetPosition());
    angle = FX_Atan2Idx(goal->mY - position->mY, goal->mX - position->mX);
    isAnimLocked = (mUnk_7dc & 4) != 0;
    if (isAnimLocked == 0) {
        func_v5(2, 0);
    }
    SetFacingAngle(angle);
    mMover.StartMoveByFrames(goal, frameCount);
    mUnk_bac.mX = goal->mX;
    mUnk_bac.mY = goal->mY;
    mMoveCommand = 2;
    func_v48(2);
    mUnk_bb6 = mFacingAngle;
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
            func_v50(0);
            return;
        }
    }
    SetFacingAngle(FX_Atan2Idx(offsetY, offsetX));
    isAnimLocked = (mUnk_7dc & 4) != 0;
    if (isAnimLocked == 0) {
        func_v5(2, 0);
    }
    StartMoveBySpeed(goal, mMoveSpeed);
    mUnk_bac.mX = goal->mX;
    mUnk_bac.mY = goal->mY;
    mMoveCommand = 4;
    func_v48(4);
    mUnk_bb6 = mFacingAngle;
}

void CFieldWildPokemon::StartMoveBySpeed(struct Vec2 *goal, s32 speed) {
    mMover.StartMoveBySpeed(goal, speed);
    mUnk_bac.mX = goal->mX;
    mUnk_bac.mY = goal->mY;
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

    effect = mUnk_5b0[0];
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

    mUnk_bc0 = behavior;
    scripts = mUnk_a9c;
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
                mUnk_a98 = behavior;
            }
            break;
        case 0:
            mUnk_a90 = behavior;
            break;
        case 1:
            mUnk_a94 = behavior;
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
            behavior = mUnk_a90;
            break;
        case 1:
            behavior = mUnk_a94;
            break;
        case 2:
            behavior = mUnk_a98;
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
    if ((saveData->mBlock->mUnk_1ce8[saveData->mWordOffset] & (1 << (u16) objectId)) == 0) {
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
    gSaveData.SetTargetObjectDisabled(((u32) target->mUnk_08 >> 16) & 0xfff, (u16) target->mUnk_08, 1);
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
    gSaveData.SetTargetObjectDisabled(((u32) target->mUnk_08 >> 16) & 0xfff, (u16) target->mUnk_08, 0);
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
        if (v6->mKind == 0x1f && n == v6->mUnk_85c) {
            return v6;
        }
    }
    return NULL;
}

void CFieldWildPokemon::func_v49(Vec2 *goal, s32 speed) {
    func_v5(2, 0);
    StartMoveBySpeed(goal, speed);
    func_v48(4);
}

void CFieldWildPokemon::func_v50(s32 frameCount) {
    s32 isAnimLocked;

    isAnimLocked = (mUnk_7dc & 4) != 0;
    if (isAnimLocked == 0) {
        func_v5(1, 0);
    }
    mMover.mMoveKind = 6;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = frameCount;
    mMoveCommand = 1;
    func_v48(1);
}

void CFieldWildPokemon::func_v51(s32 angle) {
    s32 isAnimLocked;

    isAnimLocked = (mUnk_7dc & 4) != 0;
    if (isAnimLocked == 0) {
        func_v5(1, 0);
    }
    SetFacingAngle(angle);
    mMover.mMoveKind = 6;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mMoveCommand = 1;
    func_v48(1);
}

void CFieldWildPokemon::func_v56(s32 playerIndex) {
    func_v48(0xf);
}

void CFieldWildPokemon::func_v57(s32 playerIndex) {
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
    func_v58(&goal);
}

void CFieldWildPokemon::func_v58(Vec2 *goal) {
    func_v48(6);
    mUnk_bac.mX = goal->mX;
    mUnk_bac.mY = goal->mY;
}

void CFieldWildPokemon::func_v52(s32 playerIndex) {
    func_v48(0x11);
}

void CFieldWildPokemon::func_v53(Vec2 *goal) {
    func_v48(0x11);
    mUnk_bac.mX = goal->mX;
    mUnk_bac.mY = goal->mY;
}

void CFieldWildPokemon::func_v54(s32 playerIndex) {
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
    func_v55(&goal);
}

void CFieldWildPokemon::func_v55(Vec2 *goal) {
    func_v48(0xa);
    mUnk_bac.mX = goal->mX;
    mUnk_bac.mY = goal->mY;
}

void CFieldWildPokemon::func_v59(s32 playerIndex) {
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
    func_v60(&goal);
}

void CFieldWildPokemon::func_v60(Vec2 *goal) {
    Vec2 *position;

    position = GetPosition();
    func_v61(FX_Atan2Idx(goal->mY - position->mY, goal->mX - position->mX));
}

void CFieldWildPokemon::func_v61(s32 angle) {
    func_v48(0x10);
    SetFacingAngle(angle);
    mUnk_bb4 = angle;
}

void CFieldWildPokemon::func_v62(s32 playerIndex) {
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
    func_v63(&goal);
}

void CFieldWildPokemon::func_v63(Vec2 *goal) {
    Vec2 *position;

    position = GetPosition();
    FX_Atan2Idx(goal->mY - position->mY, goal->mX - position->mX);
    mUnk_bac.mX = goal->mX;
    mUnk_bac.mY = goal->mY;
    func_v48(9);
}

void CFieldWildPokemon::func_v64(s32 angle) {
    func_v48(9);
    SetFacingAngle(angle);
    mUnk_bb4 = angle;
    mUnk_bac.mX = 0;
    mUnk_bac.mY = 0;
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
