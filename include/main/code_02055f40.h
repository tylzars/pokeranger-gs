#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02052d68.h"
#include "main/code_020646d4.h"

class CCaptureActorDataManage;
class CPokemonSkill;
struct Unk01ff8050B;
struct ActorSaveState;
struct Vec2;
class CActorEffectPokemonSkill;
struct Unk02056f20;
struct SkillEffectRecord;
struct Unk020b7c7c;
struct Unkov002_020fe7dcC;
struct Unkov002_020fe91cU;
struct ActorData;
struct CFieldPokemonScriptManage;

struct Unk02056f20 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa0];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x128];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x2];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 mUnk_1e7;
    /* 1e8 */ u8 pad_1e8[0x89];
    /* 271 */ u8 mUnk_271;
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
class CFieldWildPokemon : public CFieldPokemon {
public:
    void RestoreFirstEffect(struct Unkov002_020fe91cU *a1);
    void UpdateAnimSequence(s32 a1);
    void UpdateJumpAttack(s32 a1);
    void UpdateJumpAttack_inline(s32 a1, s32 a2) {
        if (a1 >= 0) {
            SetAnim(8 << a1, 0);
        } else {
            SetAnim(a2, 0);
        }
    }
    void UpdateAngleAnim(s32 a1);
    void UpdateFallAttack(s32 a1);
    void UpdateFlyByAttack(s32 a1);
    s32 UpdateRunaway(s32 a);
    void FleeToRunawaySpot(s32 a1, s32 a2);
    BOOL FindFleeTarget(struct Vec2 *a);
    BOOL TryKnockBackPlayer(s32 a1, s32 a2);
    BOOL IsActionDone();
    BOOL IsDisabledOrInParty();
    void DisableLinkedTarget();
    void EnableLinkedTarget();
    class CFieldTargetObject *FindLinkedTarget();
    CFieldWildPokemon();
    virtual ~CFieldWildPokemon();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual void Reset();
    virtual void StartMoveBySpeed(struct Vec2 *a1, s32 a2);
    virtual void SaveState(struct ActorSaveState *a1);
    virtual void RestoreState(struct ActorSaveState *a1);
    virtual void SetBehaviorIndex(s32 a1);
    virtual s32 IsShown();
    virtual void StartAction(s32 a1);
    virtual void StartMoveToPointAtSpeed(struct Vec2 *a1, s32 a2);
    virtual void StartWait(s32 a);
    virtual void StartWaitFacing(s32 a);
    virtual void StartJumpToPlayer(s32 a1);
    virtual void StartJumpToPoint(struct Vec2 *a1);
    virtual void StartJumpAttackAtPlayer(s32 a1);
    virtual void StartJumpAttackAtPoint(struct Vec2 *a1);
    virtual void StartAim(s32 a1);
    virtual void StartChargeAtPlayer(s32 a1);
    virtual void StartChargeToPoint(struct Vec2 *a1);
    virtual void StartAngleAnimAtPlayer(s32 a1);
    virtual void StartAngleAnimAtPoint(struct Vec2 *a1);
    virtual void StartAngleAnim(s32 a1);
    virtual void StartSkillAtPlayer(s32 a1);
    virtual void StartSkillAtPoint(struct Vec2 *a1);
    virtual void StartSkillAtAngle(s32 a1);
    BOOL IsAnimDone();
    void StartBehavior(s32 a1);
    void ResetScriptAndParam();
    void ApplyPokeParam();
    void CreateAttachedSkill();
    BOOL SetActScript(struct ScriptBlock *a1);
    BOOL SetHideScript(struct ScriptBlock *a1);
    void UpdateAction(s32 a1);
    void CheckSkillHitPlayer();
    void CallActScript();
    BOOL CallActScriptInit();
    BOOL CallHideScriptInit();
    void UpdateJumpToTarget(s32 a1);
    void UpdateAimAnim(s32 a1);
    void UpdateChargeAttack(s32 a1);
    void UpdateSkillAttack(s32 a1);
    void UpdateShortJump(s32 a1);
    void SetActKind(s32 a1);
    BOOL CanContactPlayer();
    void StartMoveByFrames(Vec2 *a1, s32 a2);
    void MoveToPoint(struct Vec2 *a1);
    void FreeRunawaySpot();
    void SetBehavior(s32 a1, s32 a2);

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
    /* 0aa0 */ struct UnkU8x2 mSkillEffects[0x82];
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
    /* 0bd8 */ struct Unkov002_020fe7dcC mScriptValues;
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
    CCommuPokemon() : mUnk_1028(0x14000) {}
    virtual ~CCommuPokemon() {}
    virtual void Update(s32 a1);
    virtual void StartMoveBySpeed(struct Vec2 *a1, s32 a2);
    virtual void StartWait(s32 a1);
    virtual void StartWaitFacing(s32 a1);
    virtual void SetupAtPosition(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct ActorData *a6, s32 a7);
    virtual void func_v35(s32 a1);
    virtual void SpawnFloorEffect() {}
    virtual void StartAction(s32 a1);
    virtual void StartMoveToPointAtSpeed(struct Vec2 *a1, s32 a2);
    virtual void StartJumpToPlayer(s32 a1);
    virtual void StartJumpAttackAtPoint(struct Vec2 *a1);
    virtual void StartAim(s32 a1);
    virtual void StartChargeToPoint(struct Vec2 *a1);
    virtual void StartAngleAnimAtPlayer(s32 a1);
    virtual void StartAngleAnim(s32 a1);
    virtual void StartSkillAtPoint(struct Vec2 *a1);
    virtual void StartSkillAtAngle(s32 a1);
    void StartReceiverStream();

// POKEMON_SEND_* code set by the last Start call that has one, written into the Pokemon record
    /* 1024 */ u8 mSendAction;
    /* 1025 */ u8 pad_1025[0x1];
    /* 1026 */ u16 mSendFrameCount;
    /* 1028 */ s32 mUnk_1028;
};

CActorEffectPokemonSkill *FindHitSkillEffect(CPokemonSkill *skill, struct UnkS32x3 *circle);
void RequestCaptureSkillFiles(s32 skillId, CCaptureActorDataManage *manage);
void **func_02056704(void **a0);
