#pragma once

#include "System/types.h"
#include "Commu/CommuDataManager.h"
#include "Param/ParamTables.h"

struct PokeParam;

s32 FindPokemonSkillIndex(s32 pokemonId, s32 numberOverride);
s32 GetLinkLevel(void);
