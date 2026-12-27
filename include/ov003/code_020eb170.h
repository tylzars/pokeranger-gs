#pragma once

#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "types.h"

struct CapturePartyAssist;
class CCapturePlayer;
class CCaptureActorDataManage;
class CCapturePokemonSkill;
class CActor;
struct CapturePartyAssist;
struct HitSegment;
struct HitSegmentPoint;
struct CapturePartyAssistManage;

struct CaptureAssistHitCommand {
    /* 0 */ u8 mTarget;
    /* 1 */ u8 mCommand;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unkov003_020eb170B mArgs;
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
    void Init(s32 a1, class CCapturePlayer *a2, s32 a3);
    void Release();
    BOOL SetupEffectActors();
    void Update(s32 a1);
    void UpdateShadow(s32 a1);
    void SetPlacePosition(s32 a1, s32 a2);
    void StartDrop();
    void UpdateDrop(s32 a1);
    void Draw();
    BOOL AddPartyAssist(s32 a1, s32 a2);
    BOOL AddPartnerAssist(s32 a1, s32 a2, s32 a3);
    BOOL AddMultiPlayAssist(s32 a1, s32 a2, s32 a3);
    BOOL SetCurrentAssist(s32 a1);
    void CancelPlacement();
    void DismissCurrentAssist();
    void PlaceAssist(struct CapturePartyAssistManage *a1, s32 a2);
    BOOL StartAssistDrop();
    BOOL StartAssistHitLeave();
    void CancelCurrentAssist();
    void AddHitEffect(struct Vec2 *a1);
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
