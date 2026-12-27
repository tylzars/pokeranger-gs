#pragma once

#include "unk_plain_types.h"
#include "main/code_02012000.h"
#include "main/code_02012764.h"
#include "types.h"
#include "main/code_02013730.h"
#include "main/code_02012214.h"
#include "main/code_02012314.h"
#include "code_02072fbc.h"

class CTextureBase;

struct Unk01ff8050B;
struct ActorSaveState;
// ScaleAnimValues.mValues
#define EFFECT_SCALE_VALUE_START 0
#define EFFECT_SCALE_VALUE_END 1
#define EFFECT_SCALE_VALUE_STEP 2
struct ScaleAnimValues {
    /* 0 */ s32 mValues[3];
};

class CActor;
struct ActorData;
struct ActorAnim;

#include "fx_sincos.h"

class IDrawableListener;

class CCaptureActorDataManage;
// Height an actor is drawn at, driven by a jump, an even change, an accelerated change or an ease.
class HeightMotion {
public:
    HeightMotion() : mFlags(0), mBaseHeight(0), mOffset(0) {}
    void StartJump(s32 a1, s32 a2, s32 a3);
    void StartFall(s32 a1, s32 a2);
    void StartAccelerated(s32 a1, s32 a2, s32 a3, s32 a4);
    void StartLinear(s32 a1, s32 a2, s32 a3);
    void StartEase(s32 a1, s32 a2, s32 a3);
    void Advance(s32 a1);
    void ReverseJump();

    BOOL func_ov002_020e71a8_inline() {
        return (mFlags & 0x80000000) != 0;
    }

    /* 00 */ u32 mFlags;
    /* 04 */ s32 mBaseHeight;
    /* 08 */ s32 mOffset;
    /* 0c */ s32 mFrameCount;
    /* 10 */ s32 mFrames;
    /* 14 */ s32 mStartOrPeakHeight;
    /* 18 */ s32 mEndHeight;
    /* 1c */ s32 mSweepAngle;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mSpeed;
    /* 2c */ s32 mAcceleration;
};

class CActor {
public:
    class CDrawImp : public CDrawable {
    public:
        CDrawImp(CActor *a1)
            : mActor(a1), mX(0), mY(0), mScaleX(0x1000), mScaleY(0x1000), mAlpha(0x1f), mPaletteNumber(-1), mCell(0),
              mPlainCell(0), mVramBlock(0), mColor(0x7fff), mOutlineColor(0x7fff), mDrawFlags(0), mOwnsTexture(0),
              mPolygonId(0) {
            mAngle = 0;
            mSin = FX_SinCosTable_[(mAngle >> 4) * 2];
            mCos = FX_SinCosTable_[(mAngle >> 4) * 2 + 1];
            for (s32 i = 0; i < 8; i++) {
                mAfterimageX[i] = 0;
                mAfterimageY[i] = 0;
            }
            ClearAfterimages();
        }
        virtual ~CDrawImp() {}
        virtual s32 SetupDraw(s32 a1, struct Vec2 *a2);
        virtual void SubmitDraw(IDrawableListener *a1);
        void func_ov003_0210a200_inline(u16 a1) {
            mAngle = a1;
            mSin = FX_SinCosTable_[(mAngle >> 4) * 2];
            mCos = FX_SinCosTable_[(mAngle >> 4) * 2 + 1];
        }
        void SetupTexture(u32 a1, class CTextureVramBlock *a2);
        void ReleaseTexture();
        s32 TransferCellChars(void *a1, CTextureBase *a2);
        void StartAfterimages(s32 a1, s32 a2, s32 a3, s32 a4);
        void StopAfterimages(s32 a1);
        void ClearAfterimages();
        void SetOutline(s32 a1);
        void ClearOutline();
        void SetSolidColor(s32 a1);
        void ClearSolidColor();
        void UpdateDrawParams(s32 a1, s32 a2, s32 a3, class CActorDLCell *a4, class CActorDLCell *a5, s32 a6);

        inline void ClearAfterimages_inline(s32 a1) {
            mAngle = a1;
            mSin = FX_SinCosTable_[(mAngle >> 4) * 2];
            mCos = FX_SinCosTable_[(mAngle >> 4) * 2 + 1];
        }

