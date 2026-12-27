#pragma once

#include "types.h"
#include "unk_plain_types.h"
#include "main/code_02008470.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_0211b408.h"

class CCaptureScene;

struct Unk01ff8050B;
struct Unk020b7c7c;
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
    virtual void Init(CCaptureContext *a1) = 0;
    virtual void Proc(CCaptureContext *a1, s32 a2) = 0;
    virtual s32 UpdateAfterVBlank() {}
    virtual void Draw() = 0;
    virtual void Leave(class CCaptureContext *a1) = 0;
    virtual s32 func_v5() {
        return 1;
    }

    /* 4 */ u8 mState;
    /* 5 */ u8 pad_05[0x1];
    /* 6 */ u16 mStateFrames;
};

struct CapturePlayerRecord {
    /* 0 */ u8 mCommand;
    /* 1 */ u8 mDeltaStateBits;
    /* 2 */ u8 mSerialBits;
    /* 3 */ u8 mAssistSerialBits;
    /* 4 */ union CaptureCommandArgs mArgs;
};

struct CapturePokemonRecord {
    /* 00 */ s16 mDamage;
    /* 02 */ u16 mPoints;
    /* 04 */ u16 mGuardPoints;
    /* 06 */ u8 mCommand;
    /* 07 */ u8 mHitFlags;
    /* 08 */ u8 mStatusBits;
    /* 09 */ u8 mComboCount;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mSerialBits;
    /* 0c */ union CaptureCommandArgs mArgs;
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

struct CaptureResultBonus {
    CaptureResultBonus() : mIsMenuReleaseRequested(FALSE), mImprovedPokemonCount(0) {}
    void ComputeBonus();
    s32 GetCategoryPoints(s32 a1);
    s32 GetBrowserState();
    /* 000 */ s32 mBonusIds[8];
    /* 020 */ s32 mTotalPoints;
    /* 024 */ s32 mRank;
    /* 028 */ u8 mIsMenuReleaseRequested;
    /* 029 */ u8 mImprovedPokemonCount;
};

struct CaptureCommand;
class CCaptureContext {
public:
    void NopAfterDraw();
    CCaptureContext()
        : mPrevState(0), mState(CAPTURE_STATE_NONE), mNextState(CAPTURE_STATE_NONE), mNextSceneId(-1), mIsPaused(FALSE),
          mUnk_24(0), mEnableFlags(0xffff), mIsInputEnabled(FALSE), mProgress(0), mScriptValue(0), mScriptedMode(0),
          mIsPlayStarted(FALSE), mMemberMask(0), mPrevMemberMask(0), mChangedMembers(0), mFrameChangedMembers(0),
          mHostState(0), mHostStateArg(0), mUnk_35(1), mUnk_36(0), mFreeSlotMask(0xff), mNewMemberCount(0),
          mNewMemberMask(0), mUnk_3a(0), mUnk_3b(0), mHostMissingFrames(0), mUnk_40(0), mUnk_44(0), mIsIntrusion(FALSE),
          mBlinkMode(0), mBlinkFrames(0), mKeepsRunning(FALSE), mBonusPointsDisplay(0), mUnk_c8(1) {}
    void InitResources();
    void StorePokemonInfo();
    void LoadGraphics();
    void SpawnPokemon();
    void ResetForIntrusion();
    void InitResultBG();
    void UpdateFrame(s32 a1);
    void CheckPlayStart();
    void FollowHostState();
    void SendTouchPoint(s32 a1);
    void UpdateMemberMask(s32 a1);
    void UpdateShake(s32 a1);
    void SetMemberKind(s32 a1, s32 a2);
    void SetupMemberPlayer(s32 a1);
    BOOL IsSkyCapture();
    BOOL IsSinglePlay();
    virtual ~CCaptureContext() {}
    virtual void Init(struct Unk01ff8050B **a1);
    virtual void Term();
    virtual void ResetCapture();
    virtual void Update(s32 a1);
    virtual void func_v6();
    virtual void UpdateAfterVBlank();
    virtual void Draw();
    virtual void DrawUpper();
    virtual void InitManagers();
    virtual void SetupCapture();
    virtual void SetupAsJoiner();
    virtual s32 IsHostInCapture();

