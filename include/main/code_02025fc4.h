#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"

class IDrawableListener;
class CActor;

struct Unk01ff8050B;
struct EnvEffectParamRecord;
class EnvEffectManage;
struct EnvEffectMaterial;
class CTexture;
struct EnvEffectQuad;
class EnvEffectParams;
struct EnvEffectAnimRecord;
struct ScaleAnim;
struct EnvEffectParamRecord;
struct AlphaRamp;
struct TexAnim;
struct ArcMotion;

struct ZeroedEnvParticleSetup : public EnvParticleSetup {
    ZeroedEnvParticleSetup() {
        s32 i;
        mTexture = 0;
        mTexturePalette = 0;
        mParamRecord = 0;
        mAnimRecord = 0;
        mActor = 0;
        mUnk_28 = 0;
        for (i = 0; i < 4; i++) {
            mParamRecords[i] = 0;
            mAnimRecords[i] = 0;
            mTextures[i] = 0;
            mTexturePalettes[i] = 0;
        }
        mColor = 0x7fff;
    }
};

struct TexAnim {
    s32 Advance();
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mFlags;
    /* 2 */ u8 mTicks;
    /* 3 */ u8 mTicksPerFrame;
    /* 4 */ u8 mFrameIndex;
    /* 5 */ u8 mFrameCount;
    /* 6 */ u8 mFrameWidth;
    /* 7 */ u8 mFrameHeight;
    /* 8 */ u16 mTexS;
    /* a */ u16 mTexT;
    /* c */ u16 mStartTexS;
    /* e */ u16 mStartTexT;
};

// mState of the param and emit prims
#define ENV_PRIM_RUNNING 0
#define ENV_PRIM_FADE_OUT 1
#define ENV_PRIM_DONE 2
class CEnvEfParamPrim : public CEnvEffectBase {
public:
    CEnvEfParamPrim();
    void SetupFromParams(EnvEffectParams *params);
    virtual ~CEnvEfParamPrim() {}
    virtual s32 SetupDraw(s32 baseDepth, struct Vec2 *viewPosition);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *setupData);
    virtual void Update(u32 elapsed);
    virtual void Release();
    virtual void SetPosition(struct Vec2 *position, s32 depth);
    virtual void SetScale(struct Vec2 *scale, s32 depth);
    virtual void SetAlpha(s32 a1, s32 a2);
    virtual void SetAngle(s32 a1, s32 a2);
    virtual void Start();
    virtual void Stop();
    virtual void SetParams(class EnvEffectParams *params);

    /* 0cc */ struct EnvEffectQuad mQuad;
    /* 0e8 */ BOOL mHasEndPosition;
    /* 0ec */ s32 mEndX;
    /* 0f0 */ s32 mEndY;
    /* 0f4 */ BOOL mFollowsActor;
    /* 0f8 */ BOOL mIsRotated;
    /* 0fc */ BOOL mHasArc;
    /* 100 */ BOOL mIsStopped;
    /* 104 */ u16 mRotationAngle;
    /* 106 */ u8 pad_106[0x2];
    /* 108 */ s32 mRotationPerFrame;
    /* 10c */ s32 mState;
    /* 110 */ BOOL mSortsByY;
    /* 114 */ s32 mShownFrames;
    /* 118 */ s32 mStartDelayTimer;
    /* 11c */ u16 mVelocityAngle;
    /* 11e */ u16 mUnused11E;
    /* 120 */ s32 mTexOffsetT;
    /* 124 */ CActor *mActor;
    /* 128 */ struct EnvEffectParamRecord *mParamRecord;
    /* 12c */ struct EnvEffectAnimRecord *mAnimRecord;
    /* 130 */ struct EnvEffectAnimRecord *mFadeOutAnimRecord;
    /* 134 */ struct EnvEffectAnimRecord *mExtraAnimRecords[4];
    /* 144 */ s32 mVelocityX;
    /* 148 */ s32 mVelocityY;
    /* 14c */ s32 mPositionX;
    /* 150 */ s32 mPositionY;
    /* 154 */ s32 mActorOffsetX;
    /* 158 */ s32 mActorOffsetY;
    /* 15c */ s32 mPrevPositionX;
    /* 160 */ s32 mPrevPositionY;
    /* 164 */ s32 mScaleX;
    /* 168 */ s32 mScaleY;
    /* 16c */ s32 mDrawScaleX;
    /* 170 */ s32 mDrawScaleY;
    /* 174 */ struct TexAnim mTexAnim;
    /* 184 */ struct ScaleAnim mScaleAnim;
    /* 1c4 */ struct AlphaRamp mFade;
    /* 1d0 */ struct ArcMotion mArc;
};
