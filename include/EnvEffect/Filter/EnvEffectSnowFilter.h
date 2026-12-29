#pragma once

#include "System/unk_plain_types.h"
#include "EnvEffect/EnvEffectMorpthPrimTri.h"
#include "EnvEffect/EnvEffectPrimTri.h"
#include "EnvEffect/EnvEffectAnimRecord.h"

class IDrawableListener;
class CTexture;

class CEnvEffectSnowFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectSnowFilter();
    virtual ~CEnvEffectSnowFilter();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Setup(void *data);
    virtual void FadeIn(s32 frameCount);
    virtual void FadeOut(s32 frameCount);
    virtual void Advance();

    /* 148 */ s32 mScrollDistance;
    /* 14c */ s32 mScaleX;
    /* 150 */ s32 mScaleY;
};

class CEnvEvRecollection : public CEnvEffectFilterBase {
public:
    CEnvEvRecollection();
    virtual ~CEnvEvRecollection();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Setup(void *data);
    virtual void Stop();
    virtual void Advance();

// set, never read
    /* 148 */ s32 mUnused148;
    /* 14c */ s32 mScaleAnimFrames[2];
    /* 154 */ s32 mAlphaRampFrames[2];
    /* 15c */ s32 mScaleX;
    /* 160 */ s32 mScaleY;
    /* 164 */ CTexture *mTextures[2];
    /* 16c */ struct TexturePalette *mTexturePalettes[2];
    /* 174 */ struct AlphaRamp mAlphaRamps[2];
    /* 18c */ struct ScaleAnim mScaleAnims[2];
};

class CEnvEffectPrimTriSurfaceWater : public CEnvEffectPrimTri {
public:
    CEnvEffectPrimTriSurfaceWater();
    virtual ~CEnvEffectPrimTriSurfaceWater();
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void Start();

    /* 154 */ s32 mUnused154;
    /* 158 */ struct AlphaRamp mFlashRamp;
};

extern const struct AlphaRampPreset gRecollectionAlphaRamps[2];
extern const struct ScaleAnimPreset gRecollectionScaleAnims[2];
extern const struct AlphaRampPreset gWaterGameFadeInRamp;
extern const struct AlphaRampPreset gWaterGameFadeOutRamp;