        /* 0c */ CActor *mActor;
        /* 10 */ s32 mX;
        /* 14 */ s32 mY;
        /* 18 */ s32 mScaleX;
        /* 1c */ s32 mScaleY;
        /* 20 */ u8 mAlpha;
        /* 21 */ s8 mPaletteNumber;
        /* 22 */ u16 mAngle;
        /* 24 */ s32 mSin;
        /* 28 */ s32 mCos;
        /* 2c */ class CActorDLCell *mCell;
        /* 30 */ class CActorDLCell *mPlainCell;
        /* 34 */ class CTextureVramBlock *mVramBlock;
        /* 38 */ u16 mColor;
        /* 3a */ u16 mOutlineColor;
        /* 3c */ s32 mDrawFlags;
        /* 40 */ s32 mAfterimageX[8];
        /* 60 */ s32 mAfterimageY[8];
        /* 80 */ s8 mAfterimageInterval;
        /* 81 */ s8 mAfterimageIntervalFrames;
        /* 82 */ s8 mAfterimageCount;
        /* 83 */ s8 mAfterimageGoalCount;
        /* 84 */ u16 mAfterimageColor;
        /* 86 */ u16 mTintColor;
        /* 88 */ u8 mTintAlpha;
        /* 89 */ u8 mOwnsTexture;
        /* 8a */ s8 mPolygonId;
    };

    CActor()
        : mEnabled(0), mUsesAngleSnap(0), mUnk_08(-1), mAnimId(0), mAnim(0), mAnimSpeed(0x1000),
          mTransferredCellIndex(-1), mData(0), mFacingMode(0), mFacingAngle(0), mUsesFixedSortKey(0), mSortOffsetY(0),
          mFixedSortKey(0), mAlpha(0x1f), mElapsedFrames(1), mDrawImp(this) {}
    virtual ~CActor();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual void Reset();
    virtual void SetAnim(s32 a1, s32 a2);
    virtual void Enable();
    virtual void Disable();
    virtual void SetPositionAndHeight(s32 a1, s32 a2, s32 a3);
    virtual void SetPositionXY(s32 a1, s32 a2);
    virtual void SetPosition(Vec2 *a1);
    virtual Vec2 *GetPosition();
    virtual void StartMoveBySpeed(Vec2 *a1, s32 a2);
    virtual s32 IsMoving();
    virtual s32 IsMoveDone();
    virtual void SetSolidColor(s32 a1);
    virtual void ClearSolidColor();
    virtual void SetColor(s32 a1);
    virtual s32 GetColor();
    virtual void SaveState(struct ActorSaveState *a1);
    virtual void RestoreState(struct ActorSaveState *a1);
    virtual s32 GetSortKey();
    void SetData(struct ActorData *a1, class CTextureVramBlock *a2);
    void RestartAnim();
    void SetFacingAngle(s32 a1);
    void func_02053858_inline2(u16 a1) {
        mDrawImp.mAngle = a1;
        mDrawImp.mSin = FX_SinCosTable_[(mDrawImp.mAngle >> 4) * 2];
        mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4) * 2 + 1];
    }
    void func_02053858_inline5(s32 a1, s32 a2) {
        mMover.mCenterX = a1;
        mMover.mCenterY = a2;
    }
    void func_02053858_inline4(s32 a1, s32 a2) {
        mDrawImp.mScaleX = a1;
        mDrawImp.mScaleY = a2;
    }
    BOOL HasAnim(u32 a1);
    void SetFacingMode(s32 a1, CActor *a2);

    BOOL LoadMemberActors_inline() {
        return mAnimPlayer.mCommandPos != 0;
    }

    void func_ov002_020f63c8_inline(s32 a1, s32 a2) {
        mDrawImp.mScaleX = a1;
        mDrawImp.mScaleY = a2;
    }
    void SetFacingToPoint(Vec2 *a1);
    void SetupDemoSky();
    s32 FindClearingCommuPlayer();

    /* 004 */ u32 mEnabled : 1;
    /* 004 */ u32 mUsesAngleSnap : 1;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mAnimId;
    /* 010 */ struct ActorAnim *mAnim;
    /* 014 */ s32 mAnimSpeed;
    /* 018 */ s32 mTransferredCellIndex;
    /* 01c */ struct ActorData *mData;
    /* 020 */ CellAnimPlayer mAnimPlayer;
    /* 0b0 */ Mover mMover;
    /* 0f0 */ HeightMotion mHeightMotion;
    /* 120 */ s32 mFacingMode;
    /* 124 */ u16 mFacingAngle;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ BOOL mUsesFixedSortKey;
    /* 12c */ s32 mSortOffsetY;
    /* 130 */ s32 mFixedSortKey;
    /* 134 */ struct Vec2 mMoveDirection;
    /* 13c */ s32 mAlpha;
    /* 140 */ class CActor *mFacingTarget;
    /* 144 */ s32 mElapsedFrames;
    /* 148 */ CDrawImp mDrawImp;
};

