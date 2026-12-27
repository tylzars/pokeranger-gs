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
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Stop();
    virtual void FadeIn(s32 a1);
    virtual void FadeOut(s32 a1);
    virtual void Advance();
};

class CEnvEffectSpot : public CEnvEffectBase {
public:
    void SetRectAndCenterPivot(s32 a1, s32 a2, s32 a3, s32 a4);
    CEnvEffectSpot();
    virtual ~CEnvEffectSpot();
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual s32 GetEffectId();
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void SetPosition(struct Vec2 *a1, s32 a2);
    virtual void SetScale(struct Vec2 *a1, s32 a2);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u16 mUnk_f4;
    /* 0f6 */ u8 pad_f6[0x2];
    /* 0f8 */ CTexture *mUnk_f8[2];
    /* 100 */ struct TexturePalette *mUnk_100[2];
};

struct Unk02034e8c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct TexAnim mUnk_28;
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
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void FadeIn(s32 a1);
    virtual void FadeOut(s32 a1);
    virtual void InitParticles(s32 a1);
    virtual void func_v28();
    virtual void Advance();
    virtual void ResetWithEffectId(s32 a1);

    /* 3d0 */ struct SnowSway *mSways;
    /* 3d4 */ struct Unk02034e8c *mUnk_3d4;
};
