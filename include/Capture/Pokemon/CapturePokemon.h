#pragma once

#include "System/unk_plain_types.h"
#include "Actor/Actor.h"
#include "System/SoundManager.h"
#include "Actor/ActorIcon.h"
#include "Script/TutorialSyscalls.h"
#include "Capture/CaptureComboCounter.h"
#include "Capture/Pokemon/CapturePokemonScriptManage.h"
#include "Capture/CaptureActor.h"
#include "System/types.h"

struct PokeParam;

struct ScriptBlock;

class IDrawableListener;
// CaptureChangeAnim.mPokemonId of the entry that ends gCaptureChangeAnims
#define CAPTURE_CHANGE_ANIM_END 0xffff

struct CaptureChangeAnim {
    /* 00 */ u16 mPokemonId;
    /* 02 */ u8 mSecondAnimDelay;
    /* 03 */ u8 mFrameCount;
    /* 04 */ s32 mFirstAnim;
    /* 08 */ s32 mSecondAnim;
};

union CaptureCommandArgs;
struct CapturePokemonParam;
struct CapturePokemonSkillSet;

class CCapturePokemonHPBar : public CDrawable {
public:
    virtual ~CCapturePokemonHPBar() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    void SetBar(s32 x, s32 y, s32 ratio, u16 color);

    /* 0c */ u16 mBarKind;
    /* 0e */ u16 mColor;
    /* 10 */ s32 mX;
    /* 14 */ s32 mY;
    /* 18 */ s32 mRatio;
};

class CaptureDamageNumber {
public:
    void InitActors();
    void Update(s32 frames);
    void Draw();
    void SetSortKey(s32 sortKey);
    void Start(s32 damage, s32 comboCount);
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
    void Init(s32 barKind, s32 points, s32 maxPoints);
    void UpdateBarRatio();
    void SetupActors();
    void Update(s32 frames);
    void Draw();
    void DrawBar();
    void SetPosition(s32 x, s32 y);
    void SetPoints(s32 points);
    void SetGuardPoints(s32 points, s32 maxPoints);
    void AddDamageNumber(s32 damage, s32 comboCount);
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
    void Reset();
    void SetupActors(class CCaptureActorDataManage *actorDataManage);
    void Update(s32 frames);
    void Draw();
    void Start(class CCapturePokemon *pokemon, u16 duration);
    void Finish();

    /* 000 */ CActor mActors[2];
    /* 3a8 */ CCaptureParticle mUnusedParticles[8];
    /* 528 */ s32 mFullRadius;
    /* 52c */ s32 mScale;
    /* 530 */ u16 mTimer;
    /* 532 */ u16 mDuration;
    /* 534 */ u8 mState;
    /* 535 */ u8 pad_535[0x3];
};
// CapturePokemonParam.mFlagBits: the pokemon raises its guard at point thresholds
#define CAPTURE_PARAM_FLAG_GUARDS 4
#define CAPTURE_PARAM_FLAG_EXTRA_BUFFERS 8

