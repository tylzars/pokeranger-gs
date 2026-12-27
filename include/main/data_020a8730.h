#pragma once

#include "types.h"

typedef s32 (*ScriptSyscallFunc)(s32 *a, s32 b);

extern ScriptSyscallFunc gPokemonSkillSyscalls[2];
extern ScriptSyscallFunc gBackupSyscalls[31];
extern ScriptSyscallFunc gStubSaveSyscalls[31];
