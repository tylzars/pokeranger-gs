#pragma once

#include "types.h"
#include "main/code_020646d4.h"

class CFieldWildPokemon;

struct Unk020108b8;
struct Unk01ff8050B;
struct PokemonActKindSyscallArgs;
struct PokemonAngleSyscallArgs;
struct PokemonValueSyscallArgs;
struct PokemonTargetSyscallArgs;
struct Unkov002_0211e608Z;

struct PokemonActKindSyscallArgs {
    /* 0 */ CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mNewActKind;
};

struct PokemonAngleSyscallArgs {
    /* 0 */ CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mAngle;
};

struct PokemonValueSyscallArgs {
    /* 0 */ CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mValue;
    /* 8 */ s32 mUnk_08;
};

struct PokemonTargetSyscallArgs {
    /* 0 */ struct Unkov002_0211e608Z *mPokemon;
    /* 4 */ s32 mPlayerIndex;
};

struct Unkov002_0211e608Z {
    /* 000 */ s32 pad_00[753];
    /* bc4 */ u8 mUnk_bc4;
};

s32 GetOtherScriptByteSyscall(void);
s32 ClearJumpPointNoButtonSyscall(void);
s32 GetRangerNetSaveByteSyscall(void);
s32 GetStoredMultiQuestStateSyscall(void);
s32 GetFieldPlayerCount(void);
class CFieldPlayer *GetFieldPlayer(s32 playerIndex);
s32 SetPokemonActKindSyscall(struct PokemonActKindSyscallArgs *args);
s32 GetPokemonActKindSyscall(CFieldWildPokemon **args);
s32 GetPokemonStartActKindSyscall(CFieldWildPokemon **args);
s32 SetPokemonFacingAngleSyscall(struct PokemonAngleSyscallArgs *args);
s32 GetPokemonFacingAngleSyscall(CFieldWildPokemon **args);
s32 StartPokemonWaitSyscall(struct PokemonValueSyscallArgs *args);
s32 StopPokemonSyscall(CFieldWildPokemon **args);
s32 StartPokemonWaitFacingSyscall(struct PokemonValueSyscallArgs *args);
s32 ShowPokemonIconSyscall(struct PokemonValueSyscallArgs *args);
void IsPokemonActionDoneSyscall(CFieldWildPokemon **args);
s32 StartPokemonAnimSequenceSyscall(CFieldWildPokemon **args);
s32 StartPokemonAimSyscall(CFieldWildPokemon **args);
s32 StartPokemonChargeSyscall(CFieldWildPokemon **args);
s32 JumpPokemonToPlayerSyscall(CFieldWildPokemon **args);
s32 StartPokemonJumpAttackSyscall(CFieldWildPokemon **args);
s32 StartPokemonRunawaySyscall(CFieldWildPokemon **args);
s32 StartPokemonFleeWatchSyscall(CFieldWildPokemon **args);
s32 StartPokemonWanderSyscall(CFieldWildPokemon **args);
s32 StartPokemonPlayerAngleAnimSyscall(CFieldWildPokemon **args);
s32 StartPokemonPlayerSkillSyscall(CFieldWildPokemon **args);
s32 StartPokemonAngleAnimSyscall(struct PokemonValueSyscallArgs *args);
s32 StartPokemonAngleSkillSyscall(struct PokemonValueSyscallArgs *args);
s32 StartPokemonFlyBySyscall(CFieldWildPokemon **args);
void FindPlayerInSightSyscall(CFieldWildPokemon **args);
void FindPlayerInNearSightSyscall(CFieldWildPokemon **args);
void FindPlayerInOtherSightSyscall(CFieldWildPokemon **args);
void FindNearestPlayerSyscall(CFieldWildPokemon **args);
void HasHighRideScoreSyscall(void);
s32 SetPokemonAnimSyscall(struct PokemonValueSyscallArgs *args);
s32 GetPlayerXByIndexSyscall(s32 *args);
s32 GetPlayerYByIndexSyscall(s32 *args);
s32 GetPokemonXSyscall(CFieldWildPokemon **args);
s32 GetPokemonYSyscall(CFieldWildPokemon **args);
s32 SetPokemonTargetPlayerSyscall(struct PokemonTargetSyscallArgs *args);
s32 GetPokemonTargetPlayerSyscall(CFieldWildPokemon **args);

struct PokemonMoveSyscallArgs;
struct PokemonDropSyscallArgs;
struct PokemonPointSyscallArgs;
struct PokemonFaceSyscallArgs;
struct PokemonDistanceSyscallArgs;
struct PokemonDirectionSyscallArgs;

/* script system calls */
s32 SetScriptByteSyscall(s32 *args);
s32 SetOtherScriptByteSyscall(s32 *args);
s32 SetRangerNetSaveByteSyscall(s32 *args);
s32 GetPokemonWaitFramesSyscall(CFieldWildPokemon **args, s32 argCount);
s32 MovePokemonSyscall(struct PokemonMoveSyscallArgs *args);
s32 ShortJumpPokemonSyscall(struct PokemonMoveSyscallArgs *args);
s32 DropPokemonToHeightSyscall(struct PokemonDropSyscallArgs *args);
s32 MovePokemonToPointSyscall(struct PokemonPointSyscallArgs *args);
s32 MovePokemonBySpeedSyscall(struct PokemonMoveSyscallArgs *args);
s32 FacePokemonToPlayerSyscall(struct PokemonFaceSyscallArgs *args);
s32 RoamOrWaitPokemonSyscall(CFieldWildPokemon **args, s32 argCount);
s32 JumpPokemonToPointSyscall(struct PokemonPointSyscallArgs *args);
s32 StartPokemonPointJumpAttackSyscall(struct PokemonPointSyscallArgs *args);
s32 StartPokemonPointAngleAnimSyscall(struct PokemonPointSyscallArgs *args);
s32 StartPokemonPointSkillSyscall(struct PokemonPointSyscallArgs *args);
void GetPokemonDistanceToPointSyscall(struct PokemonPointSyscallArgs *args);
void FindPlayerInSightAroundSelfSyscall(CFieldWildPokemon **args);
void FindPlayerInSightFromEffectSyscall(CFieldWildPokemon **args);
void GetPokemonDistanceToPlayerSyscall(struct PokemonDistanceSyscallArgs *args);
void GetPokemonAngleToPlayerSyscall(struct PokemonDirectionSyscallArgs *args);

extern ScriptSyscallFunc gWildPokemonSyscalls[90];

struct PokemonMoveSyscallArgs {
    /* 000 */ CFieldWildPokemon *mPokemon;
    /* 004 */ s32 mX;
    /* 008 */ s32 mY;
    /* 00c */ s32 mFramesOrSpeed;
};

struct PokemonPointSyscallArgs {
    /* 000 */ CFieldWildPokemon *mPokemon;
    /* 004 */ s32 mX;
    /* 008 */ s32 mY;
};
