#pragma once

#include "System/unk_plain_types.h"

struct SkillLaunchAngles {
    /* 0 */ u16 mAngles[4];
};

struct SkillLaunchAngleTable {
    /* 00 */ SkillLaunchAngles mRows[9];
};

extern const SkillLaunchAngleTable gSkillLaunchAngleTable;
