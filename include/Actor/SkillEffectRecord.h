#pragma once

#include "System/unk_plain_types.h"
#include "Field/FieldContext.h"
#include "Actor/ActorDataCreate.h"
#include "EnvEffect/EnvEffectManage.h"
#include "actor_anims.h"

class CCaptureActorDataManage;
class CPokemonSkill;
struct ActorSaveState;
struct Vec2;
class CActorEffectPokemonSkill;
struct SkillEffectRecord;
struct FieldPokemonScriptValues;
struct ActorData;
struct CFieldPokemonScriptManage;

// The saved effects of a skill, as raw bytes.
struct SkillEffectSave {
    /* 000 */ u8 mData[0x104];
};

struct SkillEffectRecord {
    /* 00 */ s32 mStartDuration;
    /* 04 */ s32 mMainDuration;
    /* 08 */ s32 mEndDuration;
    /* 0c */ s32 mStateFrames;
    /* 10 */ u8 mEffectState;
    /* 11 */ u8 mEnteredState;
    /* 12 */ u8 mFlags;
    /* 13 */ u8 mIsEnabled;
    /* 14 */ s32 mX;
    /* 18 */ s32 mY;
    /* 1c */ s32 mElapsedTime;
};

// CFieldWildPokemon.mActionState, set by StartAction
#define POKEMON_ACTION_NONE 0
#define POKEMON_ACTION_WAIT 1
#define POKEMON_ACTION_MOVE 2
#define POKEMON_ACTION_STOP 3
#define POKEMON_ACTION_SPEED_MOVE 4
#define POKEMON_ACTION_ANIM_SEQUENCE 5
#define POKEMON_ACTION_CHARGE 6
#define POKEMON_ACTION_RUNAWAY 7
#define POKEMON_ACTION_FLEE_WATCH 8
#define POKEMON_ACTION_SKILL 9
#define POKEMON_ACTION_JUMP_ATTACK 0xa
#define POKEMON_ACTION_SHORT_JUMP 0xb
#define POKEMON_ACTION_FALL 0xc
#define POKEMON_ACTION_FLY_BY 0xd
#define POKEMON_ACTION_AIM 0xf
#define POKEMON_ACTION_ANGLE_ANIM 0x10
#define POKEMON_ACTION_JUMP 0x11
#define POKEMON_ACTION_WANDER 0x12
// CFieldWildPokemon.mActKind, the script function CallActScript runs
#define POKEMON_ACT_NONE 0
#define POKEMON_ACT_NORMAL 1
#define POKEMON_ACT_ATTACK 2
#define POKEMON_ACT_ESCAPE 3
#define POKEMON_ACT_CHASE 4
#define POKEMON_ACT_FEAR 5
#define POKEMON_ACT_HIDE 6
#define POKEMON_ACT_APPEAR 7
// CFieldWildPokemon.mRunawayState, read by UpdateRunaway
#define POKEMON_RUNAWAY_DONE 0
#define POKEMON_RUNAWAY_VIA_POINTS 1
#define POKEMON_RUNAWAY_FACE 3
#define POKEMON_RUNAWAY_WATCH 4
#define POKEMON_RUNAWAY_FLEE 5
#define POKEMON_RUNAWAY_WANDER 6
// CCommuPokemon.mSendAction: an action code, with POKEMON_SEND_NEW until it has been sent
#define POKEMON_SEND_NONE 0
#define POKEMON_SEND_WAIT 1
#define POKEMON_SEND_TIMED_MOVE 2
#define POKEMON_SEND_STOP 3
#define POKEMON_SEND_MOVE_TO_POINT 4
#define POKEMON_SEND_CHARGE 6
#define POKEMON_SEND_RUNAWAY 7
#define POKEMON_SEND_FLEE_WATCH 8
#define POKEMON_SEND_SKILL_AT_POINT 9
#define POKEMON_SEND_SKILL_AT_ANGLE 0xa
#define POKEMON_SEND_JUMP_ATTACK 0xb
#define POKEMON_SEND_AIM 0xf
#define POKEMON_SEND_ANGLE_ANIM_AT_PLAYER 0x10
#define POKEMON_SEND_JUMP_TO_PLAYER 0x11
#define POKEMON_SEND_ANGLE_ANIM 0x12
#define POKEMON_SEND_FACE 0x13
#define POKEMON_SEND_MASK 0x7f
#define POKEMON_SEND_NEW 0x80
// CFieldWildPokemon.mActionStep, the step of the running action
#define POKEMON_STEP_INIT 0
#define POKEMON_STEP_START 1
#define POKEMON_STEP_MAIN 2
#define POKEMON_STEP_END 3
#define POKEMON_STEP_AFTER 4
#define POKEMON_STEP_BLOCKED 6
#define POKEMON_STEP_DONE 7
class CFieldWildPokemon : public CFieldPokemon {
public:
    void UpdateAnimSequence(s32 elapsedFrames);
    void UpdateJumpAttack(s32 elapsedFrames);
    void SetParamAnim(s32 animIndex, s32 fallbackAnimId) {
        if (animIndex >= 0) {
            SetAnim(POKEMON_ANIM_SKILL_1_START << animIndex, 0);
        } else {
            SetAnim(fallbackAnimId, 0);
        }
    }
    void UpdateAngleAnim(s32 elapsedFrames);
    void UpdateFallAttack(s32 elapsedFrames);
    void UpdateFlyByAttack(s32 elapsedFrames);
    s32 UpdateRunaway(s32 elapsedFrames);
    void FleeToRunawaySpot(s32 areaIndex, BOOL playsStream);
    BOOL FindFleeTarget(struct Vec2 *outTarget);
    BOOL TryKnockBackPlayer(s32 playerIndex, s32 damage);
    BOOL IsActionDone();
    BOOL IsDisabledOrInParty();
    void DisableLinkedTarget();
    void EnableLinkedTarget();
    class CFieldTargetObject *FindLinkedTarget();
    CFieldWildPokemon();
    virtual ~CFieldWildPokemon();
    virtual void Update(s32 elapsedFrames);
    virtual void Draw();
    virtual void Reset();
    virtual void StartMoveBySpeed(struct Vec2 *goal, s32 speed);
    virtual void SaveState(struct ActorSaveState *actorState);
    virtual void RestoreState(struct ActorSaveState *actorState);
    virtual void SetBehaviorIndex(s32 index);
    virtual s32 IsShown();
    virtual void StartAction(s32 actionState);
    virtual void StartMoveToPointAtSpeed(struct Vec2 *goal, s32 speed);
    virtual void StartWait(s32 frameCount);
    virtual void StartWaitFacing(s32 angle);
    virtual void StartJumpToPlayer(s32 playerIndex);
    virtual void StartJumpToPoint(struct Vec2 *goal);
    virtual void StartJumpAttackAtPlayer(s32 playerIndex);
    virtual void StartJumpAttackAtPoint(struct Vec2 *goal);
    virtual void StartAim(s32 playerIndex);
    virtual void StartChargeAtPlayer(s32 playerIndex);
    virtual void StartChargeToPoint(struct Vec2 *goal);
    virtual void StartAngleAnimAtPlayer(s32 playerIndex);
    virtual void StartAngleAnimAtPoint(struct Vec2 *goal);
    virtual void StartAngleAnim(s32 angle);
    virtual void StartSkillAtPlayer(s32 playerIndex);
    virtual void StartSkillAtPoint(struct Vec2 *goal);
    virtual void StartSkillAtAngle(s32 angle);
    BOOL IsAnimDone();
    void StartBehavior(s32 behavior);
    void ResetScriptAndParam();
    void ApplyPokeParam();
    void CreateAttachedSkill();
    BOOL SetActScript(struct ScriptBlock *script);
    BOOL SetHideScript(struct ScriptBlock *script);
    void UpdateAction(s32 elapsedFrames);
    void CheckSkillHitPlayer();
    void CallActScript();
    BOOL CallActScriptInit();
    BOOL CallHideScriptInit();
    void UpdateJumpToTarget(s32 elapsedFrames);
    void UpdateAimAnim(s32 elapsedFrames);
    void UpdateChargeAttack(s32 elapsedFrames);
    void UpdateSkillAttack(s32 elapsedFrames);
    void UpdateShortJump(s32 elapsedFrames);
    void SetActKind(s32 actKind);
    BOOL CanContactPlayer();
    void StartMoveByFrames(Vec2 *goal, s32 frameCount);
    void MoveToPoint(struct Vec2 *goal);
    void FreeRunawaySpot();
    void SetBehavior(s32 index, s32 behavior);

