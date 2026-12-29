#pragma once

#include "Graphics/OamBuffer.h"
#include "Field/FieldCollisionLists.h"
#include "Field/Pokemon/FieldWildPokemonManage.h"
#include "Field/Map/FieldEventRect.h"

void *operator new(unsigned long size);

extern class CFieldStationedActorDataManage gFieldStationedActorDataManage;
extern class CFieldTargetObjectManage gFieldTargetObjectManage;
extern CFieldWildPokemonManage gFieldWildPokemonManage;
extern CFieldNpcManage gFieldNpcManage;
extern struct CFieldUpper gFieldUpper;

void RegisterPokemonSkillSyscalls();
