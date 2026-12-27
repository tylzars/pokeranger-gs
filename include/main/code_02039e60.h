#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0202bfd0.h"
#include "main/code_02033348.h"

class IDrawableListener;
struct EnvEffectAnimRecord;
struct EnvEffectParamRecord;
class CEnvEffMassEmitter;
struct MassEmitterParticle;
struct MassEmitterSprite;
struct AlphaRampPreset;

class CEnvEffectWaterGameFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectWaterGameFilter();
    virtual ~CEnvEffectWaterGameFilter();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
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
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void Stop();
    virtual void InitParticles(s32 unused);
    virtual void SetupQuad();
    virtual void Advance();

    /* 3c8 */ struct Vec2 mCameraPosition;
};

extern const struct AlphaRampPreset gMassEmitterFadeInRamp;