struct EffectAngleParams {
    /* 0 */ s32 mSpeed;
    /* 4 */ u16 mAngle;
};

struct EffectCurveParams {
    /* 0 */ s32 mSpeed;
    /* 4 */ u16 mAngle;
    /* 6 */ u16 mAnglePerCall;
};

struct EffectGoalParams {
    /* 0 */ s32 mSpeed;
    /* 4 */ Vec2 mGoal;
    /* c */ u16 mAngle;
};

struct EffectJumpParams {
    /* 0 */ s32 mSpeed;
    /* 4 */ s32 mHeight;
    /* 8 */ u16 mAngle;
    /* a */ u16 mFrameCount;
};

struct EffectRayStartParams {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mAngle;
};

struct EffectOrbitParams {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mRadius;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mRadiusYScale;
    /* 18 */ u16 mAngle;
    /* 1a */ s16 mAnglePerCall;
};

struct EffectJumpAngleView {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mAngle;
};

struct EffectRayParams {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mSpeed;
    /* 0c */ s32 mScalePerCall;
    /* 10 */ s32 mScaleLimit;
    /* 14 */ u16 mAngle;
    /* 16 */ u16 mAnglePerCall;
};

struct EffectOrbitGrowParams {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mRadiusLimit;
    /* 10 */ s32 mRadiusPerCall;
    /* 14 */ s32 mRadiusYScale;
};

struct EffectWaveParams {
    /* 00 */ s32 mSpeed;
    /* 04 */ s32 mAmplitude;
    /* 08 */ s32 mAmplitudePerCall;
    /* 0c */ u16 mAngle;
    /* 0e */ u16 mWaveAnglePerCall;
};

struct EffectDropParams {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mOffsetX;
    /* 0c */ s32 mHeight;
    /* 10 */ u16 mFrameCount;
};

// CActorEffect.mEffectState
#define EFFECT_STATE_NONE 0
#define EFFECT_STATE_START 1
#define EFFECT_STATE_MAIN 2
#define EFFECT_STATE_END 3
#define EFFECT_STATE_DONE 4
// CActorEffect.mEnteredState when the call changed no state
#define EFFECT_STATE_UNCHANGED 5
// State lengths that wait for an event instead of counting frames
#define EFFECT_DURATION_UNTIL_ANIM_END -2
#define EFFECT_DURATION_UNTIL_HEIGHT_END -3
#define EFFECT_DURATION_UNTIL_MOVE_END -4
// CActorEffect.mStartFadeKind and mEndFadeKind; any other value fades the alpha
#define EFFECT_FADE_BY_SCALE 1
// CActorEffect.mScaleAnimKind
#define EFFECT_SCALE_ANIM_NONE 0
#define EFFECT_SCALE_ANIM_PING_PONG 1
#define EFFECT_SCALE_ANIM_ONCE 2
// CActorEffect.mMotionKind
#define EFFECT_MOTION_NONE 0
#define EFFECT_MOTION_ANGLE 1
#define EFFECT_MOTION_GOAL 2
#define EFFECT_MOTION_CURVE 4
#define EFFECT_MOTION_JUMP 5
#define EFFECT_MOTION_FALL 6
#define EFFECT_MOTION_RAY 7
#define EFFECT_MOTION_DROP 8
#define EFFECT_MOTION_ORBIT 9
#define EFFECT_MOTION_WAVE 10
// CActorEffect.mEffectKind, the class CreateActorEffect makes
#define EFFECT_KIND_BASE 0
#define EFFECT_KIND_BULLET 1
#define EFFECT_KIND_DIRECT 2
#define EFFECT_KIND_EXPLOSION 3
#define EFFECT_KIND_LUMP 4
union EffectMotionParams {
    s32 mSpeed;
    EffectAngleParams mAngle;
    EffectGoalParams mGoal;
    EffectJumpParams mJump;
    EffectDropParams mDrop;
    EffectRayStartParams mRayStart;
    EffectOrbitParams mOrbit;
    EffectCurveParams mCurve;
    struct EffectJumpAngleView mJumpAngle;
    struct EffectRayParams mRay;
    struct EffectOrbitGrowParams mOrbitGrow;
    struct EffectWaveParams mWave;
};

