#include "ov002/code_0211d97c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "main/code_02023f64.h"
#include "main/code_02013b3c.h"
#include "fixed_vector_math.h"
#include "fixed_arctangent.h"
#include "ov002/code_0210c5e8.h"
#include "main/code_02003060.h"
#include "main/code_02062d28.h"
#include "main/code_02055f40.h"
#include "main/code_0205c000.h"
#include "ov002/code_0211e628.h"

ScriptSyscallFunc gWildPokemonSyscalls[90] = {
    (ScriptSyscallFunc) SetPokemonActKindSyscall,
    (ScriptSyscallFunc) GetPokemonActKindSyscall,
    (ScriptSyscallFunc) GetPokemonStartActKindSyscall,
    (ScriptSyscallFunc) StartPokemonWaitSyscall,
    (ScriptSyscallFunc) MovePokemonSyscall,
    (ScriptSyscallFunc) MovePokemonToPointSyscall,
    (ScriptSyscallFunc) MovePokemonBySpeedSyscall,
    (ScriptSyscallFunc) ShortJumpPokemonSyscall,
    (ScriptSyscallFunc) DropPokemonToHeightSyscall,
    (ScriptSyscallFunc) StopPokemonSyscall,
    (ScriptSyscallFunc) StartPokemonWaitFacingSyscall,
    (ScriptSyscallFunc) FacePokemonToPlayerSyscall,
    (ScriptSyscallFunc) ShowPokemonIconSyscall,
    (ScriptSyscallFunc) IsPokemonActionDoneSyscall,
    (ScriptSyscallFunc) RoamOrWaitPokemonSyscall,
    (ScriptSyscallFunc) StartPokemonAnimSequenceSyscall,
    (ScriptSyscallFunc) StartPokemonAimSyscall,
    (ScriptSyscallFunc) StartPokemonChargeSyscall,
    (ScriptSyscallFunc) JumpPokemonToPlayerSyscall,
    (ScriptSyscallFunc) StartPokemonJumpAttackSyscall,
    (ScriptSyscallFunc) JumpPokemonToPointSyscall,
    (ScriptSyscallFunc) StartPokemonPointJumpAttackSyscall,
    (ScriptSyscallFunc) StartPokemonRunawaySyscall,
    (ScriptSyscallFunc) StartPokemonFleeWatchSyscall,
    (ScriptSyscallFunc) StartPokemonWanderSyscall,
    (ScriptSyscallFunc) StartPokemonPlayerAngleAnimSyscall,
    (ScriptSyscallFunc) StartPokemonPlayerSkillSyscall,
    (ScriptSyscallFunc) StartPokemonPointAngleAnimSyscall,
    (ScriptSyscallFunc) StartPokemonPointSkillSyscall,
    (ScriptSyscallFunc) StartPokemonAngleAnimSyscall,
    (ScriptSyscallFunc) StartPokemonAngleSkillSyscall,
    (ScriptSyscallFunc) StartPokemonFlyBySyscall,
    (ScriptSyscallFunc) GetPokemonDistanceToPointSyscall,
    (ScriptSyscallFunc) FindPlayerInSightSyscall,
    (ScriptSyscallFunc) FindPlayerInSightAroundSelfSyscall,
    (ScriptSyscallFunc) FindPlayerInSightFromEffectSyscall,
    (ScriptSyscallFunc) FindPlayerInNearSightSyscall,
    (ScriptSyscallFunc) FindPlayerInOtherSightSyscall,
    (ScriptSyscallFunc) FindNearestPlayerSyscall,
    (ScriptSyscallFunc) HasHighRideScoreSyscall,
    (ScriptSyscallFunc) SetPokemonAnimSyscall,
    (ScriptSyscallFunc) GetPokemonDistanceToPlayerSyscall,
    (ScriptSyscallFunc) GetPokemonAngleToPlayerSyscall,
    (ScriptSyscallFunc) GetPlayerXByIndexSyscall,
    (ScriptSyscallFunc) GetPlayerYByIndexSyscall,
    (ScriptSyscallFunc) GetPokemonXSyscall,
    (ScriptSyscallFunc) GetPokemonYSyscall,
    (ScriptSyscallFunc) SetPokemonTargetPlayerSyscall,
    (ScriptSyscallFunc) GetPokemonTargetPlayerSyscall,
    (ScriptSyscallFunc) GetPlayerMapIdByIndexSyscall,
    (ScriptSyscallFunc) GetMapIdSyscall,
    (ScriptSyscallFunc) GetPokemonRoamRadiusSyscall,
    (ScriptSyscallFunc) GetPokemonTargetRadiusSyscall,
    (ScriptSyscallFunc) IsPlayerNearRoamCenterSyscall,
    (ScriptSyscallFunc) IsPlayerNearPokemonSyscall,
    (ScriptSyscallFunc) GetPokemonMoveSpeedSyscall,
    (ScriptSyscallFunc) GetPokemonTargetClearSpeedSyscall,
    (ScriptSyscallFunc) StartPokemonAfterTimerSyscall,
    (ScriptSyscallFunc) GetPokemonAfterTimerSyscall,
    (ScriptSyscallFunc) IsPokemonMoveBlockedSyscall,
    (ScriptSyscallFunc) GetPokemonBehaviorSyscall,
    (ScriptSyscallFunc) SetPokemonFacingAngleSyscall,
    (ScriptSyscallFunc) GetPokemonFacingAngleSyscall,
    (ScriptSyscallFunc) GetPokemonScriptValueSyscall,
    (ScriptSyscallFunc) SetPokemonScriptValueSyscall,
    (ScriptSyscallFunc) MovePokemonToRoamCenterSyscall,
    (ScriptSyscallFunc) SetPokemonContactEnabledSyscall,
    (ScriptSyscallFunc) GetRunawayPointSyscall,
    (ScriptSyscallFunc) GetPokemonPlacementValueSyscall,
    (ScriptSyscallFunc) DisablePokemonSyscall,
    (ScriptSyscallFunc) SetPokemonShownSyscall,
    (ScriptSyscallFunc) SetPokemonMapCollisionSyscall,
    (ScriptSyscallFunc) SetPokemonAlphaSyscall,
    (ScriptSyscallFunc) StartPokemonStreamTwinSyscall,
    (ScriptSyscallFunc) GetRandomSyscall,
    (ScriptSyscallFunc) GetPokemonWaitFramesSyscall,
    (ScriptSyscallFunc) IsPlayerRideFinishingSyscall,
    (ScriptSyscallFunc) GetPokemonBehaviorIndexSyscall,
    (ScriptSyscallFunc) IsPokemonOnScreenSyscall,
    (ScriptSyscallFunc) StopPokemonWithAnimSyscall,
    (ScriptSyscallFunc) IsPokemonAnimEndedSyscall,
    (ScriptSyscallFunc) StartPokemonActionSyscall,
    (ScriptSyscallFunc) DisablePokemonLinkedTargetSyscall,
    (ScriptSyscallFunc) EnablePokemonLinkedTargetSyscall,
    (ScriptSyscallFunc) GetFramesPerUpdateSyscall,
    (ScriptSyscallFunc) ShowPokemonBehaviorIconSyscall,
    (ScriptSyscallFunc) SetPokemonRunawayPointSyscall,
    (ScriptSyscallFunc) ShowPokemonIconKindSyscall,
    (ScriptSyscallFunc) HasNoFieldMoveSkillSyscall,
    (ScriptSyscallFunc) SetPokemonShownMoveStateSyscall,
};