/* the data record of a pokemon */
// mBarKind of a HP bar: the kinds from this one on use the large bar
#define CAPTURE_HP_BAR_KIND_FIRST_LARGE 3
// mBarKind of the data record and of its HP bar: a boss
#define CAPTURE_HP_BAR_KIND_BOSS 3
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
// move targets are picked inside a wider screen margin
#define CAPTURE_POKEMON_STATUS_WIDE_MARGIN 0x80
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
// CaptureCommand.mCommand below CAPTURE_PLAYER_COMMAND_FIRST: what the target pokemon is told to do
#define CAPTURE_POKEMON_COMMAND_DAMAGE 1
#define CAPTURE_POKEMON_COMMAND_OTHER_DAMAGE 2
#define CAPTURE_POKEMON_COMMAND_SET_ANGLE 3
#define CAPTURE_POKEMON_COMMAND_WAIT 4
#define CAPTURE_POKEMON_COMMAND_FACE 5
#define CAPTURE_POKEMON_COMMAND_MOVE 6
#define CAPTURE_POKEMON_COMMAND_HEIGHT_MOVE 7
#define CAPTURE_POKEMON_COMMAND_STOP_AND_GO 9
#define CAPTURE_POKEMON_COMMAND_JUMP 0xa
#define CAPTURE_POKEMON_COMMAND_WARP 0xb
#define CAPTURE_POKEMON_COMMAND_HEIGHT_CHANGE 0xc
#define CAPTURE_POKEMON_COMMAND_SKILL_POSE 0xd
#define CAPTURE_POKEMON_COMMAND_SKILL_START 0xe
#define CAPTURE_POKEMON_COMMAND_SKILL_SEALED 0x10
#define CAPTURE_POKEMON_COMMAND_SKILL_USE 0x11
#define CAPTURE_POKEMON_COMMAND_SKILL_ANGLE_MOVE 0x12
#define CAPTURE_POKEMON_COMMAND_SKILL_OFFSET_MOVE 0x13
#define CAPTURE_POKEMON_COMMAND_SKILL_AT 0x14
#define CAPTURE_POKEMON_COMMAND_SKILL_NOW 0x15
#define CAPTURE_POKEMON_COMMAND_DATA_CHANGE 0x16
#define CAPTURE_POKEMON_COMMAND_BG_CHANGE 0x18
#define CAPTURE_POKEMON_COMMAND_SPECIAL_ACTION 0x19
#define CAPTURE_POKEMON_COMMAND_SPECIAL_WARP 0x1a
// CCapturePokemon.mGuardState: not guarding
#define CAPTURE_GUARD_STATE_NONE 0
#define CAPTURE_GUARD_STATE_GUARD 1
#define CAPTURE_GUARD_STATE_ALT_BEHAVIOR 2
// CCapturePokemon.mAction: nothing
#define CAPTURE_POKEMON_ACTION_NONE 0
#define CAPTURE_POKEMON_ACTION_WAIT 1
#define CAPTURE_POKEMON_ACTION_FACE 2
#define CAPTURE_POKEMON_ACTION_MOVE 3
#define CAPTURE_POKEMON_ACTION_STOP_AND_GO 6
#define CAPTURE_POKEMON_ACTION_WARP 8
#define CAPTURE_POKEMON_ACTION_SKILL_POSE 9
#define CAPTURE_POKEMON_ACTION_SKILL_START 10
#define CAPTURE_POKEMON_ACTION_SKILL_USE 11
#define CAPTURE_POKEMON_ACTION_DATA_CHANGE 0xd
#define CAPTURE_POKEMON_ACTION_BG_CHANGE 0xe
#define CAPTURE_POKEMON_ACTION_SPECIAL 0xf
#define CAPTURE_POKEMON_ACTION_SPECIAL_WARP 16
// CCapturePokemon.mActionStep of a warp: the pokemon goes out
#define CAPTURE_WARP_STEP_LEAVE 0
#define CAPTURE_WARP_STEP_AWAY 1
#define CAPTURE_WARP_STEP_ARRIVE 2
// CCapturePokemon.mActionStep of a data or background change: the first animation
#define CAPTURE_CHANGE_STEP_FIRST_ANIM 0
#define CAPTURE_CHANGE_STEP_SECOND_ANIM 1
#define CAPTURE_CHANGE_STEP_REQUESTED 2
// CCapturePokemon.mActionStep of a stop and go: moving
#define CAPTURE_STOP_AND_GO_STEP_MOVING 0
#define CAPTURE_STOP_AND_GO_STEP_STOPPED 1
// CCapturePokemon.mActionStep of a skill use: the skill animation
#define CAPTURE_SKILL_USE_STEP_ANIM 0
#define CAPTURE_SKILL_USE_STEP_END_ANIM 1
// CCapturePokemon.mActionStep of a special action: its first animation
#define CAPTURE_SPECIAL_STEP_FIRST_ANIM 0
#define CAPTURE_SPECIAL_STEP_SECOND_ANIM 1
#define CAPTURE_SPECIAL_STEP_DONE 2
// CCapturePokemon.mSpecialKind, also the specialKind of a special action: none
#define CAPTURE_SPECIAL_KIND_NONE 0
#define CAPTURE_SPECIAL_KIND_RESISTS_ASSIST 1
#define CAPTURE_SPECIAL_KIND_HURTS_TOUCH 2
// CCapturePokemon.mCaptureStatus: can be captured
#define CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE 0
#define CAPTURE_POKEMON_CAPTURE_STATUS_CAPTURING 1
#define CAPTURE_POKEMON_CAPTURE_STATUS_CAPTURED 2
// CaptureSkillSlot.mAnimKind: which animations the pokemon plays for the skill
#define CAPTURE_SKILL_ANIM_START_USE_1 0
#define CAPTURE_SKILL_ANIM_START_USE_2 1
#define CAPTURE_SKILL_ANIM_START_USE_3 2
#define CAPTURE_SKILL_ANIM_START_USE_END_1 3
#define CAPTURE_SKILL_ANIM_START_USE_END_2 4
#define CAPTURE_SKILL_ANIM_START_USE_END_3 5
#define CAPTURE_SKILL_ANIM_START_1 6
#define CAPTURE_SKILL_ANIM_START_2 7
#define CAPTURE_SKILL_ANIM_START_3 8
#define CAPTURE_SKILL_ANIM_USE_1 9
#define CAPTURE_SKILL_ANIM_USE_2 0xa
#define CAPTURE_SKILL_ANIM_USE_3 0xb
#define CAPTURE_SKILL_ANIM_USE_END_1 0xc
#define CAPTURE_SKILL_ANIM_USE_END_2 0xd
#define CAPTURE_SKILL_ANIM_USE_END_3 0xe
// CapturePokemonParam.mSkillKinds: added to the mAnimKind value when the pokemon flashes as the skill starts
#define CAPTURE_SKILL_ANIM_FLASHING 0xf
#define CAPTURE_SCREEN_CORNER_BOTTOM_RIGHT 4
class CCapturePokemon : public CCaptureActor {
public:
    BOOL StartDelayedHit(s32 damage);
    BOOL HasHitEffect();
    void LaunchHitEffect(s32 x, s32 y);
    CCapturePokemon();
    virtual ~CCapturePokemon();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void InitPokemon();
    virtual void ReleasePokemon();
    virtual void ResetPokemon();
    virtual void RunScripts(s32 unused);
    virtual BOOL StartAction(s32 command, CaptureCommandArgs *args);
    void UpdateParts(s32 frames);
    void RequestPokemonActorData(s32 fileId);
    void ApplyCaptureParam(struct CapturePokemonParam *captureParam);
    void LoadScript();
    void SetBigSize(BOOL isBig);
    void SetSizeScale(s32 scale);
    void FinishCapture();
    void ApplyExtraSkills();
    void SetSkillSlotData(s32 slot, struct CaptureSkillSlot *source);
    void UpdateHeightChange(s32 frames);
    void UpdateAction(s32 frames);
    BOOL UpdateSetup();
    void RefreshForNewAction(s32 frames);
    void UseSkill(s32 slot, s32 scriptArg, s32 secondScriptArg);
    void UseSkillNow(s32 slot, s32 scriptArg, s32 secondScriptArg);
    void UseSkillAt(s32 slot, Vec2 *target, s32 scriptArg);
    void ShowSkillMark(s32 slot);
    s32 GetMaxPoints();
    BOOL CheckGuardThreshold(s32 oldPercent, s32 newPercent, BOOL startsGuard);
    void SetSkillStartAnim(s32 slot);
    void SetSkillUseAnim(s32 slot);
    void SetSkillEndAnim(s32 slot);
    u16 GetScriptValue(s32 valueIndex);
    void StoreWaitCommand(s32 frames);
    void StoreFaceCommand(s32 angle);
    void StoreRandomMoveCommand(s32 frames);
    void StoreRandomMoveAtSpeedCommand(s32 speed, s32 frames);
    void StoreAngleMoveCommand(s32 frames, u16 angle);
    void StorePointMoveCommand(s32 x, s32 y);
    void StorePointMoveAtSpeedCommand(s32 x, s32 y, s32 speed);
    void StoreStopAndGoCommand(s32 duration, u16 angle, s32 moveFrames, s32 stopFrames);
    void StoreRandomHeightMoveCommand(s32 frames, s16 height);
    void StoreRandomHeightMoveAtSpeedCommand(s32 speed, s32 frames, s16 height);
    void StoreAngleHeightMoveCommand(s32 frames, u16 angle, s16 height);
    void StoreAngleHeightMoveAtSpeedCommand(s32 frames, u16 angle, s32 speed, s16 height);
    void StorePointHeightMoveCommand(s32 x, s32 y, s16 height);
    void StorePointHeightMoveAtSpeedCommand(s32 x, s32 y, s32 speed, s16 height);
    void StoreRandomJumpCommand(s32 frames, s32 height);
    void StoreAngleJumpCommand(s32 frames, u16 angle, s32 height);
    void StorePointJumpCommand(s32 x, s32 y, s32 height);
    void StoreWarpCommand(s32 x, s32 y);
    void StoreHeightChangeCommand(s16 height, s32 frames);
    void StoreSkillPoseCommand();
    void StoreSkillStartCommand(s32 slot, s32 skillArg);
    void StoreSkillStartFacingCommand(s32 slot, s32 skillArg);
    void StoreSkillUseCommand();
    void StoreSkillAtCommand(s32 x, s32 y);
    void StoreSkillAngleMoveCommand(s32 frames, u16 angle, s32 speed);
    void StoreSkillOffsetMoveCommand(s32 offsetX, s32 offsetY);
    void StoreSkillNowCommand(s32 slot, s32 skillArg, s32 ignoresSeal);
    void StoreSpecialActionCommand(s32 specialKind);
    void StoreDataChangeCommand(s32 changeId);
    void StoreBgChangeCommand(s32 bgIndex);
    BOOL IsActionDone();
    void StartHeightChange(s32 height, s32 frames);
    void StartSpecialAction(u8 specialKind);
    void UpdateSpecialAction(s32 frames);
    void UpdateSpecialWarp(s32 frames);
    void StartDataChange(u16 changeId);
    void UpdateDataChange(s32 frames);
    void StartBgChange(u16 changeId);
    void UpdateBgChange(s32 frames);
    void ResetAction();
    void UpdatePokemon(u32 frames);
    void UpdateCaptured(s32 frames);
    void UpdatePointRecovery();
    void UpdateStatusTimer(s32 frames);
    void UpdateDelayedHit(s32 frames);
    void ClearRecord();

