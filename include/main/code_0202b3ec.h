#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "matrix_4x3_basic_2.h"

class IDrawableListener;
struct EncounterParticleGroup;
struct EncounterParticle;
struct LenzFlareWork;
struct Vec3;
// EncounterParticle.mState
#define ENCOUNTER_PARTICLE_GROWING 0
#define ENCOUNTER_PARTICLE_FADING 1

struct EncounterParticle {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mDelayTimer;
    /* 08 */ u16 mState;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mAlpha;
    /* 10 */ s32 pad_10[1];
    /* 14 */ u16 mAngle;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mX;
    /* 1c */ s32 mY;
    /* 20 */ s32 mUnused20;
    /* 24 */ s32 mDriftSpeed;
    /* 28 */ s32 mOffsetX;
    /* 2c */ s32 mOffsetY;
    /* 30 */ s32 mVelocityY;
    /* 34 */ s32 mAccelerationYStep;
    /* 38 */ s32 mAccelerationY;
    /* 3c */ s32 pad_3c[3];
    /* 48 */ s32 mScaleX;
    /* 4c */ s32 mScaleY;
    /* 50 */ s32 pad_50[14];
    /* 88 */ struct ScaleAnim mScaleAnim;
    /* c8 */ struct AlphaRamp mFade;
};

struct EncounterParticleGroup {
    /* 0 */ u16 mUnused00;
    /* 2 */ u16 mDelayTimer;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mParticleCount;
    /* 8 */ struct EncounterParticle mParticles[4];
};

class CEnvEffectLenzFlare : public CEnvEffMassPrimBase {
public:
    void UpdateSingleFlareVisibility();
    CEnvEffectLenzFlare();
    virtual ~CEnvEffectLenzFlare();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *setupData);
    virtual void Update(u32 elapsed);
    virtual void Release();
    virtual void SetAngleX(s32 angle);
    virtual void SetAngleY(s32 angle);
    virtual void SetAngleZ(s32 angle);
    virtual void Start();
    virtual void Stop();
    virtual s32 SetLensFlareKind(s32 kind, s32 frames);
    virtual void InitParticles(s32 unused);
    virtual void SetupQuad();
    virtual void Advance();
    void UpdateAlphaLimit();

    /* 3c8 */ BOOL mHasStarted;
    /* 3cc */ BOOL mIsSingle;
    /* 3d0 */ BOOL mIsInView;
    /* 3d4 */ u8 pad_3d4[0xc];
    /* 3e0 */ s32 mKind;
    /* 3e4 */ s32 mUnused3E4;
    /* 3e8 */ s32 mUnused3E8;
    /* 3ec */ u16 mFlareAlpha;
    /* 3ee */ u8 pad_3ee[0x2];
    /* 3f0 */ s32 mUnused3F0;
    /* 3f4 */ s32 mFlareCount;
    /* 3f8 */ u8 pad_3f8[0xc];
    /* 404 */ s32 mSourceRoll;
    /* 408 */ s32 mSourceYaw;
    /* 40c */ s32 mSourcePitch;
    /* 410 */ s32 mUnused410;
    /* 414 */ s32 mUnused414;
    /* 418 */ u8 pad_418[0x4];
    /* 41c */ u16 mKindRed;
    /* 41e */ u16 mKindGreen;
    /* 420 */ u16 mKindBlue;
    /* 422 */ u8 pad_422[0x2];
    /* 424 */ s32 mLineRoll;
    /* 428 */ s32 mLineYaw;
    /* 42c */ s32 mLinePitch;
    /* 430 */ u8 pad_430[0x8];
    /* 438 */ s32 mSpread;
    /* 43c */ s32 mGoalSpread;
    /* 440 */ s32 mViewDot;
    /* 444 */ s32 mPrevViewDot;
    /* 448 */ s32 mUnused448;
    /* 44c */ u8 pad_44c[0x4];
    /* 450 */ s32 mUnused450;
    /* 454 */ s32 mUnused454;
    /* 458 */ s32 mUnused458;
    /* 45c */ MtxFx43 mLineMatrix;
    /* 48c */ Vec3 mSourcePoint;
    /* 498 */ MtxFx43 mSourceMatrix;
    /* 4c8 */ struct LenzFlareWork *mWork;
    /* 4cc */ u8 pad_4cc[0xc];
    /* 4d8 */ s32 mUnused4D8;
    /* 4dc */ u8 pad_4dc[0x4];
};

struct RainSprite {
    /* 00 */ u16 mAlpha;
    /* 02 */ u16 mUnused02;
    /* 04 */ u16 mTimer;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mScaleX;
    /* 14 */ s32 mScaleY;
    /* 18 */ s32 mSin;
    /* 1c */ s32 mCos;
    /* 20 */ s32 mPositionX;
    /* 24 */ s32 mPositionY;
    /* 28 */ s32 mVelocityX;
    /* 2c */ s32 mVelocityY;
    /* 30 */ struct TexAnim mTexAnim;
    /* 40 */ struct AlphaRamp mFade;
};

class CEnvEffectRain : public CEnvEffMassPrimBase {
public:
    void AddSplash(s32 screenX, s32 screenY);
    CEnvEffectRain();
    virtual ~CEnvEffectRain();
    virtual s32 SetupDraw(s32 baseDepth, struct Vec2 *viewPosition);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *setupData);
    virtual void Update(u32 elapsed);
    virtual void Release();
    virtual void FadeIn(s32 frameCount);
    virtual void FadeOut(s32 frameCount);
    virtual void InitParticles(s32 unused);
    virtual void SetupQuad();
    virtual void Advance();

    /* 3c8 */ u8 pad_3c8[0x10];
    /* 3d8 */ s32 mSplashCount;
    /* 3dc */ struct RainSprite *mDrops;
    /* 3e0 */ u16 mUnused3E0;
    /* 3e2 */ u16 mUnused3E2;
    /* 3e4 */ struct RainSprite *mSplashes;
};

extern const struct AlphaRampPreset gEncounterAlphaRamps[3];
extern const struct ScaleAnimPreset gEncounterScaleAnims[3];
extern const struct AlphaRampPreset gRainSplashFadeOutRamp;
