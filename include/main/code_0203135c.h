#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"

class IDrawableListener;
struct EnvEffectAnimRecord;
struct EnvEffectParamRecord;
struct AvalancheParticle;
struct AvalancheSprite;
struct AvalancheTrail;
struct AlphaRampPreset;

struct AvalancheParticle {
    /* 00 */ s32 mStartDelayTimer;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mTrailFrames;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnused0C;
    /* 10 */ s32 mFallDistance;
    /* 14 */ s32 mFallDistanceLimit;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ struct Vec2 mVelocity;
    /* 28 */ struct Vec2 mAcceleration;
    /* 30 */ struct TexAnim mTexAnim;
    /* 40 */ u8 pad_40[0x4c];
};

struct AvalancheSprite {
    /* 00 */ BOOL mPresent;
    /* 04 */ s32 mPolygonId;
    /* 08 */ u16 mAlpha;
// set, never read
    /* 0a */ u16 mColor;
    /* 0c */ s32 mX;
    /* 10 */ s32 mY;
    /* 14 */ s32 mScaleX;
    /* 18 */ s32 mScaleY;
    /* 1c */ struct Vec2 mPosition;
    /* 24 */ u8 pad_24[0x8];
};

struct AvalancheTrail {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mFadeDelayTimer;
    /* 08 */ u8 pad_08[0x18];
    /* 20 */ struct Vec2 mVelocity;
    /* 28 */ struct Vec2 mAcceleration;
    /* 30 */ u8 pad_30[0x10];
    /* 40 */ struct AlphaRamp mFade;
    /* 4c */ struct ScaleAnim mScaleAnim;
};

// CEnvEffectAvalanche.mState
#define AVALANCHE_STATE_IDLE 0
#define AVALANCHE_STATE_START 1
#define AVALANCHE_STATE_FALL 2
#define AVALANCHE_STATE_FALL_DONE 3
#define AVALANCHE_STATE_STOP 4
#define AVALANCHE_STATE_FADE_OUT 5
#define AVALANCHE_STATE_DONE 6
class CEnvEffectAvalanche : public CEnvEffectBase {
public:
    void InitParticlesAndTrails();
    CEnvEffectAvalanche();
    virtual ~CEnvEffectAvalanche();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    virtual void ResetWrapper();
    void DrawParticles(s32 first, s32 end);
    void DrawTrails();
    void AdvanceParticlesAndTrails();
    s32 AddTrail(s32 particleIndex, s32 a2, s32 a3);

    /* 0cc */ struct EnvEffectQuad mQuad;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mFallDistance;
    /* 0f0 */ s32 mFallSpeed;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ s32 mState;
    /* 0fc */ s32 mUpdateFrames;
    /* 100 */ u8 pad_100[0x8];
    /* 108 */ s32 mUnused108;
    /* 10c */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 11c */ struct EnvEffectAnimRecord *mAnimRecords[4];
    /* 12c */ CTexture *mTextures[4];
    /* 13c */ struct TexturePalette *mTexturePalettes[4];
    /* 14c */ u8 pad_14c[0x40];
    /* 18c */ struct TexAnim mTexAnim;
    /* 19c */ u8 pad_19c[0x30];
    /* 1cc */ struct AlphaRamp mFade;
    /* 1d8 */ u8 pad_1d8[0x4];
    /* 1dc */ s32 mParticleCount;
    /* 1e0 */ struct AvalancheParticle *mParticles;
    /* 1e4 */ struct AvalancheSprite *mParticleSprites;
    /* 1e8 */ struct EnvEffectMaterial mUntexturedMaterial;
    /* 20c */ struct EnvEffectQuad mUntexturedQuad;
    /* 228 */ struct EnvEffectMaterial mTrailMaterial;
    /* 24c */ struct EnvEffectQuad mTrailQuad;
    /* 268 */ struct AvalancheTrail *mTrails;
    /* 26c */ struct AvalancheSprite *mTrailSprites;
};

extern const struct AlphaRampPreset gAvalancheFadeOutRamp;
