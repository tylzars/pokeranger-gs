#pragma once

#include "System/unk_plain_types.h"
#include "EnvEffect/EnvEffectManage.h"
#include "EnvEffect/EnvEffectPrimTri.h"

class IDrawableListener;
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
