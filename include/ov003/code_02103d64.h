#pragma once

#include "main/code_0204f000.h"
#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_020646d4.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_021030cc.h"
#include "main/code_02012214.h"

struct SkyContextPlayerView;
// CSkyEnemyObject.mState: nothing steps it
#define SKY_ENEMY_STATE_IDLE 1
// CSkyEnemyObject.mState: the player is capturing it
#define SKY_ENEMY_STATE_BEING_CAPTURED 6
// CSkyEnemyObject.mState: hands its Pokemon to the capture list on the next update
#define SKY_ENEMY_STATE_ADD_CAPTURE 7
// CSkyEnemyObject.mState: moves along z by mDepthSpeed
#define SKY_ENEMY_STATE_FLY_DEPTH 8
// CSkyEnemyObject.mState: the same, and can hit the player near z 0
#define SKY_ENEMY_STATE_FLY_DEPTH_HIT 9
// CSkyEnemyObject.mState: the move that StartScreenMove begins
#define SKY_ENEMY_STATE_SCREEN_MOVE 0xa
// CSkyEnemyObject.mState: appear effect of an enemy added hidden
#define SKY_ENEMY_STATE_APPEAR_ON_ADD 0xb
// CSkyEnemyObject.mState: move in an arc
#define SKY_ENEMY_STATE_ARC_MOVE 0xc
// CSkyEnemyObject.mState: waits to show again out of the camera view
#define SKY_ENEMY_STATE_REAPPEAR 0xd
// CSkyEnemyObject.mState: move to a world position
#define SKY_ENEMY_STATE_POINT_MOVE 0xe
// CSkyEnemyObject.mState: the drop that StartDropAway begins
#define SKY_ENEMY_STATE_DROP_AWAY 0xf
// CSkyEnemyObject.mState: appear effect on request
#define SKY_ENEMY_STATE_APPEAR 0x10
// CSkyEnemyObject.mFlags: Update and Draw return early until it can reappear
#define SKY_ENEMY_AWAITING_REAPPEAR 0x1000
// CSkyEnemyObject.mFlags: the player cannot target it
#define SKY_ENEMY_UNTARGETABLE 0x2000
// CSkyEnemyObject.mFlags: the attached effects are turned on
#define SKY_ENEMY_EFFECTS_ATTACHED 0x4000
// CSkyEnemyObject.mFlags: added by the pattern SKY_ENEMY_ADD_STILL_WITH_EFFECTS
#define SKY_ENEMY_ADDED_WITH_EFFECTS 0x8000
// CSkyEnemyObject.mFlags: a repeating bob has finished a cycle; cleared at the end of the next first half
#define SKY_ENEMY_BOB_CYCLE_DONE 0x20000
// CSkyEnemyObject.mFlags: the bob follows a cosine wave
#define SKY_ENEMY_BOB_WAVE 0x40000
// CSkyEnemyObject.mFlags: the bob repeats
#define SKY_ENEMY_BOB_REPEATS 0x80000
// CSkyEnemyObject.mFlags: UpdateBaseHeight drives the base height
#define SKY_ENEMY_HEIGHT_MOTION 0x100000
// CSkyEnemyObject.mFlags: it is the player's target
#define SKY_ENEMY_TARGETED 0x200000
// CSkyEnemyObject.mFlags: it has left the map bounds
#define SKY_ENEMY_LEFT_MAP 0x400000
// CSkyEnemyObject.mFlags: it has a script function to start
#define SKY_ENEMY_HAS_SCRIPT 0x800000
// CSkyEnemyObject.mFlags: the map bounds and player checks apply to it
#define SKY_ENEMY_HAS_PLAYER_CHECKS 0x1000000
// CSkyEnemyObject.mFlags: sorted and faded by its flat depth
#define SKY_ENEMY_DEPTH_DISPLAY 0x2000000
// CSkyEnemyObject.mFlags: sways
#define SKY_ENEMY_SWAY 0x4000000
// CSkyEnemyObject.mFlags: the player is capturing it
#define SKY_ENEMY_BEING_CAPTURED 0x8000000
// CSkyEnemyObject.mFlags: its script runs
#define SKY_ENEMY_SCRIPT_RUNNING 0x10000000
// CSkyEnemyObject.mFlags: the map bounds and player checks are on for now
#define SKY_ENEMY_PLAYER_CHECKS_ON 0x20000000
// CSkyEnemyObject.mFlags: not drawn
#define SKY_ENEMY_HIDDEN 0x40000000
// CSkyEnemyObject.mFlags: the icon is shown
#define SKY_ENEMY_ICON_SHOWN 0x80000000

