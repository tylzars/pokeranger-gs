#pragma once

#include "Commu/Field/CommuFieldState.h"
#include "ov002/code_020d4140.h"
#include "Field/Object/FieldTargetObjectManage.h"
#include "ov002/code_02101bac.h"

extern CFieldTargetObjectManage gFieldTargetObjectManage;
extern CFieldNpcManage gFieldNpcManage;
extern CCommuPokemonManage gCommuPokemonManage;
extern CCommuWarpPointManage gCommuWarpPointManage;

void RegisterPokemonSkillSyscalls(void);
