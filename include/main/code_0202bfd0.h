#pragma once

#include "types.h"
#include "main/code_02025fc4.h"

struct LenzFlareWork;
struct LenzFlareAxis;
struct AlphaRampPreset;
class CEnvEffectLenzFlare;

struct LenzFlareAxis {
    /* 0 */ s32 mComponents[3];
};

struct LenzFlareSprite {
    /* 00 */ Vec3 mPosition;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u16 mAlpha;
    /* 1a */ u16 mColor;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mMaterialIndex;
    /* 28 */ s32 mPolygonId;
    /* 2c */ s32 mX;
    /* 30 */ s32 mY;
    /* 34 */ s32 mScale;
// set, never read
    /* 38 */ s32 mUnused38;
    /* 3c */ s32 mBaseScale;
    /* 40 */ u8 pad_40[0x8];
    /* 48 */ s32 mBaseDistance;
    /* 4c */ s32 mDistance;
    /* 50 */ struct ScaleAnim mScaleAnim;
    /* 90 */ struct AlphaRamp mFade;
};

struct LenzFlareWork {
// set, never read
    /* 000 */ u16 mUnused00;
// set, never read
    /* 002 */ u16 mUnused02;
// set, never read
    /* 004 */ u16 mUnused04;
    /* 006 */ u8 pad_06[0x2];
    /* 008 */ struct LenzFlareSprite mSprites[11];
    /* 6bc */ u8 pad_6bc[0x2];
    /* 6be */ u16 mDimLevel;
    /* 6c0 */ u16 mHiddenFrames;
    /* 6c2 */ u16 mAlphaLimit;
// set, never read
    /* 6c4 */ u16 mUnused6C4;
};

struct AlphaRampPreset {
    /* 0 */ u16 mMode;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s16 mLevel;
    /* 6 */ s16 mLevelPerFrame;
    /* 8 */ s16 mGoalLevel;
};

extern "C" s32 MTX_Identity43_(void *matrix, ...);
extern "C" void MTX_Identity44_(void *matrix);
extern "C" s32 MTX_RotX43_(void *matrix, s32 sine, s32 cosine);
extern "C" s32 MTX_RotY43_(void *matrix, s32 sine, s32 cosine);
extern "C" s32 MTX_RotZ43_(void *matrix, s32 sine, s32 cosine);
extern const struct LenzFlareAxis gLenzFlareNegZAxis;

extern const u16 gLenzFlareKindColors[6][3];
