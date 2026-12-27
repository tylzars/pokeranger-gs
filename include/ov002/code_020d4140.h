#pragma once

#include "main/code_0200b4c0.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020e457c.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_020096fc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"

void *operator new(unsigned long a);

extern class CFieldStationedActorDataManage gFieldStationedActorDataManage;
extern class CFieldTargetObjectManage gFieldTargetObjectManage;
extern CFieldWildPokemonManage gFieldWildPokemonManage;
extern CFieldNpcManage data_ov002_02129960;
extern struct CFieldUpper data_ov002_02129980;

void RegisterPokemonSkillSyscalls();