s32 SetScriptByteSyscall(s32 *args) {
    gSaveData.GetSaveValue_inline()->mUnk_1dfe = *args;
    return 0;
}

s32 GetOtherScriptByteSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_1dff;
}

s32 SetOtherScriptByteSyscall(s32 *args) {
    gSaveData.GetSaveValue_inline()->mUnk_1dff = *args;
    return 0;
}

s32 ClearJumpPointNoButtonSyscall(void) {
    struct Unkov026_020df464 *block;
    s32 wordOffset;

    block = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    block->mUnk_00[wordOffset] = block->mUnk_00[wordOffset] & ~0x80;
    return 0;
}

s32 SetRangerNetSaveByteSyscall(s32 *args) {
    gSaveData.GetSaveValue_inline()->mUnk_18c4 = *args;
    return 0;
}

s32 GetRangerNetSaveByteSyscall(void) {
    return gSaveData.mBlock->mUnk_18c4[gSaveData.mWordOffset].mUnk_00;
}

s32 GetStoredMultiQuestStateSyscall(void) {
    return gSaveData.mBlock->mUnk_1def[gSaveData.mWordOffset].mUnk_00;
}

s32 GetFieldPlayerCount(void) {
    return gFieldContext->GetPlayerCount();
}

CFieldPlayer *GetFieldPlayer(s32 playerIndex) {
    return gFieldContext->GetPlayer(playerIndex);
}

