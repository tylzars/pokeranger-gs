#pragma once

#include "main/code_0204f000.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020646d4.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_021030cc.h"
#include "main/code_02012214.h"

struct Unk01ff8050B;
struct SkyContextPlayerView;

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

s32 MoveSkyEnemyToPointSyscall(struct UnkS32x7 *args);
s32 MoveSkyEnemyAtAngleSyscall(struct UnkS32x7 *args);
s32 GetSkyEnemyAngleFromCameraSyscall(struct UnkS32x7 *args, s32 unused);
s32 GetSkyEnemyAngleFromTargetSyscall(struct UnkS32x7 *args, s32 unused);
s32 IsSkyEnemyOutOfMapSyscall(s32 *args);
s32 DropSkyEnemyAwaySyscall(s32 *args);
BOOL IsSkyEnemyOutsideTargetArcSyscall(struct UnkS32x7 *args, s32 unused);
BOOL IsSkyEnemyOutsideCameraArcSyscall(struct UnkS32x7 *args, s32 unused);
s32 SetSkyEnemyPositionAndHomeSyscall(struct UnkS32x7 *args);
s32 StartSkyEnemyAppearSyscall(s32 *args);
BOOL IsSkyEnemyScriptRunningSyscall(s32 *args);
s32 DisableSkyEnemyTargetingSyscall(s32 *args);
s32 FireSkyEnemyShotSyscall(struct UnkS32x7 *args);
s32 SetSkyShotParamsSyscall(s32 *args);
s32 StartSkyPlayerFadeInSyscall(void);
BOOL IsSkyPlayerFadeInUnfinishedSyscall(void);
s32 MoveSkyPlayerWithDepthSyscall(s32 *args);
s32 MoveSkyPlayerInArcSyscall(s32 *args);
BOOL IsSkyPlayerBusySyscall(void);
s32 TurnSkyPlayerSyscall(s32 *args);
s32 FlySkyPlayerForwardSyscall(s32 *args);
s32 ShowSkyPlayerIconSyscall(s32 *args);
s32 HideSkyPlayerIconSyscall(void);
BOOL IsSkyPlayerBoostingSyscall(void);
s32 GetSkyCameraYawSyscall(void);
s32 StartSkyPlayerRotationSyscall(s32 *args);
s32 GetSkyPlayerAngleSyscall(void);
s32 SetSkyPlayerAnimSequenceSyscall(s32 *args);
BOOL IsSkyPlayerSequenceUnfinishedSyscall(s32 *args);
s32 GetSkyPlayerAnimSequenceSyscall(void);
s32 SetSkyPlayerShadowSizeSyscall(s32 *args);
s32 StartSkyPlayerBobSyscall(s32 *args);
s32 AddSkyPokePortEnemySyscall(struct UnkS32x3 *args);
s32 SpawnSkyEnemyChargeEffectSyscall(struct UnkS32x4 *args);
s32 FireSkyEnemyRaySyscall(struct UnkS32x8 *args);
s32 FireSkyEnemyChargedRaySyscall(struct UnkS32x9 *args);
s32 SetSkyPlayerPositionSyscall(struct Vec2 *args);
s32 GetSkyPlayerXSyscall(void);
s32 GetSkyPlayerYSyscall(void);
s32 EnableSkyControlSyscall(void);
s32 DisableSkyControlSyscall(void);
s32 MoveSkyPlayerByFramesSyscall(UnkS32x3 *args);
s32 StopSkyPlayerSyscall(void);
s32 GetSkyPlayerVariantTwinSyscall(void);
s32 EnableSkyPlayerHitsSyscall(void);
s32 DisableSkyPlayerHitsSyscall(void);
s32 SetSkyPlayerFadeInEndSyscall(Vec2 *args);
s32 SetSkyPlayerFadeInStartSyscall(Vec2 *args);
s32 ShowSkyPlayerShadowSyscall(void);
s32 HideSkyPlayerShadowSyscall(void);
s32 StopSkyPlayerBobSyscall(void);
