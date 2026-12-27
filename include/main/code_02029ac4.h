#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "code_020697b0.h"
#include "cache_flush_and_invalidate.h"

class IDrawableListener;
class EnvEffectCache;
class EnvEffectCache;
struct FlyBoostRay;
struct PaletteCrossFade;

class CCapturePokemon;
class CCapturePokemonState;
struct FlyBoostRay {
    /* 00 */ u8 mFrameIndex;
// set, never read
    /* 01 */ u8 mUnused01;
    /* 02 */ u16 mDelayTimer;
    /* 04 */ u16 mRadius;
    /* 06 */ u16 mAngle;
    /* 08 */ u16 mLength;
    /* 0a */ u16 mAlpha;
    /* 0c */ u16 mUnused0C;
// never used: only copied into FlyBoostTriangle::mColor
    /* 0e */ u16 mColor;
};

struct FlyBoostTriangle {
    /* 00 */ struct PointS16 mVertices[3];
// set, never read
    /* 0c */ u16 mUnused0C;
    /* 0e */ u16 mAlpha;
// set, never read
    /* 10 */ u16 mColor;
};

// Thin triangles that move out from the screen center
class CEnvEffectFlyBoost : public CEnvEffectBase {
public:
    void ResetRay(s32 index);
    CEnvEffectFlyBoost();
    virtual ~CEnvEffectFlyBoost();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual s32 GetEffectId();
    virtual void Reset();
    virtual void Update(u32 elapsed);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    virtual void ResetWithEffectId(s32 effectId);
    void BuildTriangle(struct FlyBoostRay *ray, struct FlyBoostTriangle *triangle);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mFlyBoostEffectId;
    /* 0ec */ s32 mRayCount;
    /* 0f0 */ s32 mTriangleCount;
// set, never read
    /* 0f4 */ s32 mUnusedF4;
// set, never read
    /* 0f8 */ s32 mUnusedF8;
    /* 0fc */ u8 pad_fc[0x2];
    /* 0fe */ u16 mStartRadius;
    /* 100 */ s32 mAnglePerRay;
    /* 104 */ struct FlyBoostRay *mRays;
    /* 108 */ struct FlyBoostTriangle *mTriangles;
};

struct PaletteColorBits {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
};

union PaletteColor {
    u16 raw;
    struct PaletteColorBits bits;
};

// Fades 16 palette colors to another palette and transfers them to VRAM
struct PaletteCrossFade {
    PaletteCrossFade();
    ~PaletteCrossFade();
    void Update(s32 frames);
    void StartFade(s32 fromIndex, s32 toIndex, s32 frameCount);
    void Init(const u8 *palettes, s32 index);
    void InitFromTexturePalette(struct TexturePaletteView *palette, s32 index);
    void Transfer();

    /* 00 */ s32 mFlags;
    /* 04 */ s32 mVramOffset;
    /* 08 */ union PaletteColor *mGoalColors;
    /* 0c */ const u8 *mPalettes;
    /* 10 */ union PaletteColor mColors[0x10];
    /* 30 */ union PaletteColor mStartColors[0x10];
    /* 50 */ s32 mFadeFrames;
    /* 54 */ s32 mFadeFrameCount;
    /* 58 */ s32 mTransferKind;
    /* 5c */ s32 mPaletteIndex;
};

// Places CSkyEnvEffect actors at a spacing along -z and moves them along z
// CSkyEnvEffectManage.mFlags
#define SKY_ENV_SECOND_SPAWN 1
class CSkyEnvEffectManage : public CActorManage {
public:
    CSkyEnvEffectManage()
        : mSpawnSpacing(0xa), mSpeed(0), mNextSpawnDistance(0x200000), mSpawnX(0), mSpawnXPerSpawn(0x80000),
          mOffsetY(-0x80000), mAngle(0), mSpeedFrameCount(0) {}
    void InitEffects(class CActorDataManage *dataManage);
    void UpdateSpeedChange();
    void UpdateOffsetYMove();
    virtual ~CSkyEnvEffectManage() {}
    virtual void UpdateActors(s32 frames);
    virtual CActor *CreateActor();
    void UpdateSpawnSpacing();
    void SpawnEffects();
    void FillEffects();
    class CSkyEnvEffect *FindFreeEffect();
    void StartSpeedChange(s32 startSpeed, s32 goalSpeed, s32 frameCount);

    /* 14 */ s32 mSpawnSpacing;
    /* 18 */ s32 mSpeed;
    /* 1c */ s32 mNextSpawnDistance;
    /* 20 */ s32 mSpawnX;
    /* 24 */ s32 mSpawnXPerSpawn;
    /* 28 */ s32 mSpawnY;
    /* 2c */ s32 mSecondSpawnY;
    /* 30 */ s32 mOffsetY;
    /* 34 */ s32 mAngle;
    /* 38 */ s32 mStartSpeed;
    /* 3c */ s32 mGoalSpeed;
    /* 40 */ s32 mSpeedFrameCount;
    /* 44 */ s32 mSpeedFrames;
    /* 48 */ s32 mFlags;
    /* 4c */ struct PaletteCrossFade mPaletteFade;
    /* ac */ s32 mOffsetYFrames;
    /* b0 */ s32 mOffsetYFrameCount;
    /* b4 */ s32 mStartOffsetY;
    /* b8 */ s32 mGoalOffsetY;
};

