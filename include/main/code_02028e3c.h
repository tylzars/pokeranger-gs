#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02000b98.h"
#include "main/code_02025fc4.h"

class IDrawableListener;

typedef s32 (*FN)(...);

struct Unk02028f20Z;
struct Unk01ff8050B;
class EnvEffectManage;
struct EnvEffectMaterial;
struct EnvEffectPoint;
class CTexture;
struct EnvEffectQuad;
class EnvEffectCache;
struct EnvEffectModelFile;
struct AlphaRamp;
struct Unk020a1e78;
class CEnvEffectBase;

extern struct Unk020a1e78 data_020a29bc;

s32 IsEffectTextureLoaded(struct Unk02028f20Z *a0, s32 a1);
void BuildMaterial(CEnvEffectBase *a0, struct EnvEffectMaterial *a1);
