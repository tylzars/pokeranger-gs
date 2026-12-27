#pragma once

#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203ce5c.h"

struct ScaleAnim;
struct AlphaRamp;
struct RoarParticle;
struct AlphaRampPreset;
struct ScaleAnimPreset;
class CEnvEffectMorpthPrimTri;

struct RoarParticle {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mDelayTimer;
    /* 06 */ u16 mLifeTimer;
    /* 08 */ u16 mPolygonId;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mX;
    /* 10 */ s32 mY;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mSin;
    /* 20 */ s32 mCos;
    /* 24 */ s32 mVelocityX;
    /* 28 */ s32 mVelocityY;
    /* 2c */ s32 mOffsetX;
    /* 30 */ s32 mOffsetY;
    /* 34 */ u8 pad_34[0x10];
    /* 44 */ struct AlphaRamp mFade;
    /* 50 */ struct ScaleAnim mScaleAnim;
};

extern const struct AlphaRampPreset gRoarCenterAlphaRamp;
extern const struct AlphaRampPreset gRoarOutwardAlphaRamp;
extern const struct ScaleAnimPreset gRoarCenterScaleAnim;
extern const struct ScaleAnimPreset gRoarOutwardScaleAnim;
extern const struct AlphaRampPreset gMorpthPrimTriAlphaRamps[];
