#pragma once

#include "Actor/Mover.h"
#include "Actor/ActorDataCreate.h"
#include "Sky/Script/SkyEnemySyscalls.h"
#include "Sky/Actor/SkyActorIcon.h"
#include "Sky/Actor/SkyPlayerControl.h"
#include "EnvEffect/EnvEffectCache.h"
#include "cpu_byte_fill_copy.h"

class IDrawableListener;
class CSkyDirectionActor;
struct SkyBackground;

class CSkyDirectionActor : public CActor {
public:
    CSkyDirectionActor();
    virtual ~CSkyDirectionActor();
    virtual void Update(s32 frames);
    virtual void Draw();
    void StartScaleChange(s32 scale, s32 frameCount);
    void UpdateScaleChange();
    void StartAlphaChange(s32 alpha, s32 frameCount);
    void UpdateAlphaChange();
    BOOL IsScaleChanging() {
        return mScaleFrameCount != 0;
    }
    BOOL IsAlphaChanging() {
        return mAlphaFrameCount != 0;
    }

    /* 1d4 */ s32 mScaleFrames;
    /* 1d8 */ s32 mScaleFrameCount;
    /* 1dc */ s32 mStartScale;
    /* 1e0 */ s32 mGoalScale;
    /* 1e4 */ s16 mAlphaFrames;
    /* 1e6 */ s16 mAlphaFrameCount;
    /* 1e8 */ s16 mStartAlpha;
    /* 1ea */ s16 mGoalAlpha;
};

struct SkyPlaceRow;

struct SkyPlaceTable {
    ~SkyPlaceTable() {}

    /* 00 */ s32 mUnused00;
    /* 04 */ CCsv2BinData mCsv;
};

// CSkyPlayer.mMoveState: no control
#define SKY_PLAYER_MOVE_IDLE 0
// CSkyPlayer.mMoveState: controlled by the input
#define SKY_PLAYER_MOVE_CONTROL 1
// CSkyPlayer.mMoveState: the fade move
#define SKY_PLAYER_MOVE_FADE 2
// CSkyPlayer.mMoveState: the fade move is done
#define SKY_PLAYER_MOVE_FADE_DONE 3
// CSkyPlayer.mMoveState: a move with a view depth
#define SKY_PLAYER_MOVE_DEPTH 4
// CSkyPlayer.mMoveState: the move to the target enemy
#define SKY_PLAYER_MOVE_TO_TARGET 5
// CSkyPlayer.mMoveState: a boost starts
#define SKY_PLAYER_MOVE_BOOST_START 6
// CSkyPlayer.mMoveState: boosting
#define SKY_PLAYER_MOVE_BOOST 7
// CSkyPlayer.mMoveState: stopped, until the speed is 0
#define SKY_PLAYER_MOVE_STOPPING 8
// CSkyPlayer.mMoveState: turning to a goal
#define SKY_PLAYER_MOVE_TURN 9
// CSkyPlayer.mMoveState: flying a distance
#define SKY_PLAYER_MOVE_FLY_FORWARD 0xa
// CSkyPlayer.mMoveState: the arc move
#define SKY_PLAYER_MOVE_ARC 0xb
#define SKY_PLAYER_MOVE_GAME_CONTROL 0xc
// CSkyPlayer flags (CSkyActor.mFlags): afterimages are on: kept up and drawn
#define SKY_PLAYER_AFTERIMAGES 0x10
// CSkyPlayer flags: the afterimages run out
#define SKY_PLAYER_AFTERIMAGES_ENDING 0x20
// CSkyPlayer flags: the bob ends at its next zero crossing
#define SKY_PLAYER_BOB_ENDING 0x400000
// CSkyPlayer flags: the bob runs
#define SKY_PLAYER_BOBBING 0x800000
// CSkyPlayer flags: the anim sequence ran past its last entry
#define SKY_PLAYER_ANIM_SEQUENCE_DONE 0x1000000
// CSkyPlayer flags: the icon was asked for
#define SKY_PLAYER_ICON_REQUESTED 0x2000000
// CSkyPlayer flags: set by a hit, until the timer passes 60
#define SKY_PLAYER_JUST_HIT 0x4000000
// CSkyPlayer flags: the screen was already shaking at the hit
#define SKY_PLAYER_SHAKE_WAS_ON 0x10000000
// CSkyPlayer flags: the icon is shown
#define SKY_PLAYER_ICON_SHOWN 0x40000000
// CSkyPlayer flags: moving to the target, no other target is taken
#define SKY_PLAYER_TARGET_LOCKED 0x80000000
// CSkyPlayer.mTurnInPlace: not turning
#define SKY_PLAYER_TURN_NONE 0
// CSkyPlayer.mTurnInPlace: the yaw goes down
#define SKY_PLAYER_TURN_YAW_MINUS 2
// CSkyPlayer.mNearEnemySide: none
#define SKY_PLAYER_SIDE_NONE 0
// CSkyPlayer.mNearEnemySide: the enemy angle is more than 0x4000 above the camera yaw
#define SKY_PLAYER_SIDE_PLUS 1
// CSkyPlayer.mNearEnemySide: the enemy angle is more than 0x4000 below the camera yaw
#define SKY_PLAYER_SIDE_MINUS 2
// CSkyPlayer.mTurnInPlace: the yaw goes up
#define SKY_PLAYER_TURN_YAW_PLUS 1
// CSkyPlayer.mAnimSequence and mRequestedAnimSequence
#define SKY_PLAYER_SEQUENCE_NONE (-1)
#define SKY_PLAYER_SEQUENCE_HOVER 0
#define SKY_PLAYER_SEQUENCE_FLY 1
#define SKY_PLAYER_SEQUENCE_BOOST 2
#define SKY_PLAYER_SEQUENCE_TURN_YAW_PLUS_START 3
#define SKY_PLAYER_SEQUENCE_TURN_YAW_PLUS_END 4
#define SKY_PLAYER_SEQUENCE_TURN_YAW_MINUS_START 5
#define SKY_PLAYER_SEQUENCE_TURN_YAW_MINUS_END 6
#define SKY_PLAYER_SEQUENCE_SIDE_PLUS_START 7
#define SKY_PLAYER_SEQUENCE_SIDE_PLUS_END 8
#define SKY_PLAYER_SEQUENCE_SIDE_MINUS_START 9
#define SKY_PLAYER_SEQUENCE_SIDE_MINUS_END 0xa
class CSkyPlayer : public CSkyActor {
public:
    class CDrawBlur : public CDrawable {
    public:
        CDrawBlur(CSkyPlayer *player) {
            mPlayer = player;
            mAfterimageCount = 0;
            MI_CpuFill8(&mAfterimages, 0, 0x180);
        }
        virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
        virtual void SubmitDraw(IDrawableListener *listener);

