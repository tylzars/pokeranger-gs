#pragma once

#include "main/code_0200191c.h"
#include "main/code_0205f000.h"
#include "Actor/ActorDataCreate.h"
#include "main/code_02022580.h"

extern const s32 gPokemonScriptNumbers[];
extern FieldCollisionList gTargetBlockCollisions;
extern CFieldContext *gFieldContext;
extern struct FieldCollisionListTwin gTargetAreaCollisions;
extern FieldCollisionList gNpcCollisions;

void operator delete(void *block) throw();
s32 RandomBelow(s32 bound);
