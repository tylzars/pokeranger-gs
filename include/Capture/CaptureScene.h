#pragma once

#include "System/types.h"
#include "Actor/ActorData.h"
#include "Capture/capture_records.h"
#include "Capture/CaptureBG.h"
#include "Param/ParamTables.h"
#include "Scene/scene_ids.h"
#include "Utility/essid_packet_steps.h"

class CCaptureScene;

class CActor;
class CCaptureContext;
class CCaptureCommandManage;
struct CaptureCommuNotice;
struct CaptureParentSnapshot;

// CCaptureContext.mState and mNextState
#define CAPTURE_STATE_NONE 0
#define CAPTURE_STATE_WIN 2
#define CAPTURE_STATE_LOSE 3
#define CAPTURE_STATE_RUNAWAY 4
#define CAPTURE_STATE_REWARD 5
#define CAPTURE_STATE_LEAVE 7
#define CAPTURE_STATE_BEFORE 8
#define CAPTURE_STATE_RESULT 9
#define CAPTURE_STATE_ADD_BROWSER 0xa
#define CAPTURE_STATE_CHECK_RELEASE 0xb
#define CAPTURE_STATE_DATA_CHANGE 0xc
// CCaptureContext.mBlinkMode
#define CAPTURE_BLINK_OFF 0
#define CAPTURE_BLINK_ON 1
#define CAPTURE_BLINK_BLINKING 2
// capture level command ids
#define CAPTURE_COMMAND_RUNAWAY 0xc3
#define CAPTURE_COMMAND_RESUME 0xc7
#define CAPTURE_COMMAND_LEAVE 0xc8
#define CAPTURE_COMMAND_LINE_PAIRS 0xca
// cap of CCaptureContext.mCaptureFrames
#define CAPTURE_FRAMES_MAX 0x57e40
#define CAPTURE_STATE_NORMAL 1
#define CAPTURE_STATE_INTRUSION 6
class CCaptureState {
public:
    virtual void Init(CCaptureContext *context) = 0;
    virtual void Proc(CCaptureContext *context, s32 frames) = 0;
    virtual s32 UpdateAfterVBlank() {}
    virtual void Draw() = 0;
    virtual void Leave(class CCaptureContext *context) = 0;
    virtual s32 ReturnTrueCaptureState() {
        return 1;
    }

    /* 4 */ u8 mState;
    /* 5 */ u8 pad_05[0x1];
    /* 6 */ u16 mStateFrames;
};

class CCaptureCommandManageData {
public:
    virtual ~CCaptureCommandManageData() {}

    /* 04 */ u8 mPendingTarget;
    /* 05 */ u8 mPendingCommand;
    /* 06 */ u8 mFirstPairSerials;
    /* 07 */ u8 mSecondPairSerials;
    /* 08 */ CapturePlayerRecord mPlayerRecords[4];
    /* 38 */ CapturePokemonRecord mPokemonRecords[8];
    /* d8 */ u8 mPlayerStates[4];
};
// CaptureResultBonus.mBonusIds: no bonus in this category
#define CAPTURE_BONUS_NONE 0
#define CAPTURE_BONUS_TIME_SHORT 1
#define CAPTURE_BONUS_TIME_SHORTER 2
#define CAPTURE_BONUS_FULL_TIME 3
#define CAPTURE_BONUS_UNDAMAGED 4
#define CAPTURE_BONUS_COMBO_5 7
#define CAPTURE_BONUS_COMBO_10 8
#define CAPTURE_BONUS_COMBO_15 9
#define CAPTURE_BONUS_COMBO_20 10
#define CAPTURE_BONUS_COMBO_25 11
#define CAPTURE_BONUS_COMBO_30 12
#define CAPTURE_BONUS_COMBO_35 13
#define CAPTURE_BONUS_COMBO_40 14
#define CAPTURE_BONUS_COMBO_45 15
#define CAPTURE_BONUS_COMBO_50 16
#define CAPTURE_BONUS_COMBO_99 17
#define CAPTURE_BONUS_FAST_LOOP 18
#define CAPTURE_BONUS_FASTEST_LOOP 19
#define CAPTURE_BONUS_CHARGE 20
// added to the 1 or 2 of a capture count mark: the ids 27 (10 captures) and 28 (100)
#define CAPTURE_BONUS_CAPTURE_COUNT_BASE 26
#define CAPTURE_BONUS_EFFECTIVE_ASSIST 29
#define CAPTURE_BONUS_ASSIST 30
// CaptureResultBonus.mRank and its copy in the result screen: the S rank
#define CAPTURE_RESULT_RANK_S 0
#define CAPTURE_RESULT_RANK_SECOND 1
#define CAPTURE_RESULT_RANK_THIRD 2
#define CAPTURE_RESULT_RANK_FOURTH 3