struct FlyBoostTriangle;
struct EnvEffectMaterial;
class CTexture;
struct StormParticle;
struct StormParticleGroup;
struct EncounterParticle;
struct EncounterParticleGroup;
struct AlphaRamp;

struct FlyBoostAngleOffsets {
    /* 00 */ s32 mAngleOffsets[3];
};

struct StormParticle {
    /* 00 */ u8 pad_00[0x4];
// set, never read
    /* 04 */ s32 mUnused04;
// set, never read
    /* 08 */ u16 mUnused08;
    /* 0a */ u8 pad_0a[0x2];
// set, never read
    /* 0c */ s32 mAlpha;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 mAngle;
    /* 16 */ u16 mAnglePerCall;
    /* 18 */ s32 mRadius;
    /* 1c */ s32 mX;
    /* 20 */ s32 mY;
// set, never read
    /* 24 */ s32 mUnused24;
// set, never read
    /* 28 */ s32 mOffsetX;
// set, never read
    /* 2c */ s32 mOffsetY;
// set, never read
    /* 30 */ s32 mVelocityY;
// set, never read
    /* 34 */ s32 mAccelerationYStep;
// set, never read
    /* 38 */ s32 mAccelerationY;
    /* 3c */ struct ScaleAnimState mScaleAnim;
    /* 5c */ u8 pad_5c[0x20];
    /* 7c */ u8 mFade[0xc];
};

struct StormParticleGroup {
// set, never read
    /* 000 */ u16 mUnused00;
// set, never read
    /* 002 */ u16 mDelayTimer;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mParticleCount;
    /* 008 */ struct StormParticle mParticles[8];
    /* 448 */ u8 pad_448[0x80];
};

// Adds the storm smoke and edge effects on a timer; draws nothing itself
class CEnvEffectStorm : public CEnvEffectBase {
public:
    CEnvEffectStorm();
    virtual ~CEnvEffectStorm();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *setupData);
    virtual void Update(u32 elapsed);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    void AdvanceParticle(struct StormParticle *particle);
    void InitParticle(struct StormParticle *particle);
    void BuildSpiralPoints();
    void InitAnimParams(s32 rowIndex, struct ScaleAnimState *anim, s32 setsValues);
    void NopStormParticle(s32 unused, u8 *unused2);

    /* 0cc */ u8 pad_cc[0x1c];
// set, never read
    /* 0e8 */ s32 mUnusedE8;
    /* 0ec */ u8 pad_ec[0xc];
// set, never read
    /* 0f8 */ BOOL mUnusedF8;
    /* 0fc */ BOOL mIsTimerStarted;
// set, never read
    /* 100 */ s32 mUnused100;
    /* 104 */ u8 pad_104[0x4];
    /* 108 */ s32 mGroupCount;
    /* 10c */ s32 mParticleCount;
    /* 110 */ struct StormParticleGroup *mGroups;
// set, never read
    /* 114 */ s32 mSortEntryCount;
// set, never read
    /* 118 */ s32 mSortEntries[0x40];
// set, never read
    /* 218 */ s64 mUnused218;
// set, never read
    /* 220 */ s64 mUnused220;
// set, never read
    /* 228 */ s32 mUnused228;
// set, never read
    /* 22c */ s64 mUnused22C;
    /* 234 */ struct PointS16 mSpiralPoints[48];
    /* 2f4 */ u8 pad_2f4[0x50];
};

// Groups of textured quads that drift, scale and fade out
class CEnvEffectEncounter : public CEnvEffectBase {
public:
    void InitParticle(struct EncounterParticle *particle);
    CEnvEffectEncounter();
    virtual ~CEnvEffectEncounter();
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual s32 GetEffectId();
    virtual void Reset();
    virtual void Setup(void *setupData);
    virtual void Update(u32 elapsed);
    virtual void Release();
    virtual void SetPosition(struct Vec2 *position, s32 unused);
    virtual void SetScale(struct Vec2 *scale, s32 unused);
    virtual void SetAlpha(s32 alpha, s32 unused);
    virtual void Start();
    virtual void Stop();

    /* 0cc */ u8 pad_cc[0x20];
    /* 0ec */ s32 mEncounterEffectId;
    /* 0f0 */ s32 mGroupCount;
    /* 0f4 */ s32 mParticleCount;
    /* 0f8 */ u8 mIsPlaced;
    /* 0f9 */ u8 pad_f9[0x3];
    /* 0fc */ s32 mScaleX;
    /* 100 */ s32 mScaleY;
    /* 104 */ struct EncounterParticleGroup *mGroups;
};

extern const u16 gFlyBoostAlphas[4];
extern const s32 gFlyBoostRadiusIncrements[];
extern const struct FlyBoostAngleOffsets gFlyBoostAngleOffsets[12];
extern const struct StormSmokeScalePreset gStormAnimRows[1];
extern const struct StormSmokeScaleStart gStormAnimValues[1];
extern const struct ScaleLimits gStormScaleLimits[1];
extern const struct ScaleStepDeltas gStormScaleDeltas[1];
