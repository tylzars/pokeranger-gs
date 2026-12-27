#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e457c.h"

class CCapturePokemon;

struct EffectFadeSyscallArgs;
struct FieldSyscallArgs;

struct EffectFadeSyscallArgs {
    /* 0 */ s32 mIsFadeIn;
    /* 4 */ CCapturePokemon *mUnk_04;
};

s32 RemovePartyPokemonSyscall(struct Vec2 *args);
s32 RemovePartyObjectSyscall(s32 *args);
s32 EndPartyAbsorbSyscall(void);
s32 StartAvalancheSyscall(void);
s32 StopAvalancheSyscall(void);
s32 SetEffectPairParamsSyscall(struct FieldSyscallArgs *args);
s32 SwitchEffectPairSyscall(struct FieldSyscallArgs *args);
s32 StartEffectGroupSyscall(void);
s32 AddEffectAtSyscall(struct FieldSyscallArgs *args);
s32 RequestEffectFadeSyscall(struct EffectFadeSyscallArgs *args);
s32 StopEffectSyscall(s32 *args);
s32 SetEffectPositionSyscall(struct FieldSyscallArgs *args);
s32 SwitchEffectSyscall(struct FieldSyscallArgs *args);
s32 SetupEffectTextureSyscall(s32 *args);
s32 ResetEffectSpawnParamsSyscall(void);
s32 SetEffectSpawnScaleSyscall(struct FieldSyscallArgs *args);
s32 SpawnEffectWithParamsSyscall(struct FieldSyscallArgs *args);
s32 SetEffectSpawnTimingSyscall(struct FieldSyscallArgs *args);
s32 AddEffectInstanceAtSyscall(struct FieldSyscallArgs *args);
s32 StopEffectInstanceSyscall(struct FieldSyscallArgs *args);
s32 SetEffectDrawOrderSyscall(struct FieldSyscallArgs *args);
s32 SetEffectColorSyscall(struct FieldSyscallArgs *args);
s32 SetupEffectTextureDeferredSyscall(s32 *args);
s32 LoadEffectTextureSyscall(s32 *args);
void GetPokePortIdCountSyscall(void);
s32 RequestPartyPokemonSyscall(struct FieldSyscallArgs *args);
s32 UnloadMessageFileSyscall(s32 *args);
s32 RunScriptFunctionSyscall(char **args);
s32 RunScriptFunctionNoFadeSyscall(char **args);

/* script system calls */
s32 IsPartyAbsorbedSyscall(void);
s32 SpawnEffectGroupSyscall(struct UnkS32x3 *args);
s32 SpawnEffectBetweenSyscall(s32 *args);
s32 SpawnEffectFromActorSyscall(struct UnkS32x7 *args);
s32 SetEffectSpawnPointsSyscall(s32 *args);
s32 SetSpawnPointsFromEventActorSyscall(struct UnkS32x5 *args);
s32 AddActorEmitterSyscall(struct UnkS32x5 *args);
s32 RemoveActorEmitterSyscall(s32 *args);
s32 SpawnAngledEffectSyscall(struct UnkS32x4 *args);
void _syscall_debug_message_load(s32 *args);
