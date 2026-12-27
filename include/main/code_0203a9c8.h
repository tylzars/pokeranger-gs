#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"

class IDrawableListener;
struct AlphaRamp;
struct EffectSprite;
struct EffectParticle;
struct AlphaRampPreset;

struct EffectSprite {
    /* 00 */ u16 mAlpha;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ BOOL mIsRotated;
    /* 10 */ u16 mAngle;
    /* 12 */ u16 mAnglePerCall;
    /* 14 */ u8 pad_14[0x38];
    /* 4c */ u16 mTexS;
    /* 4e */ u16 mTexT;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ struct AlphaRamp mFade;
};

struct EffectParticle {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mPolygonId;
    /* e */ u8 pad_0e[0x12];
    /* 20 */ struct ScaleAnim mScaleAnim;
};

class CEnvEffectPokemonTeleport : public CEnvEffMassPrimBase {
public:
    CEnvEffectPokemonTeleport();
    virtual ~CEnvEffectPokemonTeleport();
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

extern const struct AlphaRampPreset gTeleportSecondAlphaRamp;
extern const struct AlphaRampPreset gTeleportFirstAlphaRamp;
extern const struct ScaleAnimPreset gTeleportScaleAnims[2];
