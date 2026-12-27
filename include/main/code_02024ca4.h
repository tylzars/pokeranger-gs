#pragma once

#include "types.h"

struct EnvEffectModelFile;
struct EnvEffectParamRecord;
class CTexture;
struct EnvEffectAnimRecord;
struct TexturePalette;
struct Vec2;

// The block of CEnvEffectStormEdge.
struct StormEdgeSetup {
    /* 00 */ CTexture *mTexture;
    /* 04 */ struct TexturePalette *mTexturePalette;
    /* 08 */ struct EnvEffectModelFile *mPoints;
    /* 0c */ s32 mPointCount;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mPolygonId;
// set, never read
    /* 1c */ s32 mUnused1C;
    /* 20 */ u8 pad_20[0x50];
};

// The block of CEnvEffectAvalanche.
struct AvalancheSetup {
    /* 00 */ CTexture *mTexture;
    /* 04 */ struct TexturePalette *mTexturePalette;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ u8 pad_10[0x1c];
    /* 2c */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 3c */ struct EnvEffectAnimRecord *mAnimRecords[4];
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ CTexture *mTextures[4];
    /* 60 */ struct TexturePalette *mTexturePalettes[4];
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s32 mUnk_74 __attribute__((aligned(4)));
};

// The block of CEnvEffectStorm.
struct StormSetup {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mWidth;
    /* 18 */ s32 mHeight;
    /* 1c */ s32 mUnused1C;
    /* 20 */ s32 mPolygonIdOffset;
// set, never read
    /* 24 */ s32 mUnused24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ CTexture *mTexture;
    /* 30 */ struct TexturePalette *mTexturePalette;
// set, never read
    /* 34 */ CTexture *mSecondTexture;
// set, never read
    /* 38 */ struct TexturePalette *mSecondTexturePalette;
};

// The block of CEnvEffectStormSmoke.
struct StormSmokeSetup {
    /* 00 */ CTexture *mTexture;
    /* 04 */ struct TexturePalette *mTexturePalette;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mWidth;
    /* 18 */ s32 mHeight;
    /* 1c */ s32 mEffectId;
    /* 20 */ s32 mUnused20;
// set, never read
    /* 24 */ s32 mUnused24;
// set, never read
    /* 28 */ s32 mUnused28;
    /* 2c */ u8 pad_2c[0x4];
};
