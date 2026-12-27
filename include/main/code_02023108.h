#pragma once

#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"

class EnvEffectParams;
class EnvEffectManage;
struct EnvEmitterSetup;
struct Unk020268d4;

// EnvEmitterRecord.mPattern
#define ENV_EMIT_RING 2
#define ENV_EMIT_SPIRAL 3
struct EnvEmitterRecord {
    /* 00 */ u16 mParamIndices[3];
    /* 06 */ u16 mSpreadX;
    /* 08 */ u16 mSpreadY;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mDuration;
    /* 0e */ u16 mPattern;
    /* 10 */ u8 mInterval;
    /* 11 */ u8 mPrimsPerBurst;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u16 mAngleDegrees;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mSpeed;
};

struct EnvEffectParamRecord;

class CEnvEffectEmitterBase {
public:
    CEnvEffectEmitterBase();
    virtual ~CEnvEffectEmitterBase();
    virtual s32 GetEffectId();
    virtual s32 GetInstanceIndex();
    virtual void Setup(struct EnvEmitterSetup *a1);
    virtual void SetupFromParams(class EnvEffectParams *a1, struct Unk020268d4 *a2);
    virtual void Release();
    virtual void Update(s32 a1);
    virtual void UpdateFrame();
    virtual void func_v9() = 0;
    virtual void func_v10() = 0;
    virtual void Start();
    virtual void Stop();
    virtual s32 IsDone();
    virtual s32 IsActive();
    virtual void SetDrawOrder(s32 a1);
    virtual void SetEffectId(s32 a1);
    virtual void Deactivate();
    virtual void SetColor(s32 a1, s32 a2, s32 a3);

    /* 04 */ BOOL mIsDone;
    /* 08 */ BOOL mIsActive;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ BOOL mHasDuration;
    /* 14 */ s32 mInstanceIndex;
    /* 18 */ s32 mTimer;
    /* 1c */ s32 mEffectId;
    /* 20 */ s32 mScaleX;
    /* 24 */ s32 mScaleY;
    /* 28 */ s32 mSpeed;
    /* 2c */ struct EnvEmitterRecord mOwnEmitterRecord;
    /* 48 */ u8 pad_48[0x10];
    /* 58 */ u16 mAngle;
    /* 5a */ u8 pad_5a[0x6];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Vec2 mEndPosition;
    /* 70 */ s32 mPositionX;
    /* 74 */ s32 mPositionY;
    /* 78 */ BOOL mSortsByY;
    /* 7c */ s32 mDrawOrder;
    /* 80 */ u8 pad_80[0x4];
    /* 84 */ s32 mRecordCount;
    /* 88 */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 98 */ struct EnvEffectAnimRecord *mAnimRecords[4];
    /* a8 */ struct EnvEmitterRecord *mEmitterRecords[4];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mElapsedFrames;
    /* c0 */ u8 pad_c0[0x8];
    /* c8 */ u16 mColor;
    /* ca */ u8 pad_ca[0x2];
};

extern const struct UnkU16x2 data_02096c58[];
extern const struct UnkU16x2 data_02096c6a[];
extern const struct UnkU16x2 data_02096c76[];
extern const struct UnkU16x2 data_02096c82[];
extern const struct UnkU16x2 data_02096cac[];

struct Unk0209704c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
};

extern const struct Unk0209704c gParamPrimPresets[130];