        /* 00c */ CSkyPlayer *mPlayer;
        void StartAfterimages(s32 interval, s32 count, s32 color);
        void StopAfterimages();
        void UpdateAfterimages(class CActorDLCell *cell, struct Vec3 *position);

        struct Element {
            /* 00 */ class CActorDLCell *mCell;
            /* 04 */ s32 mAlpha;
            /* 08 */ Vec3 mWorldPosition;
            /* 14 */ s32 mAngle;
        };

        /* 010 */ Element mAfterimages[16];
        /* 190 */ s32 mAfterimageInterval;
        /* 194 */ s32 mAfterimageIntervalFrames;
        /* 198 */ s32 mAfterimageCount;
        /* 19c */ s32 mAfterimageGoalCount;
        /* 1a0 */ u16 mUnusedColor;
        /* 1a2 */ u8 pad_1a2[0x2];
        /* 1a4 */ s32 mDrawDepth;
    };

    CSkyPlayer();
    void UpdateByMode(s32 frames);
    void UpdateSkyMode();
    void UpdateRequestedAnimSequence();
    void UpdateAnimSequence();
    void UpdateMapPosition();
    void UpdateHover();
    void UpdateWorldPosition();
    void StartAnimSequence(s32 sequence);
    void UpdateRotation();
    virtual ~CSkyPlayer();
    virtual void Update(s32 frames);
    virtual void Draw();
    void StartFadeMove(Vec2WithConstructors endPos, Vec2WithConstructors startPos, s32 frameCount);
    BOOL UpdateFadeMove();
    void StartMoveWithDepth(struct Vec3 *goal, s32 frameCount);
    void UpdateMoveWithDepth();
    void StartArcMove(struct Vec2 *goal, s32 arcHeight, s32 frameCount);
    void UpdateArcMove();
    BOOL TakeDamage(s32 unused1, s32 unused2, s32 unused3, s32 damage);
    void ShowIcon(s32 kind);
    void StartHitEffect();
    void DrawWithBlur();
    void UpdateOtherMode();
    void PlayAnimSound();
    BOOL IsFadeInUnfinished() {
        return mMoveState != SKY_PLAYER_MOVE_FADE_DONE;
    }
    void UpdateHitTimer();
    void UpdateBob();
    BOOL UpdateTurn(s32 maxStep);
    void HideIcon();
    BOOL UpdateFlyForward();
    void StartMoveToTarget();
    BOOL UpdateMoveToTarget();
    void MoveOnScreen(s32 distance);
    void SetAnimSequenceEntry(const struct SkyAnimStep *entries);
    BOOL OfferTarget(class CSkyEnemyObject *enemy, s32 distance);
    CSkyPlayer *ClearTarget(class CSkyEnemyObject *enemy);
    void StartControl();
    void StopMove();
    void Turn(s32 angle, s32 frameCount);
    void StartFlyForward(s32 distance, s32 speed);
    void StartRotation(s32 angle, s32 frameCount);
    void StartBob(s32 height, s32 frameCount);

