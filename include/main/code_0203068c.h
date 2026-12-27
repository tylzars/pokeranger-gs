#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0202bfd0.h"

class IDrawableListener;
struct ArcMotion;
class EnvEffectParams;
struct ScaleAnim;
struct EnvEffectParamRecord;
struct AlphaRamp;
struct TexAnim;
struct AlphaRampPreset;
struct AlphaFadePreset;

struct AlphaFadePreset {
    /* 0 */ u16 mMode;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ s16 mLevelPerFrame;
    /* 8 */ s16 mGoalLevel;
};

class CEnvEffectEmitPrim : public CEnvEffectBase {
public:
    CEnvEffectEmitPrim();
    void InitPulseRamp(s32 level, struct AlphaRamp *ramp, s32 unused);
    virtual ~CEnvEffectEmitPrim();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void SetPosition(struct Vec2 *position, s32 unused);
    virtual void Start();
    virtual void Stop();
    virtual void SetParams(class EnvEffectParams *params);
    virtual void SetColor(s32 red, s32 green, s32 blue);

    /* 0cc */ struct EnvEffectQuad mQuad;
    /* 0e8 */ s32 mUnusedE8;
    /* 0ec */ BOOL mHasEndPosition;
    /* 0f0 */ s32 mEndX;
    /* 0f4 */ s32 mEndY;
    /* 0f8 */ BOOL mIsRotated;
    /* 0fc */ BOOL mIsStopped;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ u16 mRotationZ;
    /* 106 */ u8 pad_106[0x2];
    /* 108 */ s32 mRollAngle;
    /* 10c */ s32 mRollPerFrame;
    /* 110 */ u16 mRotationY;
    /* 112 */ u16 mRotationX;
    /* 114 */ u8 pad_114[0x50];
    /* 164 */ s32 mState;
    /* 168 */ BOOL mSortsByY;
    /* 16c */ s32 mShownFrames;
    /* 170 */ s32 mStartDelayTimer;
    /* 174 */ u8 pad_174[0x4];
    /* 178 */ s16 mViewX;
    /* 17a */ s16 mViewY;
    /* 17c */ struct EnvEffectParamRecord *mParamRecord;
    /* 180 */ struct EnvEffectAnimRecord *mAnimRecord;
    /* 184 */ struct EnvEffectAnimRecord *mFadeOutAnimRecord;
    /* 188 */ struct EnvEffectAnimRecord *mExtraAnimRecords[4];
    /* 198 */ s32 mVelocityX;
    /* 19c */ s32 mVelocityY;
    /* 1a0 */ s32 mPositionX;
    /* 1a4 */ s32 mPositionY;
    /* 1a8 */ struct TexAnim mTexAnim;
    /* 1b8 */ struct ScaleAnim mScaleAnim;
    /* 1f8 */ struct AlphaRamp mFade;
};

extern const struct AlphaRampPreset gAlphaRampHoldPreset;
extern const u16 gPulseRampFrames[];
extern const struct AlphaFadePreset gFadeInPresets[];
extern const struct AlphaFadePreset gFadeOutPresets[];
extern s32 gEnvAnimStepCount;

void SetAlphaRampLevel(s32 level, struct AlphaRamp *ramp);
void InitAlphaRampHold(s32 level, struct AlphaRamp *ramp);
void InitAlphaRampFromAlpha(const struct AlphaRampPreset *preset, struct AlphaRamp *ramp, s32 alpha);
void InitAlphaRamp(const struct AlphaRampPreset *preset, struct AlphaRamp *ramp);
void AdvanceTexAnimRandomly(struct TexAnim *anim, s32 range);
void InitArcMotion(struct ArcMotion *arc, struct Vec2 *start, struct Vec2 *end, s32 frames, s32 gravity);
