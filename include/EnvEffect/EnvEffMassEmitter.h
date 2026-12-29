#pragma once

#include "System/unk_plain_types.h"
#include "EnvEffect/EnvEfParamPrim.h"
#include "EnvEffect/EnvEffectLenzFlare.h"
#include "EnvEffect/EnvEffectManage.h"
#include "matrix_4x3.h"
#include "Graphics/OamBuffer.h"

struct EnvEffectParamRecord;

class IDrawableListener;
struct MassEmitterSprite;
struct MassEmitterSetup;
struct MassEmitterParticle;
struct EnvEffectModelFile;
struct AlphaRampPreset;
struct ScaleAnimPreset;

struct MassEmitterSprite {
    /* 00 */ u16 mAlpha;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mMaterialIndex;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mPivotOffsetX;
    /* 14 */ s32 mPivotOffsetY;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mSin;
    /* 34 */ s32 mCos;
    /* 38 */ struct Vec2 mPosition;
    /* 40 */ u8 pad_40[0x8];
    /* 48 */ struct TexAnim mTexAnim;
    /* 58 */ struct ScaleAnim mScaleAnim;
    /* 98 */ struct AlphaRamp mFade;
};

struct MassEmitterSetup {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ u8 pad_08[0x14];
    /* 1c */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 2c */ struct EnvEffectAnimRecord *mAnimRecords[4];
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ CTexture *mTextures[4];
    /* 50 */ struct TexturePalette *mTexturePalettes[4];
    /* 60 */ u16 mTiltDegrees;
    /* 62 */ u8 pad_62[0x2];
    /* 64 */ s32 mEffectId;
    /* 68 */ u8 mPartParticleCount;
    /* 69 */ u8 mPartCapacity;
    /* 6a */ u8 mKind;
    /* 6b */ u8 mStartDelay;
    /* 6c */ u16 mRadius;
    /* 6e */ u16 mMaxRadius;
    /* 70 */ s16 mAnglePerCall;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ s32 mAnglePerParticle;
    /* 78 */ s16 mStartAngle;
    /* 7a */ u16 mEndAngle;
    /* 7c */ u8 pad_7c[0x8];
    /* 84 */ u16 mVelocityAngle;
    /* 86 */ u16 mLifeFrameCount;
    /* 88 */ u16 mPolygonId;
    /* 8a */ u8 mDelayMin;
    /* 8b */ u8 mDelayRange;
    /* 8c */ s32 mSpeed;
    /* 90 */ s32 mRadiusPerCall;
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ s16 mAreaOffsetX;
    /* a2 */ s16 mAreaOffsetY;
    /* a4 */ s16 mAreaWidth;
    /* a6 */ s16 mAreaHeight;
    /* a8 */ u8 pad_a8[0x10];
    /* b8 */ struct EnvEffectModelFile *mPointFile;
    /* bc */ s32 mUnusedBC;
};

// MassEmitterParticle.mDelayTimer: the scale animation is shrinking and its end is awaited
#define MASS_PARTICLE_DELAY_SHRINKING 0xff

// The motion record of one particle of CEnvEffMassEmitter.
struct MassEmitterParticle {
    /* 00 */ s32 mPositionX;
    /* 04 */ s32 mPositionY;
    /* 08 */ s32 mStartPositionX;
    /* 0c */ s32 mStartPositionY;
    /* 10 */ struct Vec2 mOffset;
    /* 18 */ s32 mVelocityX;
    /* 1c */ s32 mVelocityY;
    /* 20 */ struct Vec2 mDriftOffset;
    /* 28 */ s32 mDriftVelocityX;
    /* 2c */ s32 mDriftVelocityY;
    /* 30 */ s32 mPixelX;
    /* 34 */ s32 mPixelY;
    /* 38 */ u16 mDriftAngle;
    /* 3a */ u16 mIsFading;
    /* 3c */ u16 mTiltDegrees;
    /* 3e */ u8 pad_3e[0x2];
// mDelayTimer: counted down before a restart or a spawn; states 0 and 9 keep 0xff in it, state 17 counts it up
    /* 40 */ u8 mDelayTimer;
    /* 41 */ u8 mState;
    /* 42 */ u8 mDelayMin;
    /* 43 */ u8 mDelayRange;
// mSpinAngle: the sprite's own angle in states 1 and 12, an interval in states 10 and 17, else a lap count of 0 to
// 2
    /* 44 */ u16 mSpinAngle;
    /* 46 */ u16 mAngle;
    /* 48 */ u16 mEndAngle;
    /* 4a */ s16 mStartAngle;
// set, never read
    /* 4c */ u16 mAnglePerParticle;
    /* 4e */ s16 mStartRadius;
    /* 50 */ s16 mBaseRadius;
    /* 52 */ s16 mMaxRadius;
    /* 54 */ s32 mRadius;
    /* 58 */ s32 mRadiusPerCall;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mSpeed;
    /* 64 */ s16 mAnglePerCall;
    /* 66 */ u16 mPointIndex;
    /* 68 */ u16 mTimer;
    /* 6a */ u16 mLifeFrameCount;
    /* 6c */ BOOL mKeepsScaleAnim;
// set, never read
    /* 70 */ BOOL mHasStarted;
    /* 74 */ s16 mAimOffsetY;
    /* 76 */ u16 mRadialDelayRange;
    /* 78 */ s16 mAreaOffsetX;
    /* 7a */ s16 mAreaOffsetY;
    /* 7c */ s16 mAreaWidth;
    /* 7e */ s16 mAreaHeight;
};
// CEnvEffMassEmitter.mKind, also MassEmitterSetup.mKind
#define EMITTER_KIND_ORBIT 1
#define EMITTER_KIND_SPINNING 2
#define EMITTER_KIND_ORBIT_CHANGING_SCALE 3
#define EMITTER_KIND_AREA 4
#define EMITTER_KIND_POINTS 5
#define EMITTER_KIND_CONVERGE 6
#define EMITTER_KIND_BURST 7
#define EMITTER_KIND_DIMMABLE_FLASHING_ORBIT 8
#define EMITTER_KIND_FAST_CONVERGE 0xa
#define EMITTER_KIND_FAINT_CONVERGE 0xb
#define EMITTER_KIND_FLASHING_ORBIT 0xc
#define EMITTER_KIND_RADIAL_AIM_UP 0xd
#define EMITTER_KIND_RADIAL_AIM_64 0xe
#define EMITTER_KIND_RADIAL_AIM_64_TWIN 0xf
#define EMITTER_KIND_RADIAL_AIM_32 0x10
#define EMITTER_KIND_CONVERGE_TWIN 0x84