    u16 GetPokemonId() {
        return mPokemonId;
    }

    BOOL HasPoints() {
        return mPoints != 0;
    }
    void SetGuardState(s32 guardState, BOOL skipsOnEffect);
    void SetStatus(s32 status, s32 duration);
    s32 TakeLineDamage(s32 damage, s32 combo, s32 chargeLevel);
    s32 TakeSkillDamage(s32 damage, s32 status, s32 duration);
    s32 ApplyDelayedHit();
    void StartCapture();
    void SpawnCaptureParticles();
    void ApplyBgChange();
    void UpdateShadow(s32 frames);
    void UpdateGuardEffect(s32 frames);
    void UpdateSkillMark();
    void StoreSpecialWarpCommand(s32 x, s32 y);
    void LoadPokemon(s32 pokemonId);
    void SetPokemonState(CCapturePokemonState *state);
    void UpdateSpecialBlink(s32 frames);
    BOOL IsLeavingScreen();
    void ApplyDataChange();
    void SetCaptureParam(struct CapturePokemonParam *param);
    void LoadBufferedResources();
    void ApplyRecord(CapturePokemonRecord *record);
    s32 ExecCommand(s32 command, s32 flag, union CaptureCommandArgs *args);

    /* 01e4 */ u16 mRecoveryDelayFrames;
    /* 01e6 */ u16 mPokemonId;
    /* 01e8 */ u16 mGuardState;
    /* 01ea */ u16 mPoints;
    /* 01ec */ s32 mGuardThresholds[8];
    /* 020c */ union {
        struct {
            u16 mGuardPoints;
            u16 mMaxGuardPoints;
        };
// both at once, to clear them
        s32 mGuardPointsAndMax;
    };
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
    /* 0250 */ CaptureSkillSlot mSkillSlots[6];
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
    /* 0714 */ union CaptureCommandArgs mRecordArgs;
    /* 071c */ class CCapturePokemonState *mPokemonState;
    /* 0720 */ CapturePokemonHPDisplay mHPDisplay;
    /* 2c38 */ CapturePokemonSkillSet *mSkillSet;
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

extern struct CaptureHPBarSize gCaptureHPBarSizes[5];
extern u16 gCaptureGuardBarColors[];

class CaptureDamageNumber;

struct CapturePokemonEntry;

struct CaptureHitCircle;
