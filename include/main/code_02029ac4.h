#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "code_020697b0.h"

class IDrawableListener;
class EnvEffectCache;
struct Unk01ff8050B;
void func_ov003_02101ffc(u8 *a0);
void func_ov003_02102000(s32 a0);
class EnvEffectCache;
struct FlyBoostRay;
struct PaletteCrossFade;

class CCapturePokemon;
class CCapturePokemonState;
struct FlyBoostRay {
    /* 00 */ u8 mFrameIndex;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mDelayTimer;
    /* 04 */ u16 mRadius;
    /* 06 */ u16 mAngle;
    /* 08 */ u16 mLength;
    /* 0a */ u16 mAlpha;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct FlyBoostTriangle {
    /* 00 */ struct UnkS16x2 mVertices[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mAlpha;
    /* 10 */ u16 mUnk_10;
};

// Thin triangles that move out from the screen center
class CEnvEffectFlyBoost : public CEnvEffectBase {
public:
    void ResetRay(s32 a1);
    CEnvEffectFlyBoost();
    virtual ~CEnvEffectFlyBoost();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual s32 GetEffectId();
    virtual void Reset();
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    virtual void ResetWithEffectId(s32 a1);
    void BuildTriangle(struct FlyBoostRay *a1, struct FlyBoostTriangle *a2);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mFlyBoostEffectId;
    /* 0ec */ s32 mRayCount;
    /* 0f0 */ s32 mTriangleCount;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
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
    void func_ov003_02102004(s32 a1);
    void func_ov003_02102180(s32 a1, s32 a2, s32 a3);
    void func_ov003_021021f4(const u8 *a1, s32 a2);
    void func_ov003_02102218(struct Unkov003_02102218B *a1, s32 a2);
    void func_ov003_02102248();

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
    void func_ov003_0210ec64(class CActorDataManage *a1);
    void func_ov003_0210ee24();
    void func_ov003_0210ee84();
    virtual ~CSkyEnvEffectManage() {}
    virtual void func_v6(s32 a1);
    virtual CActor *func_v8();
    void func_ov003_0210f1c0();
    void func_ov003_0210ef20();
    void func_ov003_0210f150();
    class CSkyEnvEffect *func_ov003_0210eee4();
    void func_ov003_0210f194(s32 a1, s32 a2, s32 a3);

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

#ifdef __cplusplus
extern "C" {
#endif
void DC_FlushAll(void);
#ifdef __cplusplus
}
#endif

struct FlyBoostTriangle;
struct Unk01ff8050B;
struct EnvEffectMaterial;
class CTexture;
struct StormParticle;
struct StormParticleGroup;
struct Unk0202b684Z;
struct Unk0202b684Y;
struct AlphaRamp;

struct FlyBoostAngleOffsets {
    /* 00 */ s32 mAngleOffsets[3];
};

struct StormParticle {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 mAngle;
    /* 16 */ u16 mAnglePerCall;
    /* 18 */ s32 mRadius;
    /* 1c */ s32 mX;
    /* 20 */ s32 mY;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk0203068c mUnk_3c;
    /* 5c */ u8 pad_5c[0x20];
    /* 7c */ u8 mUnk_7c[0xc];
};

struct StormParticleGroup {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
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
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    void AdvanceParticle(struct StormParticle *a1);
    void InitParticle(struct StormParticle *a1);
    void BuildSpiralPoints();
    void InitAnimParams(s32 a1, struct Unk0203068c *a2, s32 a3);
    void NopStormParticle(s32 a1, u8 *a2);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0xc];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ BOOL mIsTimerStarted;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x4];
    /* 108 */ s32 mGroupCount;
    /* 10c */ s32 mParticleCount;
    /* 110 */ struct StormParticleGroup *mGroups;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118[0x40];
    /* 218 */ s64 mUnk_218;
    /* 220 */ s64 mUnk_220;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s64 mUnk_22c;
    /* 234 */ struct UnkS16x2 mSpiralPoints[48];
    /* 2f4 */ u8 pad_2f4[0x50];
};

// Groups of textured quads that drift, scale and fade out
class CEnvEffectEncounter : public CEnvEffectBase {
public:
    void InitParticle(struct Unk0202b684Z *a1);
    CEnvEffectEncounter();
    virtual ~CEnvEffectEncounter();
    virtual void func_v3(IDrawableListener *a1);
    virtual s32 GetEffectId();
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void SetPosition(struct Unk020031ac *a1, s32 a2);
    virtual void SetScale(struct Unk020031ac *a1, s32 a2);
    virtual void SetAlpha(s32 a1, s32 a2);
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
    /* 104 */ struct Unk0202b684Y *mGroups;
};
