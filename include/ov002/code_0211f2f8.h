#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020646d4.h"

s32 StartClearPokemonStreamsSyscall(void);
s32 UpdateClearPokemonStreamsSyscall(void);
s32 SetClearPokemonAnimSyscall(struct UnkS32x3 *args);
s32 StartClearPokemonSkillSyscall(s32 *args);
s32 StartClearPokemonExitSyscall(s32 args, s32 argCount, s32 extra);
s32 UpdateClearPokemonExitSyscall(void);
s32 StartClearFadeSyscall(s32 *args);
s32 DisableTargetSyscall(void);
s32 SetLinkedPokemonSortOffsetSyscall(s32 *args);
s32 DisableClearShadowSyscall(void);
s32 StopPlayerAndSetFacingSyscall(s32 *args);

/* script system calls */
s32 MoveCameraTwinSyscall(struct UnkS32x3 *args);
s32 MoveCameraToTargetSyscall(struct UnkS32x3 *args);
s32 IsCameraMovingTwinSyscall(void);
s32 MoveCameraToPlayerSyscall(void);
s32 MoveCameraToClearPokemonSyscall(struct UnkS32x4 *args);
s32 SetTargetAnimSyscall(s32 *args);
s32 IsTargetAnimPlayingSyscall(void);
s32 RequestTargetJumpToOnSyscall(s32 *args);
s32 UpdateClearSkillSettleSyscall(void);
s32 ShowLinkedPokemonSyscall(void);
s32 UpdateLinkedPokemonAnimSyscall(void);
s32 IsActorMissingOrDisabledSyscall(s32 *args);
s32 SendFieldSignalSyscall(s32 *args);
s32 GetStartMemberCountSyscall(void);
s32 GetOwnStartMemberIndexSyscall(void);

extern ScriptSyscallFunc gCommuSyscalls[8];
