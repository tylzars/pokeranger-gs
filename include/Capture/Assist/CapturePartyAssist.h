#pragma once

#include "Script/TutorialSyscalls.h"
#include "Scene/Scene.h"
#include "Capture/CaptureActor.h"
#include "System/types.h"
#include "System/unk_plain_types.h"
#include "Actor/Actor.h"

struct CapturePokemonParam;

class CPokemonSkill;
class CCaptureActorDataManage;
struct PokeParam;
struct CapturePartyAssist;

struct CapturePartyAssistManage;
// CapturePartyAssist.mState
#define CAPTURE_PARTY_ASSIST_STATE_INACTIVE 0
#define CAPTURE_PARTY_ASSIST_STATE_LOADING 1
#define CAPTURE_PARTY_ASSIST_STATE_LOADED 2
#define CAPTURE_PARTY_ASSIST_STATE_ACTING 3
#define CAPTURE_PARTY_ASSIST_STATE_DONE 4
// CapturePartyAssist.mLoadState
#define CAPTURE_PARTY_ASSIST_LOAD_NONE 0
#define CAPTURE_PARTY_ASSIST_LOAD_REQUESTED 1
#define CAPTURE_PARTY_ASSIST_LOAD_READY 2
// CapturePartyAssist.mActStep
#define CAPTURE_PARTY_ASSIST_ACT_WAIT 0
#define CAPTURE_PARTY_ASSIST_ACT_APPEAR 1
#define CAPTURE_PARTY_ASSIST_ACT_ATTACK 2
#define CAPTURE_PARTY_ASSIST_ACT_END_WAIT 3
#define CAPTURE_PARTY_ASSIST_ACT_RISE_AWAY 4
#define CAPTURE_PARTY_ASSIST_ACT_HIT_JUMP 5
#define CAPTURE_PARTY_ASSIST_ACT_HIT_FLEE 6
#define CAPTURE_PARTY_ASSIST_ACT_GONE 7
struct CapturePartyAssist {
    CapturePartyAssist();
    ~CapturePartyAssist();
    void Release();
    void SetPartyPokemon(s32 pokemonId, s32 upgrade, s32 hits);
    void SetPartnerPokemon(s32 pokemonId, s32 power, s32 skillNumber, u8 hits);
    void SetMultiPlayPokemon(s32 pokemonId, s32 power, s32 skillNumber, u8 hits);
    void BoostSkill();
    void RequestFiles();
    BOOL UpdateLoading();
    void UnloadFiles();
    void Update(s32 frames);
    void SetPosition(struct CapturePartyAssistManage *assistManage, s32 angle);
    void Enter(struct CapturePartyAssistManage *assistManage, s32 angle, CActor *entryActor);
    void StartAct();
    void StartHitLeave();
    void Hide();
    void Dismiss();
    void Draw();
    BOOL UpdateRecovery();
    BOOL CheckHitsTaken();
    void UpdateAct(s32 frames);
    void Init(class CCapturePlayer *player, CPokemonSkill *skill);
    void ResetParams();
    void Finish();
    BOOL CheckSkillHits();
    void Cancel();
    u8 GetScriptValue(s32 valueIndex);

    /* 000 */ u16 mPokemonId;
    /* 002 */ u16 mSkillIndex;
    /* 004 */ u16 mPower;
// set, never read
    /* 006 */ u8 mBoostFlags;
    /* 007 */ u8 pad_07[0x1];
    /* 008 */ s32 mX;
    /* 00c */ s32 mY;
    /* 010 */ u16 mAngle;
    /* 012 */ u8 mHitsLeft;
    /* 013 */ u8 mMaxHits;
    /* 014 */ u8 mHitBlockTimer;
    /* 015 */ u8 mIsPartnerAssist;
    /* 016 */ u8 pad_16[0xc];
    /* 022 */ u8 mState;
    /* 023 */ u8 mLoadState;
    /* 024 */ u16 mTimer;
    /* 026 */ u8 mActStep;
    /* 027 */ u8 mAttacksLeft;
    /* 028 */ u8 mShowsEntryActor;
    /* 029 */ u8 mAttackAnimLoops;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ struct ScriptBlock *mScriptBlock;
    /* 030 */ ScriptRunner mScriptRunner;
    /* 054 */ u8 mScriptStack[0x80];
    /* 0d4 */ s32 mScriptFileId;
    /* 0d8 */ CScriptData mScript[1];
// set, never read
    /* 0f0 */ s32 mUnusedF0;
    /* 0f4 */ CPokemonSkill *mSkill;
    /* 0f8 */ CCaptureActor mActor;
    /* 2dc */ CActor *mEntryActor;
    /* 2e0 */ CActor mExitEffect;
    /* 4b4 */ CActorDataManage mActorDataManage;
    /* 4ec */ class CCapturePlayer *mPlayer;
    /* 4f0 */ struct PokeParam *mPokeParam;
    /* 4f4 */ struct CapturePokemonParam *mCaptureParam;
    /* 4f8 */ struct PokemonSkillParam *mSkillParam;
    /* 4fc */ u8 pad_4fc[0x4];
};