class CSkyEnemyObject : public CSkyActor {
public:
    CSkyEnemyObject();
    void Init(struct SkyCamera *camera);
    void UpdateArcMove();
    void UpdateAppearOnAdd();
    s32 UpdateReappear();
    void StartDropAway();
    void UpdatePlayerNearSide();
    void AddCapturePokemon();
    virtual ~CSkyEnemyObject();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual s32 GetSortKey();
    s32 GetFlatDepthFromTarget(struct Vec3 *pos);
    void FireShot(struct Vec2 *goal, s32 pointIndex, s32 shotKind);
    BOOL IsHittingPlayer();
    void UpdateMove();
    void UpdateDropAway();
    void UpdateBaseHeight();
    void UpdateAppear();
    void StartBob(s32 amplitude, s32 firstFrames, s32 totalFrames);
    void RestartBob();
    void StartBobSweep(s32 amplitude, s32 frames, s32 startAngle, s32 goalAngle);
    void StartHeightChange(s32 height, s32 frames);
    void UpdateRotation();
    void StartRotation(s32 angle, s32 frames);
    void UpdateSway();
    void UpdateDepthDisplay();
    void ShowIcon(s32 iconKind);
    void HideIcon();
    void StartScreenMove(struct Vec3 *goal, s32 frames);
    void StartArcMove(struct Vec3 *goal, s32 arcHeight, s32 frames);
    void UpdateTargetAndMapBounds();
    void StartScaleChange(s32 scale, s32 frames);
    void UpdateScaleChange();
    void StartAlphaChange(s32 alpha, s32 frames);
    void UpdateAlphaChange();
    void StartAppear();
    void StartMoveToPoint(struct Vec3 *goal, s32 frames);
    void StartMoveAtAngle(s32 angle, s32 frames);
    void StartScriptFunction(void *name);
    void StartScript();

    /* 258 */ CSkyActorIcon mIcon;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Vec3 mHomePos;
    /* 74c */ struct Vec3 mMoveStartPos;
    /* 758 */ struct Vec3 mMoveGoalPos;
    /* 764 */ s32 mMoveFrameCount;
    /* 768 */ s32 mMoveFrames;
    /* 76c */ s32 mDepthSpeed;
    /* 770 */ u8 pad_770[0xc];
    /* 77c */ s32 mUnused77C;
    /* 780 */ s32 mUnused780;
    /* 784 */ s32 mUnused784;
    /* 788 */ s32 mSwayFrames;
    /* 78c */ s32 mSwayWaitFrames;
    /* 790 */ s32 mAppearFrames;
    /* 794 */ s32 mArcHalfLength;
    /* 798 */ s32 mArcHeight;
    /* 79c */ s32 mFlatDepthFromTarget;
    /* 7a0 */ ScriptRunner mScriptRunner;
    /* 7c4 */ u8 mScriptStack[0x200];
    /* 9c4 */ u16 mPokePortId;
    /* 9c6 */ u16 mPokemonId;
    /* 9c8 */ u8 mScriptFunctionName[0x20];
    /* 9e8 */ s32 mScaleFrames;
    /* 9ec */ s32 mScaleFrameCount;
    /* 9f0 */ s32 mStartScale;
    /* 9f4 */ s32 mGoalScale;
    /* 9f8 */ s16 mAlphaFrames;
    /* 9fa */ s16 mAlphaFrameCount;
    /* 9fc */ s16 mStartAlpha;
    /* 9fe */ s16 mGoalAlpha;
    /* a00 */ s32 mUnusedA00;
    /* a04 */ s32 mBobAmplitude;
    /* a08 */ s32 mBobFrames;
    /* a0c */ s32 mBobFrameCount;
    /* a10 */ s32 mBobStartValue;
    /* a14 */ s32 mBobGoalValue;
    /* a18 */ s32 mBobFirstHalfFrameCount;
    /* a1c */ s32 mBobSecondHalfFrameCount;
    /* a20 */ s32 mRotationFrames;
    /* a24 */ s32 mRotationFrameCount;
    /* a28 */ s32 mStartAngle;
    /* a2c */ s32 mGoalAngle;
    /* a30 */ CSkyShadow mShadow;
    /* c90 */ s32 mEffectSlot;
    /* c94 */ struct Vec3 mDropEffectPos;
};

