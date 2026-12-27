#pragma once

#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_02012000.h"
#include "main/code_02022000.h"
#include "main/code_0204f000.h"
#include "main/code_020646d4.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020f79e8.h"
#include "ov003/code_020f88bc.h"
#include "types.h"

struct PokeParam;

struct ScriptBlock;
#include "main/code_02012fcc.h"

class IDrawableListener;

struct CaptureChangeAnim {
    /* 00 */ u16 mPokemonId;
    /* 02 */ u8 mSecondAnimDelay;
    /* 03 */ u8 mFrameCount;
    /* 04 */ s32 mFirstAnim;
    /* 08 */ s32 mSecondAnim;
};

union Unkov003_020f26f4;
struct CapturePokemonParam;
struct Unkov003_020f7d70;

class CCapturePokemonHPBar : public CDrawable {
public:
    virtual ~CCapturePokemonHPBar() {}
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    void SetBar(s32 a1, s32 a2, s32 a3, u16 a4);

    /* 0c */ u16 mBarKind;
    /* 0e */ u16 mColor;
    /* 10 */ s32 mX;
    /* 14 */ s32 mY;
    /* 18 */ s32 mRatio;
};

class CaptureDamageNumber {
public:
    void InitActors();
    void Update(s32 a1);
    void Draw();
    void SetSortKey(s32 a1);
    void Start(s32 a1, s32 a2);
    CaptureDamageNumber() {
        mUnused0C = 0;
    }

    /* 000 */ u16 mTimer;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mX;
    /* 008 */ s32 mY;
    /* 00c */ u16 mUnused0C;
    /* 010 */ CActor mDigitActors[4];
};

struct CapturePokemonHPDisplay {
    CapturePokemonHPDisplay() {}
    void Init(s32 a1, s32 a2, s32 a3);
    void UpdateBarRatio();
    void SetupActors();
    void Update(s32 a1);
    void Draw();
    void DrawBar();
    void SetPosition(s32 a1, s32 a2);
    void SetPoints(s32 a1);
    void SetGuardPoints(s32 a1, s32 a2);
    void AddDamageNumber(s32 a1, s32 a2);
    s32 GetBarRatio();

    /* 0000 */ u16 mBarKind;
    /* 0002 */ u16 mShowsGuard;
    /* 0004 */ u16 mPoints;
    /* 0006 */ u16 mMaxPoints;
    /* 0008 */ u8 mColorFrame;
    /* 0009 */ u8 pad_09[0x7];
    /* 0010 */ s32 mBarRatio;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mBarX;
    /* 001c */ s32 mBarY;
    /* 0020 */ s32 mX;
    /* 0024 */ s32 mY;
    /* 0028 */ CCapturePokemonHPBar mBar;
    /* 0044 */ CActor mBackActor;
    /* 0218 */ CActor mUnusedActors[3];
    /* 0794 */ CaptureDamageNumber mDamageNumbers[4];
    /* 2514 */ u8 mNextDamageNumber;
};

// states of the captured effect
#define CAPTURED_EFFECT_STATE_NONE 0
#define CAPTURED_EFFECT_STATE_GROWING 1
#define CAPTURED_EFFECT_STATE_DONE 2
struct CapturedEffect {
    void func_ov003_020f85d8();
    void func_ov003_020f85e4(class CCaptureActorDataManage *a1);
    void func_ov003_020f8668(s32 a1);
    void func_ov003_020f872c();
    void func_ov003_020f8770(class CCapturePokemon *a1, u16 a2);
    void func_ov003_020f88b0();

    /* 000 */ CActor mActors[2];
    /* 3a8 */ CCaptureParticle mUnusedParticles[8];
    /* 528 */ s32 mFullRadius;
    /* 52c */ s32 mScale;
    /* 530 */ u16 mTimer;
    /* 532 */ u16 mDuration;
    /* 534 */ u8 mState;
    /* 535 */ u8 pad_535[0x3];
};

struct Unk020108b8;

