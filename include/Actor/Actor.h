#pragma once

#include "System/unk_plain_types.h"
#include "Graphics/Drawable.h"
#include "Actor/Mover.h"
#include "Actor/CellAnimPlayer.h"
#include "graphics_init_and_modes.h"
#include "System/types.h"

class CTextureBase;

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

// CActor::SetFacingMode: which way an actor looks
// only as told
#define ACTOR_FACING_FIXED 0
// where it goes
#define ACTOR_FACING_MOVE 1
// at the target given with the mode
#define ACTOR_FACING_TARGET 2
// CActor::CDrawImp::mDrawFlags
#define ACTOR_DRAW_OUTLINE 1
#define ACTOR_DRAW_TINT 2
#define ACTOR_DRAW_AFTERIMAGES 4
// the copies have one colour, not the palette of the actor
#define ACTOR_DRAW_FLAT_AFTERIMAGES 8
#define ACTOR_DRAW_SOLID_COLOR 0x10

class IDrawableListener;

// HeightMotion.mFlags, set while a motion runs; the low bits hold its kind
#define HEIGHT_MOTION_ACTIVE 0x80000000
class CCaptureActorDataManage;
// Height an actor is drawn at, driven by a jump, an even change, an accelerated change or an ease.
class HeightMotion {
public:
    HeightMotion() : mFlags(0), mBaseHeight(0), mOffset(0) {}
    void StartJump(s32 height, s32 frameCount, s32 endHeight);
    void StartFall(s32 height, s32 frameCount);
    void StartAccelerated(s32 startHeight, s32 endHeight, s32 speed, s32 acceleration);
    void StartLinear(s32 startHeight, s32 endHeight, s32 frameCount);
    void StartEase(s32 startHeight, s32 endHeight, s32 frameCount);
    void Advance(s32 elapsed);
    void ReverseJump();

