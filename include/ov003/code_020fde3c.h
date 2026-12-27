#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020646d4.h"

s32 StartScriptedModeSyscall(void);
s32 StartScriptedOnePichuSkillSyscall(void);
s32 AddCaptureDataPokemonSyscall(s32 *args);
s32 RequestCapturePokemonFilesSyscall(s32 *args);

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
