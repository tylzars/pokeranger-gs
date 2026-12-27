#pragma once

#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02002150.h"
#include "main/code_02009000.h"
#include "main/code_02010000.h"
#include "main/code_02023f64.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408_types.h"
#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

extern const s32 gPokemonScriptNumbers[];
extern FieldCollisionList gTargetBlockCollisions;
extern CFieldContext *gFieldContext;
extern struct FieldCollisionListTwin gTargetAreaCollisions;
extern FieldCollisionList gNpcCollisions;

void operator delete(void *block) throw();
s32 RandomBelow(s32 bound);