/* the data record of a pokemon */
struct CapturePokemonParam {
    /* 00 */ s32 mFlagBits;
    /* 04 */ s32 mSpeed;
    /* 08 */ s32 mAltSpeed;
    /* 0c */ u16 mActorNumber;
    /* 0e */ u16 mMaxPoints;
    /* 10 */ u16 mSkillDamage[4];
    /* 18 */ u16 mSkillIds[4];
    /* 20 */ u16 mSkillStartFrameCount[4];
    /* 28 */ u16 mSkillFrameCount[4];
    /* 30 */ u16 mScriptNumber;
    /* 32 */ u16 mAltScriptNumber;
    /* 34 */ u16 mEarnedPoints;
    /* 36 */ u16 mRecoveryPoints;
    /* 38 */ u16 mRecoveryDelayFrameCount;
    /* 3a */ u16 mRecoveryIntervalFrameCount;
    /* 3c */ u16 mAssistRechargeFrameCount;
    /* 3e */ u16 mGuardPoints;
    /* 40 */ u8 mSkillKinds[4];
    /* 44 */ u8 mHitDiameter;
    /* 45 */ s8 mHitOffsetX;
    /* 46 */ s8 mHitOffsetY;
    /* 47 */ u8 mScreenMargin;
    /* 48 */ u8 mBarKind;
    /* 49 */ s8 mBarOffsetY;
    /* 4a */ u8 mBaseHeight;
    /* 4b */ u8 mAssistUses;
    /* 4c */ u8 mAssistWaitFrameCount;
    /* 4d */ u8 mAssistAttackCount;
    /* 4e */ u8 mSkillKeyTens;
};

class CCapturePokemonState;
struct CapturePokemonRecord;
struct Vec2;
// bits of CCapturePokemon mStatus
#define CAPTURE_POKEMON_STATUS_STOPPED 1
#define CAPTURE_POKEMON_STATUS_SLOWED 2
#define CAPTURE_POKEMON_STATUS_NO_RECOVERY 4
#define CAPTURE_POKEMON_STATUS_SKILLS_SEALED 8
// bits of CCapturePokemon mFlags
#define CAPTURE_POKEMON_FLAG_SHADOW 1
#define CAPTURE_POKEMON_FLAG_COMMAND_RECEIVED 2
#define CAPTURE_POKEMON_FLAG_AI 4
// bits of CCapturePokemon mChangeRequestFlags
#define CAPTURE_CHANGE_REQUEST_DATA 1
#define CAPTURE_CHANGE_REQUEST_BG 2
// parts of the screen, returned by GetScreenCorner
#define CAPTURE_SCREEN_CORNER_NONE 0
#define CAPTURE_SCREEN_CORNER_TOP_LEFT 1
#define CAPTURE_SCREEN_CORNER_TOP_RIGHT 2
#define CAPTURE_SCREEN_CORNER_BOTTOM_LEFT 3
#define CAPTURE_SCREEN_CORNER_BOTTOM_RIGHT 4
class CCapturePokemon : public CCaptureActor {
public:
    BOOL StartDelayedHit(s32 a1);
    BOOL HasHitEffect();
    void LaunchHitEffect(s32 a1, s32 a2);
    CCapturePokemon();
    virtual ~CCapturePokemon();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual void InitPokemon();
    virtual void ReleasePokemon();
    virtual void ResetPokemon();
    virtual void RunScripts(s32 unused);
    virtual BOOL StartAction(s32 a1, Unkov003_020f26f4 *a2);
    void UpdateParts(s32 a1);
    void RequestPokemonActorData(s32 a1);
    void ApplyCaptureParam(struct CapturePokemonParam *a1);
    void LoadScript();
    void SetBigSize(s32 a1);
    void SetSizeScale(s32 a1);
    void FinishCapture();
    void func_ov003_020f8588();
    void func_ov003_020f8508(s32 a1, struct UnkStruct_020edb9cD *a2);
    void UpdateHeightChange(s32 a1);
    void UpdateAction(s32 a1);
    BOOL UpdateSetup();
    void RefreshForNewAction(s32 a1);
    void UseSkill(s32 a1, s32 a2, s32 a3);
    void UseSkillNow(s32 a1, s32 a2, s32 a3);
    void UseSkillAt(s32 a1, Vec2 *a2, s32 a3);
    void ShowSkillMark(s32 a1);
    s32 GetMaxPoints();
    BOOL CheckGuardThreshold(s32 a1, s32 a2, s32 a3);
    void SetSkillStartAnim(s32 a1);
    void SetSkillUseAnim(s32 a1);
    void SetSkillEndAnim(s32 a1);
    u16 GetScriptValue(s32 a1);
    void StoreWaitCommand(s32 a1);
    void StoreFaceCommand(s32 a1);
    void StoreRandomMoveCommand(s32 a1);
    void StoreRandomMoveAtSpeedCommand(s32 a1, s32 a2);
    void StoreAngleMoveCommand(s32 a1, u16 a2);
    void StorePointMoveCommand(s32 a1, s32 a2);
    void StorePointMoveAtSpeedCommand(s32 a1, s32 a2, s32 a3);
    void StoreStopAndGoCommand(s32 a1, u16 a2, s32 a3, s32 a4);
    void StoreRandomHeightMoveCommand(s32 a1, s16 a2);
    void StoreRandomHeightMoveAtSpeedCommand(s32 a1, s32 a2, s16 a3);
    void StoreAngleHeightMoveCommand(s32 a1, u16 a2, s16 a3);
    void StoreAngleHeightMoveAtSpeedCommand(s32 a1, u16 a2, s32 a3, s16 a4);
    void StorePointHeightMoveCommand(s32 a1, s32 a2, s16 a3);
    void StorePointHeightMoveAtSpeedCommand(s32 a1, s32 a2, s32 a3, s16 a4);
    void StoreRandomJumpCommand(s32 a1, s32 a2);
    void StoreAngleJumpCommand(s32 a1, u16 a2, s32 a3);
    void StorePointJumpCommand(s32 a1, s32 a2, s32 a3);
    void StoreWarpCommand(s32 a1, s32 a2);
    void StoreHeightChangeCommand(s16 a1, s32 a2);
    void StoreSkillPoseCommand();
    void StoreSkillStartCommand(s32 a1, s32 a2);
    void StoreSkillStartFacingCommand(s32 a1, s32 a2);
    void StoreSkillUseCommand();
    void StoreSkillAtCommand(s32 a1, s32 a2);
    void StoreSkillAngleMoveCommand(s32 a1, u16 a2, s32 a3);
    void StoreSkillOffsetMoveCommand(s32 a1, s32 a2);
    void StoreSkillNowCommand(s32 a1, s32 a2, s32 a3);
    void StoreSpecialActionCommand(s32 a1);
    void StoreDataChangeCommand(s32 a1);
    void StoreBgChangeCommand(s32 a1);
    BOOL IsActionDone();
    void StartHeightChange(s32 a1, s32 a2);
    void StartSpecialAction(u8 a1);
    void UpdateSpecialAction(s32 a1);
    void UpdateSpecialWarp(s32 a1);
    void StartDataChange(u16 a1);
    void UpdateDataChange(s32 a1);
    void StartBgChange(u16 a1);
    void UpdateBgChange(s32 a1);
    void ResetAction();
    void UpdatePokemon(u32 a1);
    void UpdateCaptured(s32 a1);
    void UpdatePointRecovery();
    void UpdateStatusTimer(s32 a1);
    void UpdateDelayedHit(s32 a1);
    void ClearRecord();

