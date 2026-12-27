#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02055f40.h"
#include "main/code_020646d4.h"

class CActor;
class CFieldActor;
class CFieldPokemon;
class CFieldWildPokemon;
class CFieldWildPokemon;
struct Unk01ff8050B;
class CFieldWildPokemon;
struct PokemonScriptValueGetSyscallArgs;
struct PokemonScriptValueSetSyscallArgs;
struct PokemonPlacementSyscallArgs;
struct PokemonContactSyscallArgs;
struct PokemonShownSyscallArgs;
struct ActorAlphaSyscallArgs;
struct PokemonRunawayPointSyscallArgs;
struct PokemonMoveStateSyscallArgs;
struct ActorIconSyscallArgs;

struct PokemonScriptValueGetSyscallArgs {
    /* 0 */ class CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mIndex;
};

struct PokemonScriptValueSetSyscallArgs {
    /* 0 */ class CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mIndex;
    /* 8 */ s32 mValue;
};

struct PokemonPlacementSyscallArgs {
    /* 0 */ class CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mIndex;
};

struct PokemonContactSyscallArgs {
    /* 0 */ class CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mIsEnabled;
};

struct PokemonShownSyscallArgs {
    /* 0 */ class CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mIsShown;
};

struct ActorAlphaSyscallArgs {
    /* 0 */ class CActor *mActor;
    /* 4 */ s32 mAlpha;
};

struct PokemonRunawayPointSyscallArgs {
    /* 0 */ class CFieldWildPokemon *mPokemon;
    /* 4 */ s32 mPointIndex;
};

struct PokemonMoveStateSyscallArgs {
    /* 0 */ class CFieldPokemon *mPokemon;
    /* 4 */ s32 mShownMoveState;
};

struct ActorIconSyscallArgs {
    /* 0 */ class CFieldActor *mActor;
    /* 4 */ s32 mKind;
};

s32 GetMapIdSyscall(void);
s32 GetPokemonRoamRadiusSyscall(CFieldPokemon **args);
s32 GetPokemonTargetRadiusSyscall(CFieldPokemon **args);
s32 GetPokemonMoveSpeedSyscall(CFieldPokemon **args);
s32 GetPokemonTargetClearSpeedSyscall(CFieldPokemon **args);
s32 StartPokemonAfterTimerSyscall(CFieldWildPokemon **args);
s32 GetPokemonAfterTimerSyscall(CFieldWildPokemon **args);
BOOL IsPokemonMoveBlockedSyscall(CFieldPokemon **args);
s32 GetPokemonBehaviorSyscall(CFieldWildPokemon **args);
s32 GetPokemonScriptValueSyscall(struct PokemonScriptValueGetSyscallArgs *args);
s32 SetPokemonScriptValueSyscall(struct PokemonScriptValueSetSyscallArgs *args);
s32 GetPokemonPlacementValueSyscall(struct PokemonPlacementSyscallArgs *args);
s32 SetPokemonContactEnabledSyscall(struct PokemonContactSyscallArgs *args);
s32 DisablePokemonSyscall(CActor **args);
s32 SetPokemonShownSyscall(struct PokemonShownSyscallArgs *args);
s32 SetPokemonAlphaSyscall(struct ActorAlphaSyscallArgs *args);
s32 StartPokemonStreamTwinSyscall(CFieldPokemon **args);
void IsPlayerRideFinishingSyscall(s32 *args);
s32 GetPokemonBehaviorIndexSyscall(CFieldPokemon **args);
BOOL IsPokemonAnimEndedSyscall(CActor **args);
s32 StartPokemonActionSyscall(struct WildPokemonValueSyscallArgs *args);
s32 DisablePokemonLinkedTargetSyscall(CFieldWildPokemon **args);
s32 EnablePokemonLinkedTargetSyscall(CFieldWildPokemon **args);
void GetFramesPerUpdateSyscall(void);
s32 ShowPokemonBehaviorIconSyscall(CFieldPokemon **args);
s32 SetPokemonRunawayPointSyscall(struct PokemonRunawayPointSyscallArgs *args);
s32 SetPokemonShownMoveStateSyscall(struct PokemonMoveStateSyscallArgs *args);
s32 ShowPokemonIconKindSyscall(struct ActorIconSyscallArgs *args);
BOOL HasNoFieldMoveSkillSyscall(CFieldPokemon **args);
class CFieldPokemon *GetTargetClearPokemon(s32 index);
class CFieldTargetObject *GetTargetClearObject(void);
s32 NopTargetClearSyscall0(void);
s32 NopTargetClearSyscall1(void);
s32 NopTargetClearSyscall34(void);
void GetTargetNameNumberSyscall(void);
void GetTargetClearObjectIdSyscall(void);
s32 StartLinkedPokemonStreamSyscall(void);
s32 GetClearPokemonSpotDigitSyscall(s32 *args);
s32 NopTargetClearSyscall42(void);
s32 NopTargetClearSyscall43(void);
s32 SetTargetPointEffectSyscall(struct UnkS32x3 *args);
s32 NopTargetClearSyscall47(void);
s32 NopTargetClearSyscall48(void);
s32 SpawnTargetClearEffectSyscall(struct UnkS32x4 *args);
s32 SetClearEffectByteSyscall(s32 *args);
BOOL UpdateClearPokemonMovesSyscall(void);
s32 MoveFirstClearPokemonSyscall(s32 *args);
s32 SetClearPokemonFacingSyscall(struct Vec2 *args);
s32 SetClearSpotFacingSyscall(struct UnkS32x3 *args);
s32 RequestClearPokemonFacingSyscall(struct Vec2 *args);
s32 SetTargetClearMessageNameSyscall(struct Vec2 *args);
s32 StartTargetClearMessageSyscall(struct UnkS32x3 *args);
void IsTargetClearMessageActiveSyscall(void);
s32 CloseTargetClearMessageSyscall(void);
s32 SetTargetClearMessageParamSyscall(struct UnkS32x3 *args);

