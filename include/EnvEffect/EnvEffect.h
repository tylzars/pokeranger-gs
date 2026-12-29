#pragma once

#include "System/types.h"
#include "EnvEffect/EnvEffectEmitterBase.h"

struct ScaleAnim;
struct EnvEffectCorners;
struct ScaleAnimPreset;

struct EnvEffectAnimRecord {
    void InitScaleAnim(struct ScaleAnim *scaleAnim);
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mScaleX;
    /* 08 */ s32 mScaleY;
    /* 0c */ s32 mSpeed;
    /* 10 */ s32 mAcceleration;
    /* 14 */ s32 mMaxScaleX;
    /* 18 */ s32 mMinScaleX;
    /* 1c */ s32 mMaxScaleY;
    /* 20 */ s32 mMinScaleY;
    /* 24 */ u8 pad_24[0x4];
};

struct ScaleAnimPreset {
    /* 00 */ s32 mScaleX;
    /* 04 */ s32 mScaleY;
    /* 08 */ s32 mAcceleration;
    /* 0c */ s32 mSpeed;
    /* 10 */ s32 mMaxScaleX;
    /* 14 */ s32 mMinScaleX;
    /* 18 */ s32 mMaxScaleY;
    /* 1c */ s32 mMinScaleY;
    /* 20 */ s32 mAccelerationY;
    /* 24 */ s32 mSpeedY;
};

extern const struct EnvEffectCorners gNarrowTopCorners[1];

void InitScaleAnimFromPreset(const struct ScaleAnimPreset *preset, struct ScaleAnim *scaleAnim);

struct EnvEmitterSetup;
struct ZeroedEnvParticleSetup;

class CEnvEffectEmitterMap : public CEnvEffectEmitterBase {
public:
    CEnvEffectEmitterMap();
    virtual ~CEnvEffectEmitterMap();
    virtual s32 GetEffectId();
    virtual s32 GetInstanceIndex();
    virtual void Setup(struct EnvEmitterSetup *setup);
    virtual void SetupFromParams(class EnvEffectParams *params, struct ZeroedEnvParticleSetup *block);
    virtual void Release();
    virtual void Update(s32 frameCount);
    virtual void UpdateFrame();
    virtual void NopFirstEmitterHook();
    virtual void NopSecondEmitterHook();
    virtual void SetDrawOrder(s32 drawOrder);
    void SetupFromMapParams(class EnvEffectParams *params, struct ZeroedEnvParticleSetup *files);

    /* cc */ s32 mBurstCount;
    /* d0 */ s32 mNextPolygonId;
    /* d4 */ BOOL mHasForcedDrawOrder;
    /* d8 */ s32 mForcedDrawOrder;
    /* dc */ s16 mInterval;
    /* de */ s16 mBaseInterval;
    /* e0 */ s16 mIntervalSpread;
    /* e2 */ u8 pad_e2[0x2];
};

struct EnvEffectModelFile;
struct EnvEffectParamRecord;
class CTexture;
struct EnvEffectAnimRecord;
struct TexturePalette;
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
    /* 74 */ u8 pad_74[0x4];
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