    /* 0864 */ struct ScriptBlock *mActScript;
    /* 0868 */ struct ScriptBlock *mHideScript;
    /* 086c */ class ScriptRunner mScriptRunner;
    /* 0890 */ u8 mScriptStack[0x80];
    /* 0910 */ u8 pad_910[0x10];
    /* 0920 */ struct TargetObjectParam *mUnk_920;
    /* 0924 */ u8 pad_924[0x4];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ u8 pad_92c[0x54];
    /* 0980 */ u8 mUnk_980;
    /* 0981 */ u8 pad_981[0x10f];
    /* 0a90 */ s32 mFirstBehavior;
    /* 0a94 */ s32 mSecondBehavior;
    /* 0a98 */ s32 mThirdBehavior;
    /* 0a9c */ struct CFieldPokemonScriptManage *mScriptManage;
    /* 0aa0 */ struct SkillEffectSave mSkillEffects;
    /* 0ba4 */ s32 mStartActKind;
    /* 0ba8 */ s32 mActKind;
    /* 0bac */ struct Vec2 mTargetPosition;
    /* 0bb4 */ u16 mTargetAngle;
    /* 0bb6 */ u16 mMoveAngle;
    /* 0bb8 */ u16 mLastMoveSpeed;
    /* 0bba */ u8 pad_bba[0x2];
    /* 0bbc */ s32 mUnk_bbc;
    /* 0bc0 */ s32 mBehavior;
// player the actions go for; negative: the jump goes to mTargetPosition
    /* 0bc4 */ s8 mTargetPlayerIndex;
// step of the running action; 7 or more when done
    /* 0bc5 */ u8 mActionStep;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mStepTimer;
    /* 0bcc */ s32 mAfterTimer;
    /* 0bd0 */ u8 mRunawayState;
    /* 0bd1 */ s8 mIsShown;
    /* 0bd2 */ s8 mRunawayPointIndex;
    /* 0bd3 */ s8 mRunawaySpotIndex;
    /* 0bd4 */ s16 mFleeFrames;
    /* 0bd6 */ u8 pad_bd6[0x2];
    /* 0bd8 */ struct FieldPokemonScriptValues mScriptValues;
    /* 0c00 */ s8 mIsContactEnabled;
    /* 0c01 */ u8 pad_c01[0x3];
    /* 0c04 */ CPokemonSkill *mAttachedSkill;
    /* 0c08 */ CPokemonSkill mSkill;
    /* 1014 */ u16 mFirstPlacementValue;
    /* 1016 */ u16 mSecondPlacementValue;
    /* 1018 */ u16 mThirdPlacementValue;
    /* 101a */ u16 mFourthPlacementValue;
    /* 101c */ u16 mFifthPlacementValue;
    /* 1020 */ BOOL mIsStreamStarted;
};

