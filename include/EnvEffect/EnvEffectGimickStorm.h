#pragma once

#include "System/unk_plain_types.h"
#include "EnvEffect/EnvEffectManage.h"
#include "System/types.h"
#include "EnvEffect/EnvEffectLenzFlare.h"

class IDrawableListener;
struct EnvEffectAnimRecord;
struct ScaleAnim;
struct EnvEffectParamRecord;
struct AlphaRamp;
struct GimickStormParticle;
struct GimickStormSprite;
struct ZeroVector;

struct ZeroVector {
    ZeroVector() : mX(0), mY(0) {}

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

// CEnvEffectGimickStorm.mState
#define GIMICK_STORM_STATE_IDLE 0
#define GIMICK_STORM_STATE_START 1
#define GIMICK_STORM_STATE_RUN 2
#define GIMICK_STORM_STATE_FADE_OUT 3
#define GIMICK_STORM_STATE_DONE 4
class CEnvEffectGimickStorm : public CEnvEffectBase {
public:
    void InitParticles(s32 unused);
    CEnvEffectGimickStorm();
    virtual ~CEnvEffectGimickStorm();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void SetEffectId(s32 effectId);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    virtual void ResetWithEffectId(s32 effectId);
    BOOL AdvanceParticles();

    /* 0cc */ struct EnvEffectQuad mQuad;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mState;
    /* 0f0 */ s32 mUpdateFrames;
    /* 0f4 */ struct EnvEffectParamRecord *mParamRecord;
    /* 0f8 */ struct EnvEffectAnimRecord *mAnimRecord;
    /* 0fc */ s32 mUnusedFC;
    /* 100 */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 110 */ struct EnvEffectAnimRecord *mAnimRecords[4];
    /* 120 */ struct ScaleAnim mScaleAnim;
    /* 160 */ struct AlphaRamp mFadeInRamp;
    /* 16c */ struct AlphaRamp mFadeOutRamp;
    /* 178 */ u8 pad_178[0x4];
    /* 17c */ s32 mParticleCount;
    /* 180 */ s32 mUnused180;
    /* 184 */ s32 mWrapCheckFrames;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mViewX;
    /* 194 */ s32 mViewY;
    /* 198 */ struct GimickStormParticle *mParticles;
    /* 19c */ struct GimickStormSprite *mParticleSprites;
};

extern const struct ZeroVector gZeroVector;

struct AlphaRampPreset;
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
