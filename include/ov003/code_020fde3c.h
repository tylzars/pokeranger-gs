#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020646d4.h"

s32 StartScriptedModeSyscall(void);
s32 StartScriptedOnePichuSkillSyscall(void);
s32 AddCaptureDataPokemonSyscall(s32 *args);
s32 RequestCapturePokemonFilesSyscall(s32 *args);

/* script system calls */
s32 AddScriptedPartyPokemonSyscall(s32 *args);
s32 GetCapturePlayerSyscall(struct UnkS32x3 *args);

extern ScriptSyscallFunc gCapturePokemonPlayerSyscalls[2];
extern ScriptSyscallFunc gCaptureSyscalls[27];
