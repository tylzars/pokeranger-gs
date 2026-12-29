#pragma once

#include "System/types.h"
#include "Actor/PokemonSkillScript.h"
#include "Actor/ActorDataCreate.h"
#include "EnvEffect/EnvEffectManage.h"
#include "Field/FieldScene.h"
#include "System/unk_plain_types.h"
#include "Field/State/FieldNormalState.h"

class CFieldTargetObject;
class CPokemonSkill;
// CFieldTargetClearState::mState
#define TARGET_CLEAR_STATE_WAIT_LINE 0
#define TARGET_CLEAR_STATE_WAIT_RELEASE 1
#define TARGET_CLEAR_STATE_CONFIRM_DELAY 2
#define TARGET_CLEAR_STATE_ASK_CLEAR 3
#define TARGET_CLEAR_STATE_ANSWER_CLEAR 4
#define TARGET_CLEAR_STATE_ASK_QUIT 5
#define TARGET_CLEAR_STATE_ANSWER_QUIT 6
#define TARGET_CLEAR_STATE_SINGLE_CLEAR 7
#define TARGET_CLEAR_STATE_GROUP_CLEAR 8
#define TARGET_CLEAR_STATE_NEXT_SELECT 11
#define TARGET_CLEAR_STATE_CLEAR_CAPTURE 12
#define TARGET_CLEAR_STATE_END 13
// CFieldTargetClearState::mClearStep, one Pokemon
#define TARGET_CLEAR_STEP_INIT 1
#define TARGET_CLEAR_STEP_WAIT_FILE 2
#define TARGET_CLEAR_STEP_LOAD_TEXTURES 3
#define TARGET_CLEAR_STEP_WAIT_TEXTURES 4
#define TARGET_CLEAR_STEP_LOAD_ACTORS 5
#define TARGET_CLEAR_STEP_RUN_SCRIPT 6
#define TARGET_CLEAR_STEP_DONE 8
// the same for several Pokemon
#define TARGET_CLEAR_STEP_GROUP_INIT 11
#define TARGET_CLEAR_STEP_GROUP_WAIT_FILE 12
#define TARGET_CLEAR_STEP_GROUP_LOAD_ACTORS 13
#define TARGET_CLEAR_STEP_GROUP_LOAD_TEXTURES 14
#define TARGET_CLEAR_STEP_GROUP_WAIT_TEXTURES 15
#define TARGET_CLEAR_STEP_GROUP_RUN_SCRIPT 18
#define TARGET_CLEAR_STEP_GROUP_DONE 20
// TargetShake::mState
#define TARGET_SHAKE_START 0
#define TARGET_SHAKE_RUNNING 1
#define TARGET_SHAKE_DONE 2
// TargetShake::mDirection
#define TARGET_SHAKE_AXIS_X 0
#define TARGET_SHAKE_AXIS_Y 1
#define TARGET_SHAKE_BOTH_AXES 2
#define TARGET_SHAKE_ANTIDIAGONAL 4

// one shake of the target object: a timed offset from its position
struct TargetShake {
    /* 00 */ s32 mState;
    /* 04 */ s32 mAmplitude;
    /* 08 */ s16 mTimer;
    /* 0a */ s16 mFlipCount;
    /* 0c */ s32 mDirection;
    /* 10 */ Vec2 mBasePos;
    /* 18 */ s32 mOffsetX;
    /* 1c */ s32 mOffsetY;
};

struct TargetPointEffect {
    /* 00 */ s32 mEffectId;
    /* 04 */ Vec2 mSideOffset;
    /* 0c */ u8 pad_0c[0x8];
};
// TargetClearSkillState::mStep: the parts of the skill animation
#define TARGET_SKILL_STEP_START 0
#define TARGET_SKILL_STEP_USE 1
#define TARGET_SKILL_STEP_END 2

struct TargetClearSkillState {
    /* 00 */ u16 mStep;
    /* 02 */ u16 mStepFrames;
    /* 04 */ u16 mStepFrameCount;
    /* 06 */ u16 mHoldTimer;
    /* 08 */ u16 mArrivalTimer;
    /* 0a */ u16 mRetargetFrames;
    /* 0c */ u8 mArrivalCount;
    /* 0d */ u8 mArrivalLimit;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ BOOL mIsSkillRunning;
// set, never read
    /* 14 */ s32 mUnused14;
    /* 18 */ u8 pad_18[0x4];
};

struct TargetClearSpot {
    /* 00 */ BOOL mIsFacingPending;
    /* 04 */ u16 mFacingAngle;
    /* 08 */ BOOL mHasSecondPos;
    /* 0c */ BOOL mHasMovePos;
    /* 10 */ Vec2 mMovePos;
    /* 18 */ Vec2 mSecondMovePos;
    /* 20 */ Vec2 mSkillTargetPos;
};