struct SkyContextPlayerView {
    /* 000 */ s32 pad_00[128];
    /* 200 */ s32 mPlayerFlags;
    /* 204 */ s32 pad_204[429];
    /* 8b8 */ s32 mPlayerAnimSequence;
};

struct AddSkyPokePortEnemySyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mPokePortId;
    /* 8 */ s32 mY;
};

struct MoveSkyEnemyToPointSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mZ;
    /* 10 */ s32 mFrames;
};

struct FireSkyEnemyShotSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mPointIndex;
    /* 10 */ s32 mShotKind;
};

struct SpawnSkyEnemyChargeEffectSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mDuration;
};

struct FireSkyEnemyRaySyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mShotKind;
    /* 08 */ s32 mStartX;
    /* 0c */ s32 mStartY;
    /* 10 */ s32 mGoalX;
    /* 14 */ s32 mGoalY;
    /* 18 */ s32 mDuration;
    /* 1c */ s32 mDamage;
};

struct FireSkyEnemyChargedRaySyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mShotKind;
    /* 08 */ s32 mStartX;
    /* 0c */ s32 mStartY;
    /* 10 */ s32 mGoalX;
    /* 14 */ s32 mGoalY;
    /* 18 */ s32 mDuration;
    /* 1c */ s32 mDamage;
    /* 20 */ s32 mChargeFrames;
};

struct SetSkyShotParamsSyscallArgs {
    /* 00 */ s32 mShotKind;
    /* 04 */ s32 mActorDataId;
    /* 08 */ s32 mExtraDataId;
    /* 0c */ s32 mHitRadius;
    /* 10 */ s32 mSpeed;
    /* 14 */ s32 mSpeedChangePerCall;
    /* 18 */ s32 mDamage;
};

struct MoveSkyPlayerWithDepthSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mDepth;
    /* c */ s32 mFrames;
};

struct TurnSkyPlayerSyscallArgs {
    /* 0 */ s32 mDegrees;
    /* 4 */ s32 mFrames;
};

struct FlySkyPlayerForwardSyscallArgs {
    /* 0 */ s32 mDistance;
    /* 4 */ s32 mSpeed;
};

struct StartSkyPlayerBobSyscallArgs {
    /* 0 */ s32 mHeight;
    /* 4 */ s32 mFrames;
};