    BOOL IsActive() {
        return (mFlags & HEIGHT_MOTION_ACTIVE) != 0;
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
// bits 28 to 31 of CActor.mObjectId: which actors the id belongs to
#define ACTOR_GROUP_WILD_POKEMON 1
#define ACTOR_GROUP_TARGET_OBJECT 2
#define ACTOR_GROUP_NPC 3
#define ACTOR_GROUP_EVENT_ACTOR 4
#define ACTOR_GROUP_PARTY_POKEMON 5
#define ACTOR_GROUP_PARTY_NPC 6
// The object id of the party entry of the multi play partner
#define MULTI_PARTNER_OBJECT_ID 0x58010fff

class CActor {
public:
    class CDrawImp : public CDrawable {
    public:
        CDrawImp(CActor *actor)
            : mActor(actor), mX(0), mY(0), mScaleX(0x1000), mScaleY(0x1000), mAlpha(0x1f), mPaletteNumber(-1), mCell(0),
              mPlainCell(0), mVramBlock(0), mColor(COLOR15_WHITE), mOutlineColor(COLOR15_WHITE), mDrawFlags(0),
              mOwnsTexture(0), mPolygonId(0) {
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
        virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
        virtual void SubmitDraw(IDrawableListener *listener);
        void SetRotation(u16 angle) {
            mAngle = angle;
            mSin = FX_SinCosTable_[(mAngle >> 4) * 2];
            mCos = FX_SinCosTable_[(mAngle >> 4) * 2 + 1];
        }
        void SetupTexture(u32 byteSize, class CTextureVramBlock *vramBlock);
        void ReleaseTexture();
        s32 TransferCellChars(void *cell, CTextureBase *texture);
        void StartAfterimages(s32 interval, s32 count, s32 color, s32 isFlat);
        void StopAfterimages(s32 interval);
        void ClearAfterimages();
        void SetOutline(s32 color);
        void ClearOutline();
        void SetSolidColor(s32 color);
        void ClearSolidColor();
        void UpdateDrawParams(s32 x, s32 y, s32 sortKey, class CActorDLCell *cell, class CActorDLCell *plainCell,
                              s32 frames);

        inline void SetRotationTwin(s32 angle) {
            mAngle = angle;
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
        : mEnabled(0), mUsesAngleSnap(0), mObjectId(-1), mAnimId(0), mAnim(0), mAnimSpeed(0x1000),
          mTransferredCellIndex(-1), mData(0), mFacingMode(ACTOR_FACING_FIXED), mFacingAngle(0), mUsesFixedSortKey(0),
          mSortOffsetY(0), mFixedSortKey(0), mAlpha(0x1f), mElapsedFrames(1), mDrawImp(this) {}
    virtual ~CActor();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void Reset();
    virtual void SetAnim(s32 animId, s32 restart);
    virtual void Enable();
    virtual void Disable();
    virtual void SetPositionAndHeight(s32 x, s32 y, s32 height);
    virtual void SetPositionXY(s32 x, s32 y);
    virtual void SetPosition(Vec2 *position);
    virtual Vec2 *GetPosition();
    virtual void StartMoveBySpeed(Vec2 *goal, s32 speed);
    virtual s32 IsMoving();
    virtual BOOL IsMoveDone();
    virtual void SetSolidColor(s32 color);
    virtual void ClearSolidColor();
    virtual void SetColor(s32 color);
    virtual s32 GetColor();
    virtual void SaveState(struct ActorSaveState *state);
    virtual void RestoreState(struct ActorSaveState *state);
    virtual s32 GetSortKey();
    void SetData(struct ActorData *data, class CTextureVramBlock *vramBlock);
    void RestartAnim();
    void SetFacingAngle(s32 angle);
    void SetDrawRotation(u16 angle) {
        mDrawImp.mAngle = angle;
        mDrawImp.mSin = FX_SinCosTable_[(mDrawImp.mAngle >> 4) * 2];
        mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4) * 2 + 1];
    }
    void SetMoveCenter(s32 x, s32 y) {
        mMover.mCenterX = x;
        mMover.mCenterY = y;
    }
    void SetDrawScale(s32 scaleX, s32 scaleY) {
        mDrawImp.mScaleX = scaleX;
        mDrawImp.mScaleY = scaleY;
    }
    BOOL HasAnim(u32 animId);
    void SetFacingMode(s32 mode, CActor *target);

    BOOL IsAnimPlaying() {
        return mAnimPlayer.mCommandPos != 0;
    }

    void SetDrawScaleTwin(s32 scaleX, s32 scaleY) {
        mDrawImp.mScaleX = scaleX;
        mDrawImp.mScaleY = scaleY;
    }
    void SetFacingToPoint(Vec2 *point);
    void SetupDemoSky();
    s32 FindClearingCommuPlayer();

    /* 004 */ u32 mEnabled : 1;
    /* 004 */ u32 mUsesAngleSnap : 1;
    /* 008 */ s32 mObjectId;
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

struct EffectOrbitParams {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mRadius;
    /* 0c */ s32 mRadiusLimit;
    /* 10 */ s32 mRadiusPerCall;
    /* 14 */ s32 mRadiusYScale;
    /* 18 */ u16 mAngle;
    /* 1a */ s16 mAnglePerCall;
};

struct EffectRayParams {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mSpeed;
    /* 0c */ s32 mScalePerCall;
    /* 10 */ s32 mScaleLimit;
    /* 14 */ u16 mAngle;
    /* 16 */ u16 mAnglePerCall;
};

struct EffectWaveParams {
    /* 00 */ s32 mSpeed;
    /* 04 */ s32 mAmplitude;
    /* 08 */ s32 mAmplitudePerCall;
    /* 0c */ u16 mAngle;
    /* 0e */ u16 mWaveAnglePerCall;
};

struct EffectFallParams {
    /* 0 */ s32 mHeight;
    /* 4 */ u16 mFrameCount;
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
    EffectFallParams mFall;
    EffectDropParams mDrop;
    EffectOrbitParams mOrbit;
    EffectCurveParams mCurve;
    struct EffectRayParams mRay;
    struct EffectWaveParams mWave;
};

/* a circle for the hit tests: the centre and the radius */
struct CaptureHitCircle : public Vec2 {
    CaptureHitCircle() {}
    CaptureHitCircle(const Vec2 &position) : Vec2(position) {}
    CaptureHitCircle(const CaptureHitCircle &other) : Vec2(other), mRadius(other.mRadius) {}

    /* 8 */ s32 mRadius;
};

// An actor that lives through a start, a main and an end state while moving by its motion kind.
class CActorEffect : public CActor {
public:
    void ResetParams();
    void ResetParamsTwin();
    void UpdateEffect(s32 elapsedFrames);
    s32 UpdateFade();
    void FinishStartState();
    void UpdateScaleAnim(s32 elapsedFrames);
    void StartMotion();
    void SetMotionParams(void *params);
    void SetSpeedChangeParams(void *params);
    void SetScaleAnimParams(void *params);
    CActorEffect();
    virtual ~CActorEffect();
    virtual void Update(s32 elapsedFrames);
    virtual void Draw();
    virtual s32 StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration);
    virtual s32 StopEffect(s32 endDuration);
    virtual void RefreshHitCircle();
    virtual void UpdateMotion(s32 elapsedFrames);
    virtual void SetupStateAnim();
    virtual void ApplyStateData();
    BOOL SetStateData(s32 stateIndex, struct ActorData *data);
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
    /* 218 */ CaptureHitCircle mHitCircle;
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
    virtual void InitActors(s32 capacity);
    virtual void ReleaseActors();
    virtual void RemoveActor(CActor *actor);
    virtual void UpdateActors(s32 elapsed);
    virtual void Draw();
    virtual CActor *CreateActor();
    CActor *GetActor(u32 slot);
    CActor *FindActor(s32 actorId);
    CActor *AddActor(CActor *actor, BOOL isOwned);
// Same result as GetActor, reached by a loop.
    CActor *GetActorTwin(s32 slot);
    s32 FindObjectIdByPokemonId(s32 pokemonId, s32 skipCount);
    void RemoveAllActors();

    /* 04 */ u32 mCapacity;
    /* 08 */ CActor **mActors;
    /* 0c */ u32 mActorCount;
// One bit per slot; a set bit keeps the manager from deleting that actor.
    /* 10 */ s32 *mUnownedMask;
};

extern u8 gAfterimageAlphas1[1];
extern u8 gAfterimageAlphas2[2];
extern u8 gAfterimageAlphas3[3];
extern u8 gAfterimageAlphas4[4];
extern u8 gAfterimageAlphas5[5];
extern u8 gAfterimageAlphas6[6];
extern u8 gAfterimageAlphas7[7];
extern u8 gAfterimageAlphas8[8];
extern u8 *gAfterimageAlphaTables[8];
