#pragma once

#include "unk_plain_types.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"

typedef s32 (*FN)(...);

struct EnvEffectMaterial;
class CEnvEffectBase;

void BuildMaterial(CEnvEffectBase *a0, struct EnvEffectMaterial *a1);
