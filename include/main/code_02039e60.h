#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0202bfd0.h"
#include "main/code_02033348.h"

class IDrawableListener;
struct Unk020305c4;
struct EnvEffectParamRecord;
struct MassEmitterView;
struct MassEmitterParticleView;
struct MassEmitterSprite;
struct MassEmitterView;
struct Unk0209bdb8;

class CEnvEffectWaterGameFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectWaterGameFilter();
    virtual ~CEnvEffectWaterGameFilter();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Start();
    virtual void Stop();
    virtual void Advance();

    /* 148 */ s32 mScaleX;
    /* 14c */ s32 mScaleY;
    /* 150 */ s32 mScrollY;
};

class CEnvEffectEventSign : public CEnvEffMassPrimBase {
public:
    CEnvEffectEventSign();
    virtual ~CEnvEffectEventSign();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void Stop();
    virtual void InitParticles(s32 a1);
    virtual void func_v28();
    virtual void Advance();
};

extern const struct Unk0209bdb8 gMassEmitterFadeInRamp;

void AdvanceRadialState16(struct MassEmitterView *a0, struct MassEmitterParticleView *a1, struct MassEmitterSprite *a2);
void AdvanceRadialState18(struct MassEmitterView *a0, struct MassEmitterParticleView *a1, struct MassEmitterSprite *a2);
