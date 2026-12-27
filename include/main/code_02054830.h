#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"

class CActorEffectPokemonSkill;
class CPokemonSkill;

struct Unk0209c49c {
    /* 0 */ u16 mUnk_00[4];
};

struct UnkStruct_0209c49c {
    /* 00 */ Unk0209c49c mUnk_00[9];
};

extern const UnkStruct_0209c49c gSkillLaunchAngleTable;
