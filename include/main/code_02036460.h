#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02026a44.h"
#include "main/code_02033348.h"

class IDrawableListener;
class CTexture;

class CEnvEffectSnowFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectSnowFilter();
    virtual ~CEnvEffectSnowFilter();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Setup(void *a1);
    virtual void FadeIn(s32 a1);
    virtual void FadeOut(s32 a1);
    virtual void Advance();

    /* 148 */ s32 mScrollDistance;
    /* 14c */ s32 mScaleX;
    /* 150 */ s32 mScaleY;
};

class CEnvEvRecollection : public CEnvEffectFilterBase {
public:
    CEnvEvRecollection();
    virtual ~CEnvEvRecollection();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Setup(void *a1);
    virtual void Stop();
    virtual void Advance();

    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mScaleAnimFrames[2];
    /* 154 */ s32 mAlphaRampFrames[2];
    /* 15c */ s32 mScaleX;
    /* 160 */ s32 mScaleY;
    /* 164 */ CTexture *mTextures[2];
    /* 16c */ struct TexturePalette *mTexturePalettes[2];
    /* 174 */ struct AlphaRamp mAlphaRamps[2];
    /* 18c */ struct Unk020305c4B mScaleAnims[2];
};

class CEnvEffectPrimTriSurfaceWater : public CEnvEffectPrimTri {
public:
    CEnvEffectPrimTriSurfaceWater();
    virtual ~CEnvEffectPrimTriSurfaceWater();
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void Start();

    /* 154 */ s32 mUnk_154;
    /* 158 */ struct AlphaRamp mFlashRamp;
};