// An actor that lives through a start, a main and an end state while moving by its motion kind.
class CActorEffect : public CActor {
public:
    void ResetParams();
    void ResetParamsTwin();
    void UpdateEffect(s32 a1);
    s32 UpdateFade();
    void FinishStartState();
    void UpdateScaleAnim(s32 a1);
    void StartMotion();
    void SetMotionParams(void *a1);
    void SetSpeedChangeParams(void *a1);
    void SetScaleAnimParams(void *a1);
    CActorEffect();
    virtual ~CActorEffect();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual s32 StartEffect(s32 a1, s32 a2, s32 a3);
    virtual s32 StopEffect(s32 a1);
    virtual void RefreshHitCircle();
    virtual void UpdateMotion(s32 a1);
    virtual void SetupStateAnim();
    virtual void ApplyStateData();
    BOOL SetStateData(s32 a1, struct ActorData *a2);
    void StartScaleAnim();

    /* 1d4 */ s32 mStartDuration;
    /* 1d8 */ s32 mMainDuration;
    /* 1dc */ s32 mEndDuration;
    /* 1e0 */ s32 mStateFrames;
    /* 1e4 */ u8 mStartFadeKind;
    /* 1e5 */ u8 mEndFadeKind;
    /* 1e6 */ u8 mEffectState;
    /* 1e7 */ u8 mEnteredState;
    /* 1e8 */ u8 mEffectKind;
    /* 1e9 */ u8 mIsScaleShrinking;
    /* 1ea */ u16 mMotionAngle;
    /* 1ec */ u16 mAnglePerCall;
    /* 1ee */ u8 pad_1ee[0x2];
    /* 1f0 */ s32 mMotionSpeed;
    /* 1f4 */ s32 mFadeScale;
    /* 1f8 */ s32 mAnimScale;
    /* 1fc */ s32 mOrbitRadius;
    /* 200 */ Vec2 mWaveCenter;
    /* 208 */ Vec2 mRayStart;
    /* 210 */ Vec2 mRayEnd;
    /* 218 */ s32 mHitX;
    /* 21c */ s32 mHitY;
    /* 220 */ s32 mHitRadius;
    /* 224 */ EffectMotionParams mMotionParams;
    /* 240 */ u16 mIsRotatedToMotion;
    /* 242 */ u16 mMotionKind;
    /* 244 */ s32 mSpeedChangePerCall;
    /* 248 */ s32 mSpeedLimit;
    /* 24c */ u8 mUseSpeedChange;
    /* 24d */ u8 pad_24d[0x3];
    /* 250 */ ScaleAnimValues mScaleAnimValues;
    /* 25c */ u8 mScaleAnimKind;
    /* 25d */ u8 pad_25d[0x3];
    /* 260 */ struct ActorData *mStateData[3];
};

class CActorManage {
public:
    CActorManage() : mCapacity(0), mActors(0), mActorCount(0), mUnownedMask(0) {}
    virtual ~CActorManage();
    virtual void Setup();
    virtual void InitActors(s32 a1);
    virtual void ReleaseActors();
    virtual void RemoveActor(CActor *a1);
    virtual void UpdateActors(s32 a1);
    virtual void Draw();
    virtual CActor *CreateActor();
    CActor *GetActor(u32 a1);
    CActor *FindActor(s32 a1);
    CActor *AddActor(CActor *a1, BOOL a2);
// Same result as GetActor, reached by a loop.
    CActor *GetActorTwin(s32 a1);
    s32 FindObjectIdByPokemonId(s32 a1, s32 a2);
    void RemoveAllActors();

    /* 04 */ u32 mCapacity;
    /* 08 */ CActor **mActors;
    /* 0c */ u32 mActorCount;
// One bit per slot; a set bit keeps the manager from deleting that actor.
    /* 10 */ s32 *mUnownedMask;
};
