#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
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
    /* 4 */ BOOL mIsShown;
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

struct SetTargetPointEffectSyscallArgs {
    /* 0 */ s32 mPointIndex;
    /* 4 */ s32 mEffectId;
};

struct SpawnTargetClearEffectSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mOffsetX;
    /* 8 */ s32 mOffsetY;
    /* c */ s32 mDelay;
};

struct IndexedAngleSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mAngle;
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
s32 SetTargetPointEffectSyscall(struct SetTargetPointEffectSyscallArgs *args);
s32 NopTargetClearSyscall47(void);
s32 NopTargetClearSyscall48(void);
s32 SpawnTargetClearEffectSyscall(struct SpawnTargetClearEffectSyscallArgs *args);
s32 SetClearEffectByteSyscall(s32 *args);
BOOL UpdateClearPokemonMovesSyscall(void);
s32 MoveFirstClearPokemonSyscall(s32 *args);
s32 SetClearPokemonFacingSyscall(struct IndexedAngleSyscallArgs *args);
s32 SetClearSpotFacingSyscall(struct IndexedAngleSyscallArgs *args);
s32 RequestClearPokemonFacingSyscall(struct IndexedAngleSyscallArgs *args);
s32 SetTargetClearMessageNameSyscall(struct MessageIndexSyscallArgs *args);
s32 StartTargetClearMessageSyscall(struct BoxMessageSyscallArgs *args);
void IsTargetClearMessageActiveSyscall(void);
s32 CloseTargetClearMessageSyscall(void);
s32 SetTargetClearMessageParamSyscall(struct IndexedValueSyscallArgs *args);

struct PokemonPlayerSyscallArgs;
struct WildPokemonValueSyscallArgs;
struct PokemonCollisionSyscallArgs;

struct TargetShakeSyscallArgs {
    /* 0 */ s32 mAmplitude;
    /* 4 */ s32 mTimer;
    /* 8 */ s32 mDirection;
};

struct SetClearEffectSideOffsetSyscallArgs {
    /* 0 */ s32 mSide;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

struct MoveClearPokemonToTargetSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mOffsetX;
    /* 8 */ s32 mOffsetY;
    /* c */ s32 mUnused;
};

struct IndexedOffsetSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mOffsetX;
    /* 8 */ s32 mOffsetY;
};

struct SetTargetHitScatterSyscallArgs {
    /* 0 */ s32 mAxes;
    /* 4 */ s32 mRange;
};

struct SetHitScatterSecondPairSyscallArgs {
    /* 0 */ s32 mFirst;
    /* 4 */ s32 mSecond;
};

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
s32 StartTargetShakeSyscall(struct TargetShakeSyscallArgs *args);
s32 StartTargetHitShakeSyscall(struct TargetShakeSyscallArgs *args);
s32 SetTargetHitScatterSyscall(struct SetTargetHitScatterSyscallArgs *args);
s32 SetHitScatterSecondPairSyscall(struct SetHitScatterSecondPairSyscallArgs *args);
s32 SetClearEffectSideOffsetSyscall(struct SetClearEffectSideOffsetSyscallArgs *args);
s32 MoveClearPokemonToTargetSyscall(struct MoveClearPokemonToTargetSyscallArgs *args);
s32 SetSecondClearSpotSyscall(struct IndexedPositionSyscallArgs *args);
s32 SetClearSpotFromTargetSyscall(struct IndexedOffsetSyscallArgs *args);
s32 SetSecondClearSpotFromTargetSyscall(struct IndexedOffsetSyscallArgs *args);
s32 SetClearSkillTargetPosSyscall(struct IndexedOffsetSyscallArgs *args);

extern ScriptSyscallFunc gTargetClearSyscalls[57];
