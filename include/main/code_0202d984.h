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
// set, never read
    /* 0a */ u16 mUnused0A;
    /* 0c */ s32 mAlpha;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 mAngle;
    /* 16 */ u16 mAnglePerCall;
    /* 18 */ s32 mRadius;
    /* 1c */ s32 mMinRadius;
    /* 20 */ s32 mX;
    /* 24 */ s32 mY;
// set, never read
    /* 28 */ s32 mUnused28;
    /* 2c */ s32 mOffsetX;
    /* 30 */ s32 mOffsetY;
// set, never read
    /* 34 */ s32 mVelocityY;
// set, never read
    /* 38 */ s32 mAccelerationYStep;
// set, never read
    /* 3c */ s32 mAccelerationY;
    /* 40 */ struct ScaleAnimState mScaleAnim;
    /* 60 */ u8 pad_60[0x20];
    /* 80 */ struct AlphaRamp mFade;
};

struct SmokeSortEntry {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mSortKey;
    /* 0c */ struct SmokePuff *mPuff;
};

struct SmokeRing {
// set, never read
    /* 000 */ u16 mUnused00;
// set, never read
    /* 002 */ u16 mDelayTimer;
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
// set, never read
    /* 8 */ s32 mLimitZ;
    /* c */ s32 mSpeedLimit;
};

class CEnvEffectStormSmoke : public CEnvEffectBase {
public:
    void InitPuff(struct SmokePuff *puff);
    CEnvEffectStormSmoke();
    virtual ~CEnvEffectStormSmoke();
    virtual s32 SetupDraw(s32 baseDepth, struct Vec2 *viewPosition);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *setupData);
    virtual void Update(u32 elapsed);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    void UpdatePuffOrbit(struct SmokePuff *puff);
    void InitPuffScaleAnim(s32 presetIndex, struct ScaleAnimState *anim, s32 setsScales);
    void InitLevelRamp(s32 presetIndex, struct AlphaRamp *ramp);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mSetupEffectId;
// set, never read
    /* 0ec */ s32 mUnusedEC;
    /* 0f0 */ u8 pad_f0[0xc];
// set, never read
    /* 0fc */ BOOL mUnusedFC;
    /* 100 */ BOOL mIsStarted;
// set, never read
    /* 104 */ s32 mUnused104;
    /* 108 */ u8 pad_108[0x4];
    /* 10c */ s32 mRingCount;
    /* 110 */ s32 mPuffsPerRing;
    /* 114 */ struct SmokeRing *mRings;
    /* 118 */ s32 mSortEntryCount;
    /* 11c */ struct SmokeSortEntry *mSortEntries[48];
// set, never read
    /* 1dc */ s64 mUnused1DC;
// set, never read
    /* 1e4 */ s64 mUnused1E4;
// set, never read
    /* 1ec */ s32 mUnused1EC;
// set, never read
    /* 1f0 */ s64 mUnused1F0;
    /* 1f8 */ u8 pad_1f8[0x50];
};

#include "main/code_02023108.h"

class IDrawableListener;
class CEnvEffectEmitter;

class EnvEffectParams;

struct EnvEmitterSetup;
struct ZeroedEnvParticleSetup;
struct EnvEmitterRecord;
class CEnvEffectStormSmoke;
class CEnvEffectStormEdge;
class CEnvEffectEmitterBase;

struct EnvEffectParamRecord;

// 0xffff leaves the value of the emitter record.
struct EmitterOverrides {
    /* 0 */ u16 mAngle;
    /* 2 */ u16 mDuration;
};

struct EnvEmitterSetup {
    /* 00 */ struct EmitterOverrides mOverrides;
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
    void TransformPoint(s32 pointX, s32 pointY, s16 *outX, s16 *outY);
    void BuildCommandList();
    void InitLevelRamp(s32 presetIndex, struct AlphaRamp *ramp);
    CEnvEffectStormEdge();
    virtual ~CEnvEffectStormEdge();
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *setupData);
    virtual void Update(u32 elapsed);
    virtual void Release();
    s32 AdvanceLevelRampTwin(struct AlphaRamp *ramp, BOOL allowsZero);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ BOOL mIsFadingOut;
    /* 0ec */ s32 mAngle;
    /* 0f0 */ struct PointS16 *mPoints;
    /* 0f4 */ s32 mPointCount;
    /* 0f8 */ s32 mCommandListSize;
    /* 0fc */ s32 mPolygonId;
    /* 100 */ s32 mPolygonAlpha;
    /* 104 */ s32 mScale;
    /* 108 */ struct AlphaRamp mFade;
};

class CEnvEffectEmitter : public CEnvEffectEmitterBase {
public:
    CEnvEffectEmitter();
    void EmitRing(EnvEmitterRecord *record, class EnvEffectParams *params);
    virtual ~CEnvEffectEmitter();
    virtual s32 GetEffectId();
    virtual s32 GetInstanceIndex();
    virtual void Setup(struct EnvEmitterSetup *setup);
    virtual void SetupFromParams(class EnvEffectParams *params, struct ZeroedEnvParticleSetup *block);
    virtual void Release();
    virtual void Update(s32 frameCount);
    virtual void UpdateFrame();
    virtual void func_v9();
    virtual void func_v10();
    virtual void SetDrawOrder(s32 drawOrder);

    /* cc */ s32 mBurstCount;
    /* d0 */ BOOL mHasForcedDrawOrder;
    /* d4 */ s32 mForcedDrawOrder;
};

extern "C" s32 MTX_Scale43_(void *matrix, s32 scaleX, s32 scaleY, s32 scaleZ);
