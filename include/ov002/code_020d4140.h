#pragma once

#include "Graphics/OamBuffer.h"
#include "ov002/code_020d6408.h"
#include "Field/Pokemon/FieldWildPokemonManage.h"
#include "Field/Map/FieldEventRect.h"

void *operator new(unsigned long size);

extern class CFieldStationedActorDataManage gFieldStationedActorDataManage;
extern class CFieldTargetObjectManage gFieldTargetObjectManage;
extern CFieldWildPokemonManage gFieldWildPokemonManage;
extern CFieldNpcManage gFieldNpcManage;
extern struct CFieldUpper gFieldUpper;

void RegisterPokemonSkillSyscalls();