struct CaptureResultBonus {
    CaptureResultBonus() : mIsMenuReleaseRequested(FALSE), mImprovedPokemonCount(0) {}
    void ComputeBonus();
    s32 GetCategoryPoints(s32 index);
    s32 GetBrowserState();
    /* 000 */ s32 mBonusIds[8];
    /* 020 */ s32 mTotalPoints;
    /* 024 */ s32 mRank;
    /* 028 */ u8 mIsMenuReleaseRequested;
    /* 029 */ u8 mImprovedPokemonCount;
};
// CCaptureContext.mProgress: loading
#define CAPTURE_PROGRESS_LOADING 0
#define CAPTURE_PROGRESS_LOADED 1
#define CAPTURE_PROGRESS_PLAY 3
#define CAPTURE_PROGRESS_END 4
// CCaptureContext.mEnableFlags: touches are sent. The capture is updated with this and CAPTURE_ENABLE_DRAW
#define CAPTURE_ENABLE_PLAY 2
// CCaptureContext.mEnableFlags: the capture is drawn
#define CAPTURE_ENABLE_DRAW 4
// CCaptureContext.mFreeSlotMask: no free slot has been seen yet
#define CAPTURE_FREE_SLOT_MASK_NONE 0xff

struct CaptureCommand;
class CCaptureContext {
public:
    void NopAfterDraw();
    CCaptureContext()
        : mPrevState(0), mState(CAPTURE_STATE_NONE), mNextState(CAPTURE_STATE_NONE), mNextSceneId(SCENE_ID_UNSET),
          mIsPaused(FALSE), mUnused24(0), mEnableFlags(0xffff), mIsInputEnabled(FALSE),
          mProgress(CAPTURE_PROGRESS_LOADING), mScriptValue(0), mScriptedMode(0), mIsPlayStarted(FALSE), mMemberMask(0),
          mPrevMemberMask(0), mChangedMembers(0), mFrameChangedMembers(0), mHostState(0), mHostStateArg(0),
          mIsHostNotCapturing(1), mHasSeenHostPlayStarted(0), mFreeSlotMask(CAPTURE_FREE_SLOT_MASK_NONE),
          mNewMemberCount(0), mNewMemberMask(0), mUnused3A(0), mHostNotStartedCount(0), mHostMissingFrames(0),
          mUnused40(0), mUnusedRestartFlag(0), mIsIntrusion(FALSE), mBlinkMode(0), mBlinkFrames(0),
          mKeepsRunning(FALSE), mBonusPointsDisplay(0), mUnusedC8(1) {}
    void InitResources();
    void StorePokemonInfo();
    void LoadGraphics();
    void SpawnPokemon();
    void ResetForIntrusion();
    void InitResultBG();
    void UpdateFrame(s32 frames);
    void CheckPlayStart();
    void FollowHostState();
    void SendTouchPoint(s32 frames);
    void UpdateMemberMask(s32 frames);
    void UpdateShake(s32 frames);
    void SetMemberKind(s32 playerIndex, s32 ownAid);
    void SetupMemberPlayer(s32 playerIndex);
    BOOL IsSkyCapture();
    BOOL IsSinglePlay();
    virtual ~CCaptureContext() {}
    virtual void Init(class CScene *scene);
    virtual void Term();
    virtual void ResetCapture();
    virtual void Update(s32 frames);
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void Draw();
    virtual void DrawUpper();
    virtual void InitManagers();
    virtual void SetupCapture();
    virtual void SetupAsJoiner();
    virtual BOOL IsHostInCapture();

    virtual BOOL IsHostCapturing();

    virtual BOOL IsHostAddingPlayer();

    virtual s32 GetFrameCounter() {
        return mUpdateFrames;
    }

    virtual BOOL IsTimeUp();
    virtual s32 IsCaptureLoaded();

    virtual void StoreParentInfo();
    virtual struct CaptureParentSnapshot *GetParentInfo();
    virtual s32 GetParentInfoSize() {
        return 0x80;
    }