s32 GetPokemonWaitFramesSyscall(CFieldWildPokemon **args, s32 argCount) {
    PokeParam *param;
    s32 waitFrames;
    s32 randomFrames;

    param = (*args)->mPokeParam;
    randomFrames = param->mWaitRandomFrameCount;
    waitFrames = param->mWaitFrameCount;
    if (randomFrames != 0) {
        randomFrames = MATH_Rand16_i(&gRandContext, randomFrames);
    }
    return waitFrames + randomFrames;
}

s32 SetPokemonActKindSyscall(struct PokemonActKindSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    s32 actKind;

    pokemon = args->mPokemon;
    actKind = args->mNewActKind;
    if (pokemon != NULL) {
        pokemon->SetActKind(actKind);
    }
    return 0;
}

s32 GetPokemonActKindSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    return pokemon ? pokemon->mActKind : 0;
}

s32 GetPokemonStartActKindSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    return pokemon ? pokemon->mStartActKind : 0;
}

s32 SetPokemonFacingAngleSyscall(struct PokemonAngleSyscallArgs *args) {
    args->mPokemon->SetFacingAngle((u16) args->mAngle);
    return 0;
}

s32 GetPokemonFacingAngleSyscall(CFieldWildPokemon **args) {
    return (*args)->mFacingAngle;
}

s32 StartPokemonWaitSyscall(struct PokemonValueSyscallArgs *args) {
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    pokemon->StartWait(args->mValue);
    return 0;
}

s32 MovePokemonSyscall(struct PokemonMoveSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    s32 frameCount;
    Vec2 goal;

    pokemon = args->mPokemon;
    s32 goalY = args->mY;
    frameCount = args->mFramesOrSpeed;
    goal.mX = args->mX;
    goal.mY = goalY;
    if (pokemon) {
        pokemon->SetFacingMode(1, NULL);
        pokemon->SetAnim(2, FALSE);
        pokemon->StartMoveByFrames(&goal, frameCount);
    }
    return 0;
}

s32 ShortJumpPokemonSyscall(struct PokemonMoveSyscallArgs *args) {
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    MovePokemonSyscall(args);
    pokemon->StartAction(POKEMON_ACTION_SHORT_JUMP);
    return 0;
}

struct PokemonDropSyscallArgs {
    /* 00 */ CFieldWildPokemon *mPokemon;
    /* 04 */ s32 mHeight;
};

s32 DropPokemonToHeightSyscall(struct PokemonDropSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    s32 height;
    s32 heightChange;
    s32 gravity;

    pokemon = args->mPokemon;
    height = args->mHeight;
    heightChange = (height << 0xc) - (pokemon->mHeightMotion.mBaseHeight + pokemon->mHeightMotion.mOffset);
    gravity = pokemon->mPokeParam->mGravity;
    pokemon->mHeightMotion.StartFall(height << 0xc, FX_Sqrt((((s64) heightChange << 0xc) / gravity)) >> 0xc);
    pokemon->StartAction(POKEMON_ACTION_FALL);
    return 0;
}

