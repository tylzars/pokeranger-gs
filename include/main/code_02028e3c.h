#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02000b98.h"
#include "main/code_02025fc4.h"

class IDrawableListener;

typedef s32 (*FN)(...);

struct Unk01ff8050B;
class EnvEffectManage;
struct EnvEffectMaterial;
struct EnvEffectPoint;
class CTexture;
struct EnvEffectQuad;
class EnvEffectCache;
struct EnvEffectModelFile;
struct AlphaRamp;
class CEnvEffectBase;

void BuildMaterial(CEnvEffectBase *a0, struct EnvEffectMaterial *a1);