extern "C" s32 _fadd(s32 left, s32 right);
extern "C" s32 _ffix(s32 value);
extern "C" s32 _fflt(s32 value);
extern "C" s32 _fmul(s32 left, s32 right);

class CCapturePlayer;
class CCapturePokemonSkill;
class CActor;
struct HitSegment;
struct HitSegmentPoint;

struct CaptureAssistHitCommand {
    /* 0 */ u8 mTarget;
    /* 1 */ u8 mCommand;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct CaptureAssistHitArgs mArgs;
    /* a */ u8 pad_0a[0x2];
};

struct HitSegmentPoint {
    HitSegmentPoint() {}

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct HitSegment {
    /* 0 */ struct HitSegmentPoint mStart;
    /* 8 */ struct HitSegmentPoint mEnd;
};

// states of the assist a player places
#define ASSIST_MANAGE_STATE_NONE 0
#define ASSIST_MANAGE_STATE_PLACING 1
#define ASSIST_MANAGE_STATE_DROPPING 2
#define ASSIST_MANAGE_STATE_ACTING 3
#define ASSIST_MANAGE_STATE_DONE 4
// values of GetAssistMotion
#define ASSIST_MOTION_NONE 0
#define ASSIST_MOTION_DROPPING 1
#define ASSIST_MOTION_LEAVING 2
#define ASSIST_HIT_EFFECT_COUNT 8
struct CapturePartyAssistManage {
    s32 GetAssistMotion();
    CapturePartyAssistManage();
    ~CapturePartyAssistManage();
    void Init(s32 assistMax, class CCapturePlayer *player, s32 hasShadow);
    void Release();
    BOOL SetupEffectActors();
    void Update(s32 frames);
    void UpdateShadow(s32 frames);
    void SetPlacePosition(s32 touchX, s32 touchY);
    void StartDrop();
    void UpdateDrop(s32 frames);
    void Draw();
    BOOL AddPartyAssist(s32 pokemonId, s32 upgrade);
    BOOL AddPartnerAssist(s32 pokemonId, s32 power, s32 skillNumber);
    BOOL AddMultiPlayAssist(s32 pokemonId, s32 power, s32 skillNumber);
    BOOL SetCurrentAssist(s32 index);
    void CancelPlacement();
    void DismissCurrentAssist();
    void PlaceAssist(struct CapturePartyAssistManage *place, s32 angle);
    BOOL StartAssistDrop();
    BOOL StartAssistHitLeave();
    void CancelCurrentAssist();
    void AddHitEffect(struct Vec2 *position);
    BOOL CheckAssistSkillHits();
    BOOL CheckAssistHitsTaken();

    /* 000 */ s32 mPlaceX;
    /* 004 */ s32 mPlaceY;
    /* 008 */ s32 mTargetX;
    /* 00c */ s32 mTargetY;
    /* 010 */ u16 mPlaceAngle;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ CActor mHitEffects[ASSIST_HIT_EFFECT_COUNT];
    /* eb4 */ CCapturePlayer *mPlayer;
    /* eb8 */ class CCaptureActorDataManage *mActorDataManage;
    /* ebc */ CActor *mEntryActors;
    /* ec0 */ CActor *mEntryActor;
    /* ec4 */ CActor *mShadow;
    /* ec8 */ struct CapturePartyAssist *mAssists;
    /* ecc */ class CCapturePokemonSkill *mSkills;
    /* ed0 */ struct CapturePartyAssist *mCurrentAssist;
    /* ed4 */ u8 mAssistMax;
    /* ed5 */ u8 mAssistCount;
    /* ed6 */ s8 mCurrentAssistIndex;
    /* ed7 */ u8 mHitEffectIndex;
    /* ed8 */ u8 mIsEffectReady;
    /* ed9 */ u8 mState;
    /* eda */ u16 mDropTimer;
};