struct PokemonPlayerSyscallArgs;
struct WildPokemonValueSyscallArgs;
struct PokemonCollisionSyscallArgs;

/* script system calls */
s32 GetPlayerMapIdByIndexSyscall(s32 *args);
BOOL IsPlayerNearRoamCenterSyscall(struct PokemonPlayerSyscallArgs *args);
BOOL IsPlayerNearPokemonSyscall(struct PokemonPlayerSyscallArgs *args);
s32 MovePokemonToRoamCenterSyscall(struct WildPokemonValueSyscallArgs *args);
s32 GetRunawayPointSyscall(s32 *args);
s32 SetPokemonMapCollisionSyscall(struct PokemonCollisionSyscallArgs *args);
s32 GetRandomSyscall(s32 *args);
void IsPokemonOnScreenSyscall(CFieldPokemon **args);
s32 StopPokemonWithAnimSyscall(struct WildPokemonValueSyscallArgs *args);
class CActor *FindTargetClearScriptActor(u32 objectId);
s32 GetLinkedPokemonBrowserNumberSyscall(void);
s32 StartTargetShakeSyscall(struct UnkS32x3 *args);
s32 StartTargetHitShakeSyscall(struct UnkS32x3 *args);
s32 SetTargetHitScatterSyscall(struct Vec2 *args);
s32 SetHitScatterSecondPairSyscall(struct Vec2 *args);
s32 SetClearEffectSideOffsetSyscall(struct UnkS32x3 *args);
s32 MoveClearPokemonToTargetSyscall(struct UnkS32x4 *args);
s32 SetSecondClearSpotSyscall(struct UnkS32x3 *args);
s32 SetClearSpotFromTargetSyscall(struct UnkS32x3 *args);
s32 SetSecondClearSpotFromTargetSyscall(struct UnkS32x3 *args);
s32 SetClearSkillTargetPosSyscall(struct UnkS32x3 *args);

extern ScriptSyscallFunc gTargetClearSyscalls[57];