struct TargetClearStreamQueue {
    /* 00 */ u16 mCount;
    /* 02 */ u16 mIndex;
    /* 04 */ u16 mBrowserNumbers[0x28];
};
// TargetHitScatter::mAxes: the axes a hit effect is scattered along
#define TARGET_SCATTER_NONE 0
#define TARGET_SCATTER_X_ONLY 2
#define TARGET_SCATTER_Y_ONLY 3

struct TargetHitScatter {
    /* 00 */ u8 mAxes;
    /* 01 */ s8 mRange;
    /* 02 */ u8 pad_02[0x2];
// set, never read
    /* 04 */ u16 mUnused04;
// set, never read
    /* 06 */ u16 mUnused06;
};
// TargetClearEffects::mShakeRequest: the shake of mShakes to start
#define TARGET_SHAKE_REQUEST_NONE 0
#define TARGET_SHAKE_REQUEST_SCRIPT 1
#define TARGET_SHAKE_REQUEST_HIT 2

struct TargetClearEffects {
    /* 00 */ struct TargetPointEffect mPointEffects[4];
// set, never read
    /* 50 */ u8 mUnused50;
    /* 51 */ u8 pad_51[0x1];
    /* 52 */ u8 mIsShaking;
    /* 53 */ u8 mShakeRequest;
    /* 54 */ struct TargetShake mShakes[3];
    /* b4 */ struct TargetHitScatter mHitScatter;
// set, never read
    /* bc */ Vec2 mEffectPos;
};

struct TargetClearWork {
    /* 000 */ BOOL mIsExiting;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ u16 mExitIndex;
    /* 00a */ u16 mExitTimer;
    /* 00c */ s32 mSavedSortOffsetY;
    /* 010 */ Vec2 mExitViewPos;
    /* 018 */ BOOL mHasStartedExit[8];
    /* 038 */ BOOL mIsFirstFacingPending;
    /* 03c */ u16 mFirstFacingAngle;
    /* 03e */ u16 mSpotFacingAngles[9];
    /* 050 */ struct TargetClearSpot mSpots[4];
    /* 0f0 */ struct TargetClearSkillState mSkillStates[4];
    /* 160 */ struct TargetClearEffects mEffects;
};

// CFieldTargetClearState.mScriptFuncIndex, the index into gTargetClearFuncNames
#define TARGET_CLEAR_FUNC_INIT 0
#define TARGET_CLEAR_FUNC_BEFORE_ACT 1
#define TARGET_CLEAR_FUNC_TARGET_CLEAR 2
#define TARGET_CLEAR_FUNC_AFTER_ACT 3
#define TARGET_CLEAR_FUNC_TERMINATE 4
// field state for clearing a target object with Pokemon skills
class CFieldTargetClearState : public CFieldState, public IFieldSystemEventListener {
public:
    CFieldTargetClearState();
    void ClearSelection();
    void ClearOutlines();
    void StartTargetClear(s32 needsSeveral);
    BOOL UpdateSingleClear(CFieldContext *context);
    BOOL UpdateGroupClear(CFieldContext *context);
    void StartQuestion(s32 entry);
    s32 UpdateQuestion();
    BOOL LoadEventActors(CFieldContext *context);
    void ReleaseEventActors(CFieldContext *context);
    BOOL UpdateClearScript();
    void LoadClearScript(s32 scriptNumber);
    void RemoveGatheredPokemon(CFieldContext *context);
    void StartClearFade(s32 flags);
    void ResetWork();
    BOOL UpdatePokemonMoves();
    void UpdatePendingFacings();
    void DisableShadow();
    void SetSpotPos(s32 index, s32 x, s32 y, BOOL isSecond);
    void StartPokemonMove(s32 index, s32 unused);
    void SetPokemonAnim(s32 index, s32 anim);
    void SetSkillTargetPos(s32 index, s32 x, s32 y);
    BOOL UpdateSkillSettle(s32 index);
    BOOL AreSkillsDone();
    void UpdateSkillStates();
    void SetPokemonFacing(s32 index, s32 angle);
    void SetSpotFacing(s32 index, s32 angle);
    void RequestPokemonFacing(s32 index, s32 angle);
    s32 GetTargetNameNumber();
    s32 GetTargetObjectId();
    void QueuePokemonStreams();
    BOOL PlayNextStream();
    s32 GetBrowserNumber(CFieldPokemon *pokemon);
    void CreateLineActors();
    void InitSpots();
    void InitSkills();
    void FinishTargetClear();
    s32 GetPartyIndex(CActor *actor);
    BOOL IsSelectionAllowed();
    void CancelLine();
    BOOL IsPokemonGathered(CActor *actor);
    void StartPokemonExit(s32 unused, s32 unused2);
    BOOL UpdatePokemonExit();
    void SetOtherActorsEnabled(BOOL isEnabled);
    BOOL AreAllExitsStarted();
    void UpdateExitViewPos(CFieldContext *context);
    void SpawnPointEffects();
    void UpdateTargetEffects(CFieldContext *context);
    BOOL UpdateShake(struct TargetShake *shake);
    s32 GetPokemonSide();
    struct Vec2 GetSideOffset();
    s32 GetRandomOffset(s32 width);
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
    virtual void OnFieldEvent(s32 event, void *source);
    void UpdateSkills();
    void SpawnClearEffect(s32 effectId, struct Vec2 position, s32 delay);
    void AddSkillArrival(s32 index, struct Vec2 *position);
    virtual ~CFieldTargetClearState() {}
    void ResetLineAt(Vec2 *position) {
        mLineHandle.mEndX = position->mX;
        mLineHandle.mEndY = position->mY;
        mLineHandle.mStartX = position->mX;
        mLineHandle.mStartY = position->mY;
        mLineHandle.mStartX += 0x1000;
        mLineHandle.mTargetLine.mStartX = position->mX;
        mLineHandle.mTargetLine.mStartY = position->mY;
        mLineHandle.mTargetLine.mEndX = position->mX;
        mLineHandle.mTargetLine.mEndY = position->mY;
        mLineHandle.mTargetLine.mUnused0C = 1;
        if (mLineHandle.mHeadActor != 0) {
            mLineHandle.mHeadActor->Enable();
            mLineHandle.mHeadActor->SetPositionXY(position->mX, position->mY);
        }
        for (s32 i = 0; i < 17; i++) {
            if (mLineHandle.mSegmentActors[i] != 0) {
                mLineHandle.mSegmentActors[i]->Enable();
                mLineHandle.mSegmentActors[i]->SetPositionXY(position->mX, position->mY);
            }
        }
    }