s32 MoveSkyEnemyToPointSyscall(struct MoveSkyEnemyToPointSyscallArgs *args);
s32 MoveSkyEnemyAtAngleSyscall(struct EnemyAngleSyscallArgs *args);
s32 GetSkyEnemyAngleFromCameraSyscall(struct SkyEnemyArcSyscallArgs *args, s32 unused);
s32 GetSkyEnemyAngleFromTargetSyscall(struct SkyEnemyArcSyscallArgs *args, s32 unused);
s32 IsSkyEnemyOutOfMapSyscall(s32 *args);
s32 DropSkyEnemyAwaySyscall(s32 *args);
BOOL IsSkyEnemyOutsideTargetArcSyscall(struct SkyEnemyArcSyscallArgs *args, s32 unused);
BOOL IsSkyEnemyOutsideCameraArcSyscall(struct SkyEnemyArcSyscallArgs *args, s32 unused);
s32 SetSkyEnemyPositionAndHomeSyscall(struct EnemyMapPositionSyscallArgs *args);
s32 StartSkyEnemyAppearSyscall(s32 *args);
BOOL IsSkyEnemyScriptRunningSyscall(s32 *args);
s32 DisableSkyEnemyTargetingSyscall(s32 *args);
s32 FireSkyEnemyShotSyscall(struct FireSkyEnemyShotSyscallArgs *args);
s32 SetSkyShotParamsSyscall(struct SetSkyShotParamsSyscallArgs *args);
s32 StartSkyPlayerFadeInSyscall(void);
BOOL IsSkyPlayerFadeInUnfinishedSyscall(void);
s32 MoveSkyPlayerWithDepthSyscall(struct MoveSkyPlayerWithDepthSyscallArgs *args);
s32 MoveSkyPlayerInArcSyscall(struct MoveTutorialTouchInArcSyscallArgs *args);
BOOL IsSkyPlayerBusySyscall(void);
s32 TurnSkyPlayerSyscall(struct TurnSkyPlayerSyscallArgs *args);
s32 FlySkyPlayerForwardSyscall(struct FlySkyPlayerForwardSyscallArgs *args);
s32 ShowSkyPlayerIconSyscall(s32 *args);
s32 HideSkyPlayerIconSyscall(void);
BOOL IsSkyPlayerBoostingSyscall(void);
s32 GetSkyCameraYawSyscall(void);
s32 StartSkyPlayerRotationSyscall(struct TurnSkyPlayerSyscallArgs *args);
s32 GetSkyPlayerAngleSyscall(void);
s32 SetSkyPlayerAnimSequenceSyscall(s32 *args);
BOOL IsSkyPlayerSequenceUnfinishedSyscall(s32 *args);
s32 GetSkyPlayerAnimSequenceSyscall(void);
s32 SetSkyPlayerShadowSizeSyscall(s32 *args);
s32 StartSkyPlayerBobSyscall(struct StartSkyPlayerBobSyscallArgs *args);
s32 AddSkyPokePortEnemySyscall(struct AddSkyPokePortEnemySyscallArgs *args);
s32 SpawnSkyEnemyChargeEffectSyscall(struct SpawnSkyEnemyChargeEffectSyscallArgs *args);
s32 FireSkyEnemyRaySyscall(struct FireSkyEnemyRaySyscallArgs *args);
s32 FireSkyEnemyChargedRaySyscall(struct FireSkyEnemyChargedRaySyscallArgs *args);
s32 SetSkyPlayerPositionSyscall(struct Vec2 *args);
s32 GetSkyPlayerXSyscall(void);
s32 GetSkyPlayerYSyscall(void);
s32 EnableSkyControlSyscall(void);
s32 DisableSkyControlSyscall(void);
s32 MoveSkyPlayerByFramesSyscall(TimedPositionSyscallArgs *args);
s32 StopSkyPlayerSyscall(void);
s32 GetSkyPlayerVariantTwinSyscall(void);
s32 EnableSkyPlayerHitsSyscall(void);
s32 DisableSkyPlayerHitsSyscall(void);
s32 SetSkyPlayerFadeInEndSyscall(Vec2 *args);
s32 SetSkyPlayerFadeInStartSyscall(Vec2 *args);
s32 ShowSkyPlayerShadowSyscall(void);
s32 HideSkyPlayerShadowSyscall(void);
s32 StopSkyPlayerBobSyscall(void);

extern char gSkyEnemyFunctionNameFormat[];
