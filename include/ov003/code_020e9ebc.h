#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020f88bc.h"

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