class CEnvEffMassEmitter : public CEnvEffMassPrimBase {
public:
    void SetupParticles(struct MassEmitterSetup *setup);
    void SetupPartMaterialAndQuad(s32 part, struct EnvEffectParamRecord *record);
    CEnvEffMassEmitter();
    virtual ~CEnvEffMassEmitter();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void SetPosition(struct Vec2 *position, s32 unused);
    virtual void Start();
    virtual void Stop();
    virtual void FadeIn(s32 frameCount);
    virtual void FadeOut(s32 frameCount);
    virtual void InitParticles(s32 unused);
    virtual void SetupQuad();
    virtual void Advance();
    void InitParticleBuffers();
    void AdvanceOrbitParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceFastOrbitParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceGrowingOrbitParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceSpinningParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceAreaParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void PlaceParticleAtPoint(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void ShowParticleAtPoint(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceFallingParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceSlowConvergeParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceFastConvergeParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceFaintConvergeParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceBurstParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceFlashingOrbitParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceGrowingFlashingOrbitParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceRadialParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);
    void AdvanceFadingRadialParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite);

    /* 3c8 */ u8 pad_3c8[0x10];
    /* 3d8 */ u8 mKind;
    /* 3d9 */ u8 mTexAnimInterval;
    /* 3da */ u8 pad_3da[0x2];
    /* 3dc */ s32 mPartCapacities[4];
    /* 3ec */ s32 mPartParticleCounts;
    /* 3f0 */ u8 pad_3f0[0x10];
    /* 400 */ s32 mUnused400;
    /* 404 */ s32 mUnused404;
    /* 408 */ u8 pad_408[0x10];
    /* 418 */ struct MassEmitterParticle *mCurrentParticles;
    /* 41c */ struct MassEmitterSprite *mCurrentSprites;
    /* 420 */ u8 pad_420[0x4];
    /* 424 */ struct PointS16 *mPoints;
    /* 428 */ struct MassEmitterParticle *mPartParticles;
    /* 42c */ u8 pad_42c[0xc];
    /* 438 */ struct MassEmitterSprite *mPartSprites;
    /* 43c */ u8 pad_43c[0xc];
};

extern const struct AlphaRampPreset gMassEmitterFallFadeRamp;
extern const struct AlphaRampPreset gMassEmitterStopFadeRamp;
extern const struct ScaleAnimPreset gMassEmitterOrbitStopScaleAnim;
extern const struct ScaleAnimPreset gMassEmitterFlashingStopScaleAnim;
extern const struct AlphaRampPreset gMassEmitterBrightenRamp;
extern const struct AlphaRampPreset gMassEmitterDimRamp;

extern const struct AlphaRampPreset gMassEmitterFadeOutRamp;

// turns `a` by `b` degrees and adds the point of a1: the pair comes in by value (its copy is the dead 8 bytes on the
// stack)
static inline void SetOrbitPosition(Vec2 *position, struct MassEmitterParticle *particle, Vec2 offset, s32 degrees) {
    struct Vec3 offsetVec;
    struct Vec3 turnedOffset;
    MtxFx43 rotation;

    offsetVec.x = offset.mX;
    offsetVec.y = 0;
    offsetVec.z = offset.mY;
    MTX_Identity43_(&rotation);
    degrees <<= 0xc;
    MTX_RotX43_(&rotation, FX_SinCosTable_[DEG_TO_ANGLE(degrees) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(degrees) >> 4 << 1) + 1]);
    MTX_MultVec43(&offsetVec, &rotation, &turnedOffset);
    s32 y = particle->mPositionY + turnedOffset.z;
    position->mX = particle->mPositionX + turnedOffset.x;
    position->mY = y;
}

extern const struct AlphaRampPreset gMassEmitterFastestFadeRamp;

extern const struct AlphaRampPreset gMassEmitterFastFadeRamp;
