#pragma once

#include "types.h"

typedef s32 (*Unk020c20cc)(s32 *a, s32 b);

extern Unk020c20cc gPokemonSkillSyscalls[2];
extern Unk020c20cc gBackupSyscalls[31];
extern Unk020c20cc gStubSaveSyscalls[31];
