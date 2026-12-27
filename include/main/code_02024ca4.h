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
    /* 08 */ struct EnvEffectModelFile *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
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
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ CTexture *mUnk_2c;
    /* 30 */ struct TexturePalette *mUnk_30;
    /* 34 */ CTexture *mUnk_34;
    /* 38 */ struct TexturePalette *mUnk_38;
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
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x4];
};
