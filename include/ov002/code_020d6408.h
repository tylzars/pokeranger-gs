#pragma once

#include "System/BinaryFileLoadManage.h"
#include "Param/ParamTables.h"
#include "Actor/ActorDataCreate.h"
#include "EnvEffect/EnvEffectManage.h"

extern const s32 gPokemonScriptNumbers[];
extern FieldCollisionList gTargetBlockCollisions;
extern CFieldContext *gFieldContext;
extern struct FieldCollisionListTwin gTargetAreaCollisions;
extern FieldCollisionList gNpcCollisions;

void operator delete(void *block) throw();
s32 RandomBelow(s32 bound);
