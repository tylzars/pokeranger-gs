#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"

class CEnvEffectStormSmoke;
struct SmokePuff;
struct SmokeRing;
struct SmokeSortEntry;
struct ScaleLimits;

struct LevelRamp;
struct LevelRamp {
    /* 0 */ u8 mPresetIndex;
    /* 1 */ u8 mMode;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ s16 mGoalLevel;
    /* 8 */ s16 mLevel;
    /* a */ s16 mLevelPerFrame;
};

// One row for each kind, with the values that LevelRamp is filled with.
struct LevelRampPreset {
    /* 0 */ u16 mMode;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mLevel;
    /* 6 */ s16 mLevelPerFrame;
    /* 8 */ s16 mGoalLevel;
};

struct StormSmokeScalePreset {
    /* 0 */ u8 mStepKind;
    /* 1 */ u8 mCountLimit;
    /* 2 */ u8 mDeltaIndex;
    /* 3 */ u8 mLimitIndex;
};

struct StormSmokeScaleStart {
    /* 00 */ s32 mScaleX;
    /* 04 */ s32 mScaleY;
    /* 08 */ s32 mScaleZ;
    /* 0c */ s32 mAcceleration;
    /* 10 */ s32 mSpeed;
};

struct SmokePuff {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mDelayTimer;
    /* 06 */ u16 mShrinkInterval;
    /* 08 */ u16 mShrinkFrames;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mAlpha;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 mAngle;
    /* 16 */ u16 mAnglePerCall;
    /* 18 */ s32 mRadius;
    /* 1c */ s32 mMinRadius;
    /* 20 */ s32 mX;
    /* 24 */ s32 mY;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mOffsetX;
    /* 30 */ s32 mOffsetY;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct ScaleAnimState mScaleAnim;
    /* 60 */ u8 pad_60[0x20];
    /* 80 */ struct LevelRamp mFade;
};

struct SmokeSortEntry {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mSortKey;
    /* 0c */ struct SmokePuff *mPuff;
};

struct SmokeRing {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mPuffCount;
    /* 008 */ u16 mUpdatedPuffCount;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ struct SmokePuff mPuffs[8];
    /* 46c */ struct SmokeSortEntry mSortEntries[8];
};

struct ScaleLimits {
    /* 0 */ s32 mLimitX;
    /* 4 */ s32 mLimitY;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mSpeedLimit;
};

class CEnvEffectStormSmoke : public CEnvEffectBase {
public:
    void InitPuff(struct SmokePuff *a1);
    CEnvEffectStormSmoke();
    virtual ~CEnvEffectStormSmoke();
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    void UpdatePuffOrbit(struct SmokePuff *a1);
    void InitPuffScaleAnim(s32 a1, struct ScaleAnimState *a2, s32 a3);
    void InitLevelRamp(s32 a1, struct LevelRamp *a2);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mSetupEffectId;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0xc];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ BOOL mIsStarted;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 pad_108[0x4];
    /* 10c */ s32 mRingCount;
    /* 110 */ s32 mPuffsPerRing;
    /* 114 */ struct SmokeRing *mRings;
    /* 118 */ s32 mSortEntryCount;
    /* 11c */ struct SmokeSortEntry *mSortEntries[48];
    /* 1dc */ s64 mUnk_1dc;
    /* 1e4 */ s64 mUnk_1e4;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s64 mUnk_1f0;
    /* 1f8 */ u8 pad_1f8[0x50];
};

#include "main/code_02023108.h"

class IDrawableListener;
class CEnvEffectEmitter;

class EnvEffectParams;

struct LevelRamp;
struct EnvEmitterSetup;
struct Unk020268d4;
struct EnvEmitterRecord;
class CEnvEffectStormSmoke;
class CEnvEffectStormEdge;
class CEnvEffectEmitterBase;

struct EnvEffectParamRecord;

struct EnvEmitterSetup {
    /* 00 */ struct UnkU16x2 mOverrides[1];
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mAngle;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mColor;
    /* 0c */ s32 pad_0c[4];
    /* 1c */ s32 mPositionX;
    /* 20 */ s32 mPositionY;
    /* 24 */ s32 mSortsByY;
    /* 28 */ s32 mDrawOrder;
    /* 2c */ s32 mEffectId;
    /* 30 */ s32 mRecordCount;
    /* 34 */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 44 */ struct EnvEffectAnimRecord *mAnimRecords[4];
    /* 54 */ u16 *mEmitterRecords[4];
};

class CEnvEffectStormEdge : public CEnvEffectBase {
public:
    void TransformPoint(s32 a1, s32 a2, s16 *a3, s16 *a4);
    void BuildCommandList();
    void InitLevelRamp(s32 a1, struct LevelRamp *a2);
    CEnvEffectStormEdge();
    virtual ~CEnvEffectStormEdge();
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    s32 AdvanceLevelRampTwin(struct LevelRamp *a1, s32 a2);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ BOOL mIsFadingOut;
    /* 0ec */ s32 mAngle;
    /* 0f0 */ struct UnkS16x2 *mPoints;
    /* 0f4 */ s32 mPointCount;
    /* 0f8 */ s32 mCommandListSize;
    /* 0fc */ s32 mPolygonId;
    /* 100 */ s32 mPolygonAlpha;
    /* 104 */ s32 mScale;
    /* 108 */ struct LevelRamp mFade;
};

class CEnvEffectEmitter : public CEnvEffectEmitterBase {
public:
    CEnvEffectEmitter();
    void EmitRing(EnvEmitterRecord *a1, class EnvEffectParams *a2);
    virtual ~CEnvEffectEmitter();
    virtual s32 GetEffectId();
    virtual s32 GetInstanceIndex();
    virtual void Setup(struct EnvEmitterSetup *a1);
    virtual void SetupFromParams(class EnvEffectParams *a1, struct Unk020268d4 *a2);
    virtual void Release();
    virtual void Update(s32 a1);
    virtual void UpdateFrame();
    virtual void func_v9();
    virtual void func_v10();
    virtual void SetDrawOrder(s32 a1);

    /* cc */ s32 mBurstCount;
    /* d0 */ BOOL mHasForcedDrawOrder;
    /* d4 */ s32 mForcedDrawOrder;
};

extern "C" s32 MTX_Scale43_(void *a0, s32 a1, s32 a2, s32 a3);
