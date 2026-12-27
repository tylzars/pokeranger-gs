#pragma once

#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"

struct EnvEffectParamRecord;
class CEnvEffMassPrimBase;
struct ScaleAnim;
struct AlphaRamp;
struct GimickStormParticle;
struct GimickStormSprite;
struct AlphaRampPreset;
class CEnvEffMassPrimBase;
class CEnvEffectRain;
class CEnvEffectGimickStorm;
class CEnvEffectPrimTri;

struct GimickStormParticle {
    /* 00 */ BOOL mPresent;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct AlphaRamp mFade;
    /* 14 */ struct ScaleAnim mScaleAnim;
};

struct GimickStormSprite {
    /* 00 */ u16 mAlpha;
// set, never read
    /* 02 */ u16 mColor;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mScaleX;
    /* 10 */ s32 mScaleY;
    /* 14 */ s32 mPositionX;
    /* 18 */ s32 mPositionY;
    /* 1c */ s32 mVelocityX;
    /* 20 */ s32 mVelocityY;
};

extern const struct AlphaRampPreset gGimickStormFadeInRamp;