    void StartCaptureSeq(s32 seqKind);
    BOOL NeedsExtraBuffers();
    void StoreRecordUpdate();
    BOOL IsCaptureUndersea();
    BOOL IsBossCapture();
    BOOL IsCaptureOngoing();
    s32 RequestState(s32 state);
    BOOL AreMembersReady();
    BOOL IsCaptureActive();
    void NopCommuUpdate(s32 frames);
    void SpawnInfoPokemon(struct CaptureParentPokemon *infoPokemon, class CCapturePokemonState *state);
    BOOL IsTimeCounted();
    BOOL AddBrowserPokemon(s32 pokemonId);
    BOOL NeedsPartyRelease();
    BOOL HandleCommand(struct CaptureCommand *command);
    void RequestRunaway(s32 unused);
    BOOL IsAdvanceInputPressed();
    void LoadOwnPlayer();
    void StartScriptedMode();
    void RequestRunawayTwin();
    void LoadActorDataList(struct ActorDataRow *list, s32 count);
    void SetBlinkMode(s32 mode);
    BOOL IsBlinkLit();
    void EndScriptedMode();

    /* 004 */ u32 mCaptureFrames;
    /* 008 */ class CCaptureUpper *mUpper;
    /* 00c */ s32 mPrevState;
    /* 010 */ s32 mState;
    /* 014 */ s32 mNextState;
    /* 018 */ s32 mNextSceneId;
    /* 01c */ s32 mUpdateFrames;
    /* 020 */ BOOL mIsPaused;
    /* 024 */ s32 mUnused24;
    /* 028 */ u16 mEnableFlags;
    /* 02a */ u8 mIsInputEnabled;
    /* 02b */ u8 mProgress;
    /* 02c */ u8 mScriptValue;
    /* 02d */ u8 mScriptedMode;
    /* 02e */ u8 mIsPlayStarted;
    /* 02f */ u8 mMemberMask;
    /* 030 */ u8 mPrevMemberMask;
    /* 031 */ u8 mChangedMembers;
    /* 032 */ u8 mFrameChangedMembers;
    /* 033 */ u8 mHostState;
    /* 034 */ u8 mHostStateArg;
    /* 035 */ u8 mIsHostNotCapturing;
    /* 036 */ u8 mHasSeenHostPlayStarted;
    /* 037 */ u8 mFreeSlotMask;
    /* 038 */ u8 mNewMemberCount;
    /* 039 */ u8 mNewMemberMask;
    /* 03a */ u8 mUnused3A;
    /* 03b */ u8 mHostNotStartedCount;
    /* 03c */ u16 mHostMissingFrames;
    /* 03e */ u8 pad_3e[0x2];
    /* 040 */ s32 mUnused40;
    /* 044 */ s32 mUnusedRestartFlag;
    /* 048 */ BOOL mIsIntrusion;
    /* 04c */ u8 mBlinkMode;
    /* 04d */ u8 mBlinkFrames;
    /* 04e */ u8 mKeepsRunning;
    /* 04f */ u8 mIsCommu;
    /* 050 */ class CScene *mScene;
    /* 054 */ struct CaptureCommuNotice *mCommuNotice;
    /* 058 */ s32 mShakeHeight;
    /* 05c */ u16 mShakeTimer;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ CaptureResultBonus mResultBonus;
    /* 08c */ struct BrowserAddList mBrowserAddList;
    /* 0b0 */ struct BonusPointsDisplay *mBonusPointsDisplay;
    /* 0b4 */ u16 mScriptedPartyCount;
    /* 0b6 */ u16 mScriptedPartyIds[4];
    /* 0be */ u16 mScriptedLinePower;
    /* 0c0 */ u16 mScriptedSkillPower;
    /* 0c2 */ u8 mScriptedRecovery;
    /* 0c3 */ u8 mIsInputBlocked;
    /* 0c4 */ u8 mAllowsScriptedCharge;
    /* 0c5 */ u8 mScriptedRechargeStop;
    /* 0c6 */ u8 pad_c6[0x2];
    /* 0c8 */ s32 mUnusedC8;
    /* 0cc */ CCaptureBG mResultBG;
    /* 200 */ BOOL mShowsResultBG;
};

struct CaptureParentSnapshot {
    void Clear();
    /* 00 */ s32 mPlayerCount;
    /* 04 */ struct CaptureParentPlayer mPlayers[4];
    /* 1c */ u32 mPokemonCount;
    /* 20 */ struct CaptureParentPokemon mPokemon[18];
    /* f8 */ u8 pad_f8[0x8];
};

extern class CCaptureContext *gCaptureContext;
extern struct CameraHolder gCaptureCamera;
extern class CCapturePokemonManage *gCapturePokemonManage;

static inline class CCapturePokemonManage *GetPokemonManageTwin(void) {
    return gCapturePokemonManage;
}

extern class CCaptureCommandManage *gCaptureCommandManage;

extern class CCaptureContext gCaptureContextObject;

class CCapturePokemonManage *GetPokemonManage(void);
void InitParentInfo(void);
