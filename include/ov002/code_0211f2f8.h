#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_020646d4.h"

struct SetClearPokemonAnimSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mAnim;
};

s32 StartClearPokemonStreamsSyscall(void);
s32 UpdateClearPokemonStreamsSyscall(void);
s32 SetClearPokemonAnimSyscall(struct SetClearPokemonAnimSyscallArgs *args);
s32 StartClearPokemonSkillSyscall(s32 *args);
s32 StartClearPokemonExitSyscall(s32 args, s32 argCount, s32 extra);
s32 UpdateClearPokemonExitSyscall(void);
s32 StartClearFadeSyscall(s32 *args);
s32 DisableTargetSyscall(void);
s32 SetLinkedPokemonSortOffsetSyscall(s32 *args);
s32 DisableClearShadowSyscall(void);
s32 StopPlayerAndSetFacingSyscall(s32 *args);

struct MoveCameraToTargetSyscallArgs {
    /* 0 */ s32 mOffsetX;
    /* 4 */ s32 mOffsetY;
    /* 8 */ s32 mFrames;
};

struct MoveCameraToClearPokemonSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mOffsetX;
    /* 8 */ s32 mOffsetY;
    /* c */ s32 mFrames;
};

/* script system calls */
s32 MoveCameraTwinSyscall(struct TimedPositionSyscallArgs *args);
s32 MoveCameraToTargetSyscall(struct MoveCameraToTargetSyscallArgs *args);
BOOL IsCameraMovingTwinSyscall(void);
s32 MoveCameraToPlayerSyscall(void);
s32 MoveCameraToClearPokemonSyscall(struct MoveCameraToClearPokemonSyscallArgs *args);
s32 SetTargetAnimSyscall(s32 *args);
BOOL IsTargetAnimPlayingSyscall(void);
s32 RequestTargetJumpToOnSyscall(s32 *args);
s32 UpdateClearSkillSettleSyscall(void);
s32 ShowLinkedPokemonSyscall(void);
s32 UpdateLinkedPokemonAnimSyscall(void);
BOOL IsActorMissingOrDisabledSyscall(s32 *args);
s32 SendFieldSignalSyscall(s32 *args);
s32 GetStartMemberCountSyscall(void);
s32 GetOwnStartMemberIndexSyscall(void);

extern ScriptSyscallFunc gCommuSyscalls[8];
