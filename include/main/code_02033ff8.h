#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02033348.h"

class IDrawableListener;
struct EnvEffectMaterial;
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
    void SetRectAndCenterPivot(s32 a1, s32 a2, s32 width, s32 height);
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
