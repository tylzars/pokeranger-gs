#pragma once

#include "System/unk_plain_types.h"
#include "EnvEffect/EnvEffectPrimTri.h"
#include "EnvEffect/EnvEfParamPrim.h"

class IDrawableListener;
class CEnvEffectVolcano;

struct VolcanoParticle;

class CEnvEffectRuinThunderFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectRuinThunderFilter();
    virtual ~CEnvEffectRuinThunderFilter();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Setup(void *data);
    virtual void Start();
    virtual void Advance();

    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mFlashDelayTimer;
};

class CEnvEffectVolcanoFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectVolcanoFilter();
    virtual ~CEnvEffectVolcanoFilter();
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

extern const struct AlphaRampPreset gVolcanoFadeOutRamp;
extern const struct AlphaRampPreset gRuinThunderStartFlashRamp;

struct VolcanoParticle {
    /* 00 */ u16 mAlpha;
// set, never read
    /* 02 */ u16 mColor;
    /* 04 */ u16 mFadeDelayTimer;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mPositionX;
    /* 14 */ s32 mPositionY;
    /* 18 */ s32 mVelocityX;
    /* 1c */ s32 mVelocityY;
    /* 20 */ struct TexAnim mTexAnim;
    /* 30 */ struct AlphaRamp mFade;
};

class CEnvEffectVolcano : public CEnvEffMassPrimBase {
public:
    CEnvEffectVolcano();
    virtual ~CEnvEffectVolcano();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    virtual void FadeIn(s32 frameCount);
    virtual void FadeOut(s32 frameCount);
    virtual void InitParticles(s32 isDelayed);
    virtual void SetupQuad();
    virtual void Advance();
    virtual void ResetWithEffectId(s32 effectId);
    void InitParticleFade(struct VolcanoParticle *particle, BOOL isDelayed);

// allocated and freed, never used
    /* 3c8 */ BOOL mIsErupting;
    /* 3cc */ s32 mUnused3CC;
    /* 3d0 */ u8 *mUnusedParticleBuffer;
    /* 3d4 */ struct VolcanoParticle *mVolcanoParticles;
};