class CCommuPokemon : public CFieldWildPokemon {
public:
    CCommuPokemon() : mUnused1028(0x14000) {}
    virtual ~CCommuPokemon() {}
    virtual void Update(s32 elapsedFrames);
    virtual void StartMoveBySpeed(struct Vec2 *goal, s32 speed);
    virtual void StartWait(s32 frameCount);
    virtual void StartWaitFacing(s32 angle);
    virtual void SetupAtPosition(s32 x, s32 y, s32 angle, s32 roamX, s32 roamY, struct ActorData *actorData,
                                 s32 animId);
    virtual void SendShownBits(s32 arg);
    virtual void SpawnFloorEffect() {}
    virtual void StartAction(s32 actionState);
    virtual void StartMoveToPointAtSpeed(struct Vec2 *goal, s32 speed);
    virtual void StartJumpToPlayer(s32 playerIndex);
    virtual void StartJumpAttackAtPoint(struct Vec2 *goal);
    virtual void StartAim(s32 playerIndex);
    virtual void StartChargeToPoint(struct Vec2 *goal);
    virtual void StartAngleAnimAtPlayer(s32 playerIndex);
    virtual void StartAngleAnim(s32 angle);
    virtual void StartSkillAtPoint(struct Vec2 *goal);
    virtual void StartSkillAtAngle(s32 angle);
    void StartReceiverStream();

// POKEMON_SEND_* code set by the last Start call that has one, written into the Pokemon record
    /* 1024 */ u8 mSendAction;
    /* 1025 */ u8 pad_1025[0x1];
    /* 1026 */ u16 mSendFrameCount;
    /* 1028 */ s32 mUnused1028;
};

CActorEffectPokemonSkill *FindHitSkillEffect(CPokemonSkill *skill, struct Circle *circle);
void RequestCaptureSkillFiles(s32 skillId, CCaptureActorDataManage *manage);