    /* 258 */ s32 mMoveState;
    /* 25c */ s32 mSpeed;
    /* 260 */ u16 mScreenMoveAngle;
    /* 262 */ s16 mYaw;
    /* 264 */ s32 mHoverAngle;
    /* 268 */ s32 mHoverAmplitude;
    /* 26c */ s32 mUnused26C;
    /* 270 */ s32 mFadeStartScale;
    /* 274 */ s32 mFlightDistanceSquared;
    /* 278 */ s32 mTurnPerCall;
    /* 27c */ s32 mHitTimer;
    /* 280 */ struct Vec3 mMapPosition;
    /* 28c */ s32 mMoveStartX;
    /* 290 */ s32 mMoveStartY;
    /* 294 */ s32 mMoveStartZ;
    /* 298 */ s32 mMoveGoalX;
    /* 29c */ s32 mMoveGoalY;
    /* 2a0 */ s32 mMoveGoalZ;
    /* 2a4 */ s32 mMoveFrames;
    /* 2a8 */ s32 mMoveFrameCount;
    /* 2ac */ s32 mGaugeValue;
    /* 2b0 */ s32 mGaugeMax;
    /* 2b4 */ s32 mSecondGaugeValue;
    /* 2b8 */ s32 mSecondGaugeMax;
    /* 2bc */ class CSkyEnemyObject *mTargetEnemy;
    /* 2c0 */ CActorIcon mIcon;
    /* 698 */ Vec2WithConstructors mFadeInEndPos;
    /* 6a0 */ Vec2WithConstructors mFadeInStartPos;
    /* 6a8 */ s32 mRotationFrames;
    /* 6ac */ s32 mRotationFrameCount;
    /* 6b0 */ s32 mStartAngle;
    /* 6b4 */ s32 mGoalAngle;
    /* 6b8 */ CActor mHitEffect;
    /* 88c */ u8 pad_88c[0x4];
    /* 890 */ BOOL mIsVariant;
    /* 894 */ s32 mMode;
    /* 898 */ s32 mTurnInPlace;
    /* 89c */ s32 mNearEnemySide;
    /* 8a0 */ s32 mAnimSequence;
    /* 8a4 */ s32 mRequestedAnimSequence;
    /* 8a8 */ s32 mAnimSequenceIndex;
    /* 8ac */ s32 mHoverProgress;
    /* 8b0 */ s32 mHoverProgressPerCall;
    /* 8b4 */ CSkyShadow mShadow;
    /* b14 */ s32 mStartViewDepth;
    /* b18 */ s32 mGoalViewDepth;
    /* b1c */ s32 mArcHalfLength;
    /* b20 */ s32 mArcHeight;
    /* b24 */ Vec2 mArcCenter;
    /* b2c */ Vec2 mArcGoal;
    /* b34 */ s32 mBobAmplitude;
    /* b38 */ u16 mBobAngle;
    /* b3a */ u16 mBobAnglePerCall;
    /* b3c */ CDrawBlur mDrawBlur;
};

struct SkyBackground {
    SkyBackground();
    ~SkyBackground();
    void Load();
    void UnloadPaletteFileWrapper();
    void UnloadPaletteFile();
    void Update(s32 frames);
    void UpdateAfterVBlank();
    s32 FindScreenSize(const struct SkyBackgroundScreenSize *table, s32 width, s32 height);
    void UpdateScroll();
    void StartScroll(s32 x, s32 frameCount);

    /* 00 */ struct SkyCamera *mCamera;
    /* 04 */ struct BgFiles mBgFiles;
    /* 5c */ struct PaletteCrossFade mPaletteFade;
    /* bc */ s32 mStartScrollX;
    /* c0 */ s32 mGoalScrollX;
    /* c4 */ s32 mScrollFrames;
    /* c8 */ s32 mScrollFrameCount;
    /* cc */ s32 mScrollX;
};

void LoadSkyPlaceTable(struct SkyPlaceTable *table);
void UnloadSkyPlaceTable(struct SkyPlaceTable *table);
struct SkyPlaceRow *GetSkyPlaceRow(struct SkyPlaceTable *table, s32 placeId);

extern const s32 gSkyPlayerActorDataIds[];
