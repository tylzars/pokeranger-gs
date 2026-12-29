#pragma once

#include "System/unk_plain_types.h"
#include "Script/TutorialSyscalls.h"

s32 StartScriptedModeSyscall(void);
s32 StartScriptedOnePichuSkillSyscall(void);
s32 AddCaptureDataPokemonSyscall(s32 *args);
s32 RequestCapturePokemonFilesSyscall(s32 *args);

// GetCapturePlayerSyscallArgs.mQuery, what a script asks about the capture players
#define PLAYER_SYSCALL_GET_PLAYER_COUNT 0
#define PLAYER_SYSCALL_GET_PLAYER 1
#define PLAYER_SYSCALL_PICK_DRAWING_PLAYER 2
#define PLAYER_SYSCALL_IS_PLAYER_PRESENT 3
#define PLAYER_SYSCALL_GET_TOUCH_X 4
#define PLAYER_SYSCALL_GET_TOUCH_Y 5
#define PLAYER_SYSCALL_GET_GAUGE_VALUE 6
#define PLAYER_SYSCALL_GET_COMBO_COUNT 7
#define PLAYER_SYSCALL_PICK_ASSISTING_PLAYER 8
#define PLAYER_SYSCALL_GET_ASSIST_X 9
#define PLAYER_SYSCALL_GET_ASSIST_Y 0xa
#define PLAYER_SYSCALL_GET_ASSIST_SCRIPT_VALUE 0xb
#define PLAYER_SYSCALL_GET_MAX_CHARGE_LEVEL 0xc
struct GetCapturePlayerSyscallArgs {
    /* 0 */ s32 mQuery;
    /* 4 */ s32 mPlayerIndex;
    /* 8 */ s32 mValueIndex;
};

/* script system calls */
s32 AddScriptedPartyPokemonSyscall(s32 *args);
s32 GetCapturePlayerSyscall(struct GetCapturePlayerSyscallArgs *args);

extern ScriptSyscallFunc gCapturePokemonPlayerSyscalls[2];
extern ScriptSyscallFunc gCaptureSyscalls[27];