    u16 GetUnk1e6() {
        return mPokemonId;
    }

    BOOL HitPokemonInSharedCircle_inline() {
        return mPoints != 0;
    }
    void SetGuardState(s32 a1, s32 a2);
    void SetStatus(s32 a1, s32 a2);
    s32 TakeLineDamage(s32 a1, s32 a2, s32 a3);
    s32 TakeSkillDamage(s32 a1, s32 a2, s32 a3);
    s32 ApplyDelayedHit();
    void StartCapture();
    void SpawnCaptureParticles();
    void ApplyBgChange();
    void UpdateShadow(s32 a1);
    void UpdateGuardEffect(s32 a1);
    void UpdateSkillMark();
    void StoreSpecialWarpCommand(s32 a1, s32 a2);
    void LoadPokemon(s32 a1);
    void SetPokemonState(CCapturePokemonState *a1);
    void UpdateSpecialBlink(s32 a1);
    BOOL IsLeavingScreen();
    void ApplyDataChange();
    void SetCaptureParam(struct CapturePokemonParam *a1);
    void LoadBufferedResources();
    void ApplyRecord(CapturePokemonRecord *a1);
    s32 ExecCommand(s32 a1, s32 a2, union Unkov003_020f26f4 *a3);

    /* 01e4 */ u16 mRecoveryDelayFrames;
    /* 01e6 */ u16 mPokemonId;
    /* 01e8 */ u16 mGuardState;
    /* 01ea */ u16 mPoints;
    /* 01ec */ s32 mGuardThresholds[8];
    /* 020c */ u16 mGuardPoints;
    /* 020e */ u16 mMaxGuardPoints;
    /* 0210 */ u8 mGuardThresholdIndex;
    /* 0211 */ u8 mGuardEffectTimer;
    /* 0212 */ u8 mFlags;
    /* 0213 */ u8 mStatus;
    /* 0214 */ u16 mStatusTimer;
    /* 0216 */ u16 mRecoveryIntervalFrames;
    /* 0218 */ u16 mCaptureTimer;
    /* 021a */ u8 mCaptureStatus;
    /* 021b */ u8 mSpecialKind;
    /* 021c */ u8 mDelayedHitTimer;
    /* 021d */ u8 mDelayedHitLockTimer;
    /* 021e */ u16 mDelayedDamage;
    /* 0220 */ u16 mShownPoints;
    /* 0222 */ u16 mActiveSkillDamage;
    /* 0224 */ u8 mSkillSlot;
    /* 0225 */ u8 pad_225[0x3];
    /* 0228 */ s32 mSizeScale;
    /* 022c */ u8 pad_22c[0x4];
    /* 0230 */ s32 mLoadFlags;
    /* 0234 */ s32 mHeightTarget;
    /* 0238 */ s32 mHeightStep;
    /* 023c */ u16 mHeightTimer;
    /* 023e */ u8 mCaptureChargeLevel;
    /* 023f */ u8 mCommandSerial;
    /* 0240 */ u8 mHitSerial;
    /* 0241 */ u8 mChangeRequestFlags;
    /* 0242 */ u16 mChangeId;
    /* 0244 */ struct CaptureChangeAnim *mChangeAnim;
    /* 0248 */ CapturePokemonParam *mCaptureParam;
    /* 024c */ PokeParam *mPokeParam;
    /* 0250 */ UnkStruct_020edb9cD mSkillSlots[6];
    /* 028c */ CCapturePokemonScriptManage mScriptManage;
    /* 0294 */ struct ScriptBlock *mScriptBlock;
    /* 0298 */ ScriptRunner mScriptRunners[2];
    /* 02e0 */ u8 mAiScriptStack[0x200];
    /* 04e0 */ u8 mActionScriptStack[0x54];
    /* 0534 */ u8 mUnk_534;
    /* 0535 */ u8 pad_535[0x1ab];
    /* 06e0 */ s32 mScriptNumber;
    /* 06e4 */ s32 mActionTimer;
    /* 06e8 */ s32 mActionArg;
    /* 06ec */ s32 mSecondActionArg;
    /* 06f0 */ s32 mThirdActionArg;
    /* 06f4 */ s32 mActionSpeed;
    /* 06f8 */ s32 mTargetX;
    /* 06fc */ s32 mTargetY;
    /* 0700 */ u16 mActionStep;
    /* 0702 */ u16 mAction;
    /* 0704 */ u8 mUnused704;
    /* 0705 */ u8 pad_705[0x3];
    /* 0708 */ u16 mRecordDamage;
    /* 070a */ u16 mRecordPoints;
    /* 070c */ u16 mRecordGuardPoints;
    /* 070e */ u8 mRecordCommand;
    /* 070f */ u8 mRecordHitFlags;
    /* 0710 */ u8 mRecordStatusBits;
    /* 0711 */ u8 mRecordComboCount;
    /* 0712 */ u8 mRecordValue;
    /* 0713 */ u8 mRecordSerialBits;
    /* 0714 */ union Unkov003_020f26f4 mRecordArgs;
    /* 071c */ class CCapturePokemonState *mPokemonState;
    /* 0720 */ CapturePokemonHPDisplay mHPDisplay;
    /* 2c38 */ Unkov003_020f7d70 *mSkillSet;
    /* 2c3c */ CActor mUnusedActor;
    /* 2e10 */ CActor mShadowActor;
    /* 2fe4 */ CapturedEffect mCapturedEffect;
    /* 351c */ CCaptureParticle mCaptureParticles[8];
    /* 369c */ u16 mParticleTimer;
    /* 369e */ u8 mSkillMarkTimer;
    /* 369f */ u8 mSetupStep;
    /* 36a0 */ CActorIcon mGuardIcon;
    /* 3a78 */ CActor mSkillMarkActor;
    /* 3c4c */ CActor mStatusActor;
    /* 3e20 */ CActor mGuardEffectActor;
    /* 3ff4 */ SoundManager *mSoundManager;
};
