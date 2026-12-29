#pragma once

#include "Graphics/OamBuffer.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"

void *operator new(unsigned long size);

extern class CFieldStationedActorDataManage gFieldStationedActorDataManage;
extern class CFieldTargetObjectManage gFieldTargetObjectManage;
extern CFieldWildPokemonManage gFieldWildPokemonManage;
extern CFieldNpcManage gFieldNpcManage;
extern struct CFieldUpper gFieldUpper;

void RegisterPokemonSkillSyscalls();