s32 MovePokemonToPointSyscall(struct PokemonPointSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    s32 goalY;
    Vec2 goal;

    pokemon = args->mPokemon;
    goalY = args->mY;
    goal.mX = args->mX;
    goal.mY = goalY;
    if (pokemon) {
        pokemon->SetFacingMode(1, NULL);
        pokemon->SetAnim(2, FALSE);
        pokemon->MoveToPoint(&goal);
    }
    return 0;
}

s32 MovePokemonBySpeedSyscall(struct PokemonMoveSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    s32 speed;
    Vec2 goal;

    pokemon = args->mPokemon;
    s32 goalY = args->mY;
    speed = args->mFramesOrSpeed;
    goal.mX = args->mX;
    goal.mY = goalY;
    if (pokemon) {
        pokemon->SetFacingMode(1, NULL);
        pokemon->StartMoveToPointAtSpeed(&goal, speed);
    }
    return 0;
}

s32 StopPokemonSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    if (pokemon) {
        pokemon->StartWait(0);
    }
    return 0;
}

s32 StartPokemonWaitFacingSyscall(struct PokemonValueSyscallArgs *args) {
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    if (pokemon) {
        pokemon->StartWaitFacing((u16) args->mValue);
    }
    return 0;
}

struct PokemonFaceSyscallArgs {
    /* 00 */ CFieldWildPokemon *mPokemon;
    /* 04 */ s32 mPlayerIndex;
};

s32 FacePokemonToPlayerSyscall(struct PokemonFaceSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    s32 playerIndex;
    CActor *player;
    Vec2 *position;
    Vec2 *playerPosition;

    pokemon = args->mPokemon;
    playerIndex = args->mPlayerIndex;
    if (playerIndex < 0) {
        return 0;
    }
    player = GetFieldPlayer(playerIndex);
    if (player && player->mEnabled != FALSE) {
        position = pokemon->GetPosition();
        playerPosition = player->GetPosition();
        pokemon->StartWaitFacing(FX_Atan2Idx(playerPosition->mY - position->mY, playerPosition->mX - position->mX));
    }
    return 0;
}

s32 ShowPokemonIconSyscall(struct PokemonValueSyscallArgs *args) {
    args->mPokemon->ShowIconForCode(args->mValue & 0xff);
    return 0;
}

void IsPokemonActionDoneSyscall(CFieldWildPokemon **args) {
    (*args)->IsActionDone();
}

s32 RoamOrWaitPokemonSyscall(CFieldWildPokemon **args, s32 argCount) {
    Vec2 *position;
    u16 angle;

    CFieldWildPokemon *pokemon = *args;
    if (MATH_Rand16_i(&gRandContext, 2) == 1) {
        pokemon->StartWait(GetPokemonWaitFramesSyscall(args, argCount));
        return 0;
    }
    s32 radius = pokemon->mPokeParam->mRoamRadius;
    Unk020031acB goal(pokemon->mRoamCenter);
    if (radius != 0) {
        goal.mX += (MATH_Rand16_i(&gRandContext, radius << 1) - radius) << 0xc;
        goal.mY += (MATH_Rand16_i(&gRandContext, radius << 1) - radius) << 0xc;
    }
    position = pokemon->GetPosition();
    angle = FX_Atan2Idx(goal.mY - position->mY, goal.mX - position->mX);
    pokemon->mMoveAngle = angle;
    pokemon->SetFacingAngle(angle);
    pokemon->StartMoveToPointAtSpeed(&goal, pokemon->mPokeParam->mMoveSpeed);
    return 0;
}

s32 StartPokemonAnimSequenceSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->StartAction(POKEMON_ACTION_ANIM_SEQUENCE);
    return 0;
}

s32 StartPokemonAimSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->StartAim(pokemon->mTargetPlayerIndex);
    return 0;
}

s32 StartPokemonChargeSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->StartChargeAtPlayer(pokemon->mTargetPlayerIndex);
    return 0;
}

s32 JumpPokemonToPlayerSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->StartJumpToPlayer(pokemon->mTargetPlayerIndex);
    return 0;
}

s32 StartPokemonJumpAttackSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->StartJumpAttackAtPlayer(pokemon->mTargetPlayerIndex);
    return 0;
}

s32 JumpPokemonToPointSyscall(struct PokemonPointSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    Vec2 goal;

    pokemon = args->mPokemon;
    pokemon->mTargetPlayerIndex = -1;
    s32 goalY = args->mY;
    goal.mX = args->mX;
    goal.mY = goalY;
    pokemon->StartJumpToPoint(&goal);
    return 0;
}

s32 StartPokemonPointJumpAttackSyscall(struct PokemonPointSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    s32 targetY;

    pokemon = args->mPokemon;
    pokemon->mTargetPlayerIndex = -1;
    targetY = args->mY;
    pokemon->mTargetPosition.mX = args->mX;
    pokemon->mTargetPosition.mY = targetY;
    pokemon->StartAction(POKEMON_ACTION_JUMP_ATTACK);
    return 0;
}

s32 StartPokemonRunawaySyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->StartAction(POKEMON_ACTION_RUNAWAY);
    return 0;
}

s32 StartPokemonFleeWatchSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->StartAction(POKEMON_ACTION_FLEE_WATCH);
    return 0;
}

s32 StartPokemonWanderSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->StartAction(POKEMON_ACTION_WANDER);
    return 0;
}

s32 StartPokemonPlayerAngleAnimSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->mMover.StartMoveByFrames_inline();
    pokemon->StartAngleAnimAtPlayer(pokemon->mTargetPlayerIndex);
    return 0;
}

s32 StartPokemonPlayerSkillSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->mMover.StartMoveByFrames_inline();
    pokemon->StartSkillAtPlayer(pokemon->mTargetPlayerIndex);
    return 0;
}

s32 StartPokemonPointAngleAnimSyscall(struct PokemonPointSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    Vec2 goal;

    pokemon = args->mPokemon;
    pokemon->mMover.StartMoveByFrames_inline();
    s32 goalY = args->mY;
    goal.mX = args->mX;
    goal.mY = goalY;
    pokemon->StartAngleAnimAtPoint(&goal);
    return 0;
}

s32 StartPokemonPointSkillSyscall(struct PokemonPointSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    Vec2 goal;

    pokemon = args->mPokemon;
    pokemon->mMover.StartMoveByFrames_inline();
    s32 goalY = args->mY;
    goal.mX = args->mX;
    goal.mY = goalY;
    pokemon->StartSkillAtPoint(&goal);
    return 0;
}

s32 StartPokemonAngleAnimSyscall(struct PokemonValueSyscallArgs *args) {
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    pokemon->mMover.StartMoveByFrames_inline();
    pokemon->StartAngleAnim((u16) args->mValue);
    return 0;
}

s32 StartPokemonAngleSkillSyscall(struct PokemonValueSyscallArgs *args) {
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    pokemon->mMover.StartMoveByFrames_inline();
    pokemon->StartSkillAtAngle((u16) args->mValue);
    return 0;
}

s32 StartPokemonFlyBySyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->mMover.StartMoveByFrames_inline();
    pokemon->StartAction(POKEMON_ACTION_FLY_BY);
    return 0;
}

void GetPokemonDistanceToPointSyscall(struct PokemonPointSyscallArgs *args) {
    Vec2 *position;
    s32 x;
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    x = args->mX;
    s32 y = args->mY;
    position = pokemon->GetPosition();
    ComputeApproxLength(position->mX - x, position->mY - y);
}

void FindPlayerInSightSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;
    PokeParam *param;

    pokemon = *args;
    param = pokemon->mPokeParam;
    pokemon->FindPlayerInSightFromSelf(param->mSightRange << 0xc, param->mSightAngle, &pokemon->mRoamCenter,
                                       param->mTargetRadius << 0xc);
}

void FindPlayerInSightAroundSelfSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;
    s32 sightAngle;
    s32 sightRange;

    pokemon = *args;
    PokeParam *param = pokemon->mPokeParam;
    sightAngle = param->mSightAngle;
    sightRange = param->mSightRange;
    pokemon->FindPlayerInSightFromSelf(sightRange << 0xc, sightAngle, pokemon->GetPosition(),
                                       param->mTargetRadius << 0xc);
}

void FindPlayerInSightFromEffectSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;
    s32 sightAngle;
    s32 sightRange;

    pokemon = *args;
    sightAngle = pokemon->mPokeParam->mSightAngle;
    sightRange = pokemon->mPokeParam->mSightRange;
    pokemon->FindPlayerInSightFromEffect(sightRange << 0xc, sightAngle, pokemon->GetPosition(),
                                         pokemon->mPokeParam->mTargetRadius << 0xc);
}

void FindPlayerInNearSightSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;
    PokeParam *param;

    pokemon = *args;
    param = pokemon->mPokeParam;
    pokemon->FindPlayerInSightFromSelf(param->mNearRange << 0xc, param->mNearAngle, &pokemon->mRoamCenter,
                                       param->mTargetRadius << 0xc);
}

void FindPlayerInOtherSightSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;
    PokeParam *param;

    pokemon = *args;
    param = pokemon->mPokeParam;
    pokemon->FindPlayerInSightFromSelf(param->mOtherSightRange << 0xc, param->mNearAngle, &pokemon->mRoamCenter,
                                       param->mTargetRadius << 0xc);
}

void FindNearestPlayerSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;
    PokeParam *param;

    pokemon = *args;
    param = pokemon->mPokeParam;
    pokemon->FindPlayerInSightFromSelf(param->mSightRange << 0xc, 0, &pokemon->mRoamCenter,
                                       param->mTargetRadius << 0xc);
}

void HasHighRideScoreSyscall(void) {
    gSaveData.func_0205e3f8();
}

s32 SetPokemonAnimSyscall(struct PokemonValueSyscallArgs *args) {
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    pokemon->SetAnim(args->mValue, FALSE);
    return 0;
}

struct PokemonDistanceSyscallArgs {
    /* 00 */ CFieldWildPokemon *mPokemon;
    /* 04 */ s32 mPlayerIndex;
};

void GetPokemonDistanceToPlayerSyscall(struct PokemonDistanceSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    CActor *player;
    Vec2 *position;
    Vec2 *playerPosition;

    pokemon = args->mPokemon;
    player = GetFieldPlayer(args->mPlayerIndex);
    position = pokemon->GetPosition();
    playerPosition = player->GetPosition();
    ComputeApproxLength(playerPosition->mX - position->mX, playerPosition->mY - position->mY);
}

struct PokemonDirectionSyscallArgs {
    /* 00 */ CFieldWildPokemon *mPokemon;
    /* 04 */ s32 mPlayerIndex;
};

void GetPokemonAngleToPlayerSyscall(struct PokemonDirectionSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    CActor *player;
    Vec2 *position;
    Vec2 *playerPosition;

    pokemon = args->mPokemon;
    player = GetFieldPlayer(args->mPlayerIndex);
    position = pokemon->GetPosition();
    playerPosition = player->GetPosition();
    FX_Atan2Idx(playerPosition->mY - position->mY, playerPosition->mX - position->mX);
}

s32 GetPlayerXByIndexSyscall(s32 *args) {
    CActor *player;

    player = GetFieldPlayer(*args);
    return player->GetPosition()->mX;
}

s32 GetPlayerYByIndexSyscall(s32 *args) {
    CActor *player;

    player = GetFieldPlayer(*args);
    return player->GetPosition()->mY;
}

s32 GetPokemonXSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    return pokemon->GetPosition()->mX;
}

s32 GetPokemonYSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    return pokemon->GetPosition()->mY;
}

s32 SetPokemonTargetPlayerSyscall(struct PokemonTargetSyscallArgs *args) {
    args->mPokemon->mTargetPlayerIndex = args->mPlayerIndex;
    return 0;
}

s32 GetPokemonTargetPlayerSyscall(CFieldWildPokemon **args) {
    return (*args)->mTargetPlayerIndex;
}