    virtual s32 IsHostCapturing();

    virtual s32 IsHostAddingPlayer();

    virtual s32 GetFrameCounter() {
        return mUpdateFrames;
    }

    virtual s32 IsTimeUp();
    virtual s32 IsCaptureLoaded();

    virtual void StoreParentInfo();
    virtual struct CaptureParentSnapshot *GetParentInfo();
    virtual s32 GetParentInfoSize() {
        return 0x80;
    }

    void StartCaptureSeq(s32 a1);
    BOOL NeedsExtraBuffers();
    void StoreRecordUpdate();
    s32 func_ov003_020d40e0();
    BOOL func_ov003_020d40fc();
    BOOL IsCaptureOngoing();
    s32 RequestState(s32 a1);
    BOOL AreMembersReady();
    BOOL IsCaptureActive();
    void NopCommuUpdate(s32 a1);
    void SpawnInfoPokemon(struct CaptureParentPokemon *a1, class CCapturePokemonState *a2);
    BOOL IsTimeCounted();
    BOOL AddBrowserPokemon(s32 a1);
    BOOL NeedsPartyRelease();
    BOOL HandleCommand(struct CaptureCommand *a1);
    void RequestRunaway(s32 a1);
    BOOL IsAdvanceInputPressed();
    void LoadOwnPlayer();
    void StartScriptedMode();
    void RequestRunawayTwin();
    void LoadActorDataList(struct UnkS32x3 *a1, s32 a2);
    void SetBlinkMode(s32 a1);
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
    /* 024 */ s32 mUnk_24;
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
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mFreeSlotMask;
    /* 038 */ u8 mNewMemberCount;
    /* 039 */ u8 mNewMemberMask;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mHostMissingFrames;
    /* 03e */ u8 pad_3e[0x2];
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ BOOL mIsIntrusion;
    /* 04c */ u8 mBlinkMode;
    /* 04d */ u8 mBlinkFrames;
    /* 04e */ u8 mKeepsRunning;
    /* 04f */ u8 mIsCommu;
    /* 050 */ struct Unk01ff8050B **mScene;
    /* 054 */ struct CaptureCommuNotice *mCommuNotice;
    /* 058 */ s32 mShakeHeight;
    /* 05c */ u16 mShakeTimer;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ CaptureResultBonus mResultBonus;
    /* 08c */ struct Unkov003_020fb8a8C mBrowserAddList;
    /* 0b0 */ struct BonusPointsDisplay *mBonusPointsDisplay;
    /* 0b4 */ u16 mScriptedPartyCount;
    /* 0b6 */ u16 mScriptedPartyIds[4];
    /* 0be */ u16 mScriptedLinePower;
    /* 0c0 */ u16 mScriptedSkillPower;
    /* 0c2 */ u8 mScriptedRecovery;
    /* 0c3 */ u8 mIsInputBlocked;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ CCaptureBG mResultBG;
    /* 200 */ BOOL mShowsResultBG;
};

struct CaptureParentPlayer {
    /* 0 */ u8 mIndex;
    /* 1 */ u8 mKind;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mGaugeValue;
};

struct CaptureParentPokemon {
    /* 0 */ u8 mObjectId;
    /* 1 */ u8 mStatus;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ u16 mPokemonId;
    /* 6 */ u16 mPoints;
    /* 8 */ s16 mX;
    /* a */ s16 mY;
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

static inline class CCapturePokemonManage *data_ov003_0211e22c_inline(void) {
    return gCapturePokemonManage;
}

extern class CCaptureCommandManage *gCaptureCommandManage;

extern class CCaptureContext gCaptureContextObject;

class CCapturePokemonManage *GetPokemonManage(void);
void InitParentInfo(void);
