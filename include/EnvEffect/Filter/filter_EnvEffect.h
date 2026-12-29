#pragma once

#include "System/unk_plain_types.h"
#include "EnvEffect/EnvEffectManage.h"
#include "EnvEffect/EnvEffectPrimTri.h"
#include "EnvEffect/EnvEffectMorpthPrimTri.h"
#include "EnvEffect/EnvEffect.h"

class IDrawableListener;
class CTexture;
class CEnvEffectFilterBase;

class CEnvEffectFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectFilter();
    virtual ~CEnvEffectFilter();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Stop();
    virtual void FadeIn(s32 frameCount);
    virtual void FadeOut(s32 frameCount);
    virtual void Advance();
};

class CEnvEffectSpot : public CEnvEffectBase {
public:
    void SetRectAndCenterPivot(s32 x, s32 y, s32 width, s32 height);
    CEnvEffectSpot();
    virtual ~CEnvEffectSpot();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual s32 GetEffectId();
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void SetPosition(struct Vec2 *position, s32 unused);
    virtual void SetScale(struct Vec2 *scale, s32 unused);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mPulseScaleOffset;
    /* 0ec */ s32 mScale;
    /* 0f0 */ s32 mUnusedF0;
    /* 0f4 */ u16 mPolygonId;
    /* 0f6 */ u8 pad_f6[0x2];
    /* 0f8 */ CTexture *mTextures[2];
    /* 100 */ struct TexturePalette *mTexturePalettes[2];
};

struct SnowParticle {
    /* 00 */ u16 mSwayIndex;
    /* 02 */ u16 mAlpha;
// set, never read
    /* 04 */ u16 mColor;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mScreenX;
    /* 0c */ s32 mScreenY;
    /* 10 */ s32 mSin;
    /* 14 */ s32 mCos;
    /* 18 */ s32 mX;
    /* 1c */ s32 mY;
    /* 20 */ s32 mVelocityX;
    /* 24 */ s32 mVelocityY;
    /* 28 */ struct TexAnim mTexAnim;
};

struct SnowSway {
    /* 0 */ u16 mAngle;
    /* 2 */ u16 mAnglePerCall;
    /* 4 */ s32 mOffsetX;
};

class CEnvEffectSnow : public CEnvEffMassPrimBase {
public:
    CEnvEffectSnow();
    virtual ~CEnvEffectSnow();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void FadeIn(s32 frameCount);
    virtual void FadeOut(s32 frameCount);
    virtual void InitParticles(s32 unused);
    virtual void SetupQuad();
    virtual void Advance();
    virtual void ResetWithEffectId(s32 effectId);

    /* 3c8 */ u8 pad_3c8[0x4];
    /* 3cc */ s32 mSwayCount;
    /* 3d0 */ struct SnowSway *mSways;
    /* 3d4 */ struct SnowParticle *mSnowParticles;
};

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