    /* 0008 */ struct ActorDataAsyncLoad mActorDataLoader;
    /* 004c */ s32 mState;
    /* 0050 */ s32 mConfirmDelayTimer;
    /* 0054 */ BOOL mNeedsSeveralPokemon;
    /* 0058 */ BOOL mIsOthersSwitchPending;
    /* 005c */ BOOL mIsPokemonTouched;
    /* 0060 */ BOOL mJumpsTargetToOn;
    /* 0064 */ BOOL mUsesGroupEffectFade;
    /* 0068 */ BOOL mUsesSingleScreenFade;
    /* 006c */ BOOL mUsesShadow;
    /* 0070 */ u8 pad_70[0x4];
    /* 0074 */ s32 mPokemonCount;
    /* 0078 */ CFieldPokemon *mPokemon[8];
    /* 0098 */ s32 mSkillIds[128];
    /* 0298 */ s32 mEventActorCount;
    /* 029c */ CFieldPokemon *mEventActors[8];
    /* 02bc */ s32 mNoDragFrames;
    /* 02c0 */ s32 mFadeLevel;
    /* 02c4 */ s32 mClearStep;
    /* 02c8 */ s32 mSavedIsAsync;
    /* 02cc */ s32 mFadeSortOffsetY;
    /* 02d0 */ s32 mScriptFuncIndex;
    /* 02d4 */ s32 mScriptNumber;
    /* 02d8 */ s32 mTextureRowIndex;
    /* 02dc */ BOOL mIsFadedOut;
    /* 02e0 */ BOOL mIsActorDataLoading;
    /* 02e4 */ CScriptData mScriptData;
    /* 02fc */ struct TargetClearStreamQueue mStreamQueue;
    /* 0350 */ struct TargetClearWork mWork;
    /* 0574 */ BOOL mIsPokemonInfoRequested;
    /* 0578 */ BOOL mIsTargetInfoRequested;
    /* 057c */ BOOL mIsTargetInfoShown;
    /* 0580 */ BOOL mIsPartyButtonPending;
    /* 0584 */ class ScriptRunner mScriptRunner;
    /* 05a8 */ u8 mScriptStack[0x200];
    /* 07a8 */ CFieldPokemon *mSelectedPokemon;
    /* 07ac */ CFieldTargetObject *mTargetObject;
    /* 07b0 */ CFieldTargetLineHandle mLineHandle;
    /* 085c */ CCapturePokemonSkill mSkills[8];
    /* 28bc */ CActorDataManage mSkillActorDataManage;
};

extern const struct FieldMoveKindEffect gFieldMoveKindEffects[];

struct FieldMoveTexture {
    /* 0 */ u16 mMoveKind;
    /* 2 */ u16 mTextureFile;
};

extern const struct FieldMoveTexture gFieldMoveKindTextures[];

extern CFieldEventActorManage gFieldEventActorManage;

BOOL IsFileLoadPending(void);

extern const u16 gClearSkillStepFrameCounts[];
extern const u16 gClearSkillStepAnims[];

s32 CompareBrowserNumbers(u16 *left, u16 *right);
