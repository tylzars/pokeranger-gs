#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"

class CActorEffectPokemonSkill;
class CPokemonSkill;

struct SkillLaunchAngles {
    /* 0 */ u16 mAngles[4];
};

struct SkillLaunchAngleTable {
    /* 00 */ SkillLaunchAngles mRows[9];
};

extern const SkillLaunchAngleTable gSkillLaunchAngleTable;
