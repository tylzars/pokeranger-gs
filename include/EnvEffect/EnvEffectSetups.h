#pragma once

#include "System/unk_plain_types.h"

struct EnvEffectPoint {
    EnvEffectPoint() {}
    EnvEffectPoint(const EnvEffectPoint &other) {
        EnvEffectPoint *self = this;
        s32 x = other.mX;
        s32 y = other.mY;
        self->mX = x;
        self->mY = y;
    }

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct Random32BitState {
    /* 0 */ u32 mValue;
    /* 4 */ u32 mMultiplier;
    /* 8 */ u32 mIncrement;
};

class CTexture;
struct TexturePalette;
struct EnvEffectParamRecord;
struct EnvEffectAnimRecord;
class CActor;

// EnvParticleSetup.mDrawOrder: the emit primitive sorts by its y position
#define ENV_PARTICLE_DRAW_ORDER_BY_Y 0xff
// The parameter block of CEnvEffectBase::Setup differs from effect to effect. This one is what the particle effects
// read.
struct EnvParticleSetup {
    /* 00 */ CTexture *mTexture;
    /* 04 */ struct TexturePalette *mTexturePalette;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ struct EnvEffectParamRecord *mParamRecord;
    /* 14 */ struct EnvEffectAnimRecord *mAnimRecord;
    /* 18 */ s32 mUnused18;
    /* 1c */ s32 mUnused1C;
    /* 20 */ s32 mUnused20;
    /* 24 */ u16 mUnused24;
    /* 26 */ u16 mUnused26;
// set to 0, only copied into members nothing reads
    /* 28 */ s32 mUnused28;
    /* 2c */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 3c */ struct EnvEffectAnimRecord *mAnimRecords[4];
    /* 4c */ u16 mUnused4C;
    /* 4e */ u16 mWeather;
    /* 50 */ CTexture *mTextures[4];
    /* 60 */ struct TexturePalette *mTexturePalettes[4];
    /* 70 */ u16 mUnused70;
    /* 72 */ u16 mUnused72;
    /* 74 */ s32 mEffectId __attribute__((aligned(4)));
    /* 78 */ s32 mUnused78;
    /* 7c */ s32 mUnused7C;
    /* 80 */ s16 mDrawOrder;
    /* 82 */ u16 mPolygonId;
    /* 84 */ class CActor *mActor;
    /* 88 */ u16 mColor;
};

// The block of CEnvEffectSpot.
struct SpotSetup {
    /* 00 */ CTexture *mTexture;
    /* 04 */ struct TexturePalette *mTexturePalette;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mWidth;
    /* 14 */ s32 mHeight;
// set to 0, only stored as a flag nothing reads
    /* 18 */ s32 mUnusedSpotFlag;
    /* 1c */ s32 mUnused1C;
    /* 20 */ s32 mAlpha;
    /* 24 */ CTexture *mPulseTexture;
    /* 28 */ struct TexturePalette *mPulseTexturePalette;
};

// The block of the screen filter effects.
struct FilterSetup {
    /* 00 */ CTexture *mTexture;
    /* 04 */ struct TexturePalette *mTexturePalette;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mWidth;
    /* 14 */ s32 mHeight;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mAlpha;
    /* 24 */ s32 mState;
    /* 28 */ s32 mEffectId;
    /* 2c */ s32 mScaleX;
    /* 30 */ s32 mScaleY;
    /* 34 */ s32 mColor;
    /* 38 */ CTexture *mSecondTexture;
    /* 3c */ struct TexturePalette *mSecondTexturePalette;
};

// The block of CEnvEffectEncounter.
struct EncounterSetup {
    /* 00 */ CTexture *mTexture;
    /* 04 */ struct TexturePalette *mTexturePalette;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mUnused10;
    /* 14 */ s32 mWidth;
    /* 18 */ s32 mHeight;
    /* 1c */ s32 mUnused1C;
    /* 20 */ s32 mPolygonIdOffset;
    /* 24 */ s32 mUnused24;
    /* 28 */ s32 mEffectId;
    /* 2c */ u8 pad_2c[8];
};

extern struct Random32BitState gRandContext;

static inline u16 RandGlobal16(u16 max) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    if (max == 0) {
        return gRandContext.mValue >> 16;
    }
    return (gRandContext.mValue >> 16) * max >> 16;
}

// MATH_Rand16: the context comes in as a pointer (one ldm of the three words)
static inline u16 RandFromContext16(struct Random32BitState *context, u16 max) {
    context->mValue = context->mMultiplier * context->mValue + context->mIncrement;
    if (max == 0) {
        return (u16) (context->mValue >> 16);
    } else {
        return (u16) (((context->mValue >> 16) * max) >> 16);
    }
}

// the same with an s32 maximum, narrowed once more (lsl #16, lsrs #16), and an s32 result (a cast to u16 shows as a
// shift pair, a comparison is signed)
static inline s32 RandFromContext16S32(struct Random32BitState *context, s32 max) {
    return RandFromContext16(context, max);
}
