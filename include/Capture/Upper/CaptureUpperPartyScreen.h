#pragma once

#include "System/types.h"
#include "Actor/ActorDataCreate.h"
#include "Sky/SkyCapturePokemon.h"
#include "Capture/Upper/CaptureUpperNormalScreen.h"
#include "Message/MessageFileData.h"
#include "Menu/PartyList.h"

class CCapturePichuSupportBigIcon;
class CCapturePichuSupport;
struct CaptureSetup;
struct CapturePichuSupportControl;
struct CapturePichuSupportSettings;

// CapturePartyList.mLoadStep: waits for the message files
#define CAPTURE_PARTY_LIST_LOAD_MESSAGES 0
#define CAPTURE_PARTY_LIST_LOAD_MENU 1
#define CAPTURE_PARTY_LIST_LOAD_OBJ_FILES 2
#define CAPTURE_PARTY_LIST_LOAD_DONE 3
struct Vec2;
class CapturePartyList : public PartyList {
public:
    /* 148 */ u8 mLoadStep;
    /* 149 */ u8 pad_149[0x3];
    /* 14c */ struct LoadedMessageFile *mListMessages;
    /* 150 */ struct LoadedMessageFile *mNameMessages;

    void InitFromCapture();
    s32 AdvanceLoad();
};

class CCaptureUpperPartyScreen : public CUpperScreenBase {
public:
    CCaptureUpperPartyScreen();
    virtual ~CCaptureUpperPartyScreen();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();

    /* 0008 */ CapturePartyList mPartyList;
    /* 015c */ MenuManager mMenuManager;
    /* 24e4 */ BOOL mIsListInited;
};
// CCapturePichuSupportBigIcon.mState: not shown
#define PICHU_SUPPORT_ICON_STATE_HIDDEN 0
#define PICHU_SUPPORT_ICON_STATE_RISE 2
#define PICHU_SUPPORT_ICON_STATE_BOUNCE 3
#define PICHU_SUPPORT_ICON_STATE_WAIT_TAP 4
#define PICHU_SUPPORT_ICON_STATE_TAPPED 5
#define PICHU_SUPPORT_ICON_STATE_PAUSE 6
#define PICHU_SUPPORT_ICON_STATE_WAIT_ANIM 7
#define PICHU_SUPPORT_ICON_STATE_FLY 8
#define PICHU_SUPPORT_ICON_STATE_LEAVE 9
#define PICHU_SUPPORT_ICON_STATE_SUNK 0xa
#define PICHU_SUPPORT_ICON_STATE_RISE_AGAIN 0xb
#define PICHU_SUPPORT_ICON_STATE_SETTLE 0xc
// CCapturePichuSupportBigIcon.mFlags: shown
#define PICHU_SUPPORT_ICON_ACTIVE 1
#define PICHU_SUPPORT_ICON_TAPPED 2

class CCapturePichuSupportBigIcon : public CActor {
public:
    CCapturePichuSupportBigIcon();
    void StartBounce();
    void UpdateBounce();
    virtual ~CCapturePichuSupportBigIcon();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void Disable();

    BOOL IsBouncing() {
        return mBounceGravity != 0;
    }
    BOOL ShouldSink();
    void ResetIcon();
    void Load();
    void StartEnter();
    void StartSink();
    void Reshow();
    BOOL IsTapped(struct Vec2 *center);
    void StartRise(s32 targetY);
    void StartLeave();

    /* 1d4 */ s32 mUnused1d4;
    /* 1d8 */ s32 mFlags;
    /* 1dc */ s32 mState;
    /* 1e0 */ s32 mFrames;
    /* 1e4 */ s32 mBounceSpeed;
    /* 1e8 */ s32 mBounceGravity;
};

#define PICHU_SUPPORT_STATE_IDLE 0
#define PICHU_SUPPORT_STATE_ENTER 1
#define PICHU_SUPPORT_STATE_ATTACK 3
// CCapturePichuSupport.mStep: the step begins
#define PICHU_SUPPORT_STEP_START 1
#define PICHU_SUPPORT_STEP_ATTACK_WAIT 2
#define PICHU_SUPPORT_STEP_LEAVE_WAIT 4
#define PICHU_SUPPORT_STEP_ENTER_WAIT 5
#define PICHU_SUPPORT_STEP_FLY_OFF 6
#define PICHU_SUPPORT_STEP_JUMP_OFF 7
// CCapturePichuSupport.mFlags: in use
#define PICHU_SUPPORT_ACTIVE 1
#define PICHU_SUPPORT_ATTACK_DONE 2
#define PICHU_SUPPORT_LEAVE_REQUESTED 8
#define PICHU_SUPPORT_HIDDEN 0x10
#define PICHU_SUPPORT_STATE_LEAVE 4
class CCapturePichuSupport : public CCaptureActor {
public:
    CCapturePichuSupport();
    virtual ~CCapturePichuSupport();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void Disable();
    void Init();
    void LoadActors();
    void StartEnter(s32 x, s32 unused);
    void UpdateEnter();
    void FinishAttack();
    void RequestLeave();
    void UpdateLeave();
    void StartAttack();
    void UpdateAttack();
    void UpdateFirstAttack();
    void UpdateSecondAttack();
    void UpdateThirdAttack();
    void UpdateFourthAttack();
    void StopSkillEffects();
    s32 CheckSkillHits();
    void ReleaseSkills();

    /* 01e4 */ s32 mState;
    /* 01e8 */ s32 mFlags;
    /* 01ec */ s32 mWaitTimer;
    /* 01f0 */ u16 mSkillIndex;
    /* 01f2 */ u16 mSkillCount;
    /* 01f4 */ u16 mStep;
    /* 01f6 */ u16 mAttackAngle;
    /* 01f8 */ struct PokeParam *mPokeParam;
    /* 01fc */ CActor mHitEffect;
    /* 03d0 */ CCapturePokemonSkill mSkills[4];
    /* 1400 */ u8 pad_1400[0x24];
    /* 1424 */ s32 mLeaveTimer;
    /* 1428 */ u8 pad_1428[0x4];
    /* 142c */ s32 mPower;
    /* 1430 */ s32 mPowerScale;
    /* 1434 */ CActor mShadow;
    /* 1608 */ s32 mShadowScale;
};
// CapturePichuSupportControl.mState: waiting until the support is wanted
#define PICHU_SUPPORT_CONTROL_STATE_WAIT 1
#define PICHU_SUPPORT_CONTROL_STATE_ICON_SHOWN 2
#define PICHU_SUPPORT_CONTROL_STATE_ICON_GOING 3
#define PICHU_SUPPORT_CONTROL_STATE_ACTING 4
#define PICHU_SUPPORT_CONTROL_STATE_TAPPED 7
#define PICHU_SUPPORT_CONTROL_STATE_STOP_PENDING 8
#define PICHU_SUPPORT_CONTROL_STATE_LEAVING 9
// CapturePichuSupportControl.mFlags: loaded
#define PICHU_SUPPORT_CONTROL_LOADED 1
#define PICHU_SUPPORT_CONTROL_HIT_TAKEN 2
#define PICHU_SUPPORT_CONTROL_START_REQUESTED 4
#define PICHU_SUPPORT_CONTROL_ENTER_PENDING 8
#define PICHU_SUPPORT_CONTROL_STOPPING 0x10
#define PICHU_SUPPORT_CONTROL_RESUMED 0x20
#define PICHU_SUPPORT_CONTROL_STARTED 0x40

struct CapturePichuSupportControl {
    void Init();
    void Release();
    CapturePichuSupportControl();
    ~CapturePichuSupportControl();
    void Update(s32 frames);
    s32 Draw();
    void RequestStart(s32 value);
    BOOL ShouldStart();
    BOOL IsIconTapped();
    s32 Stop();
    void Disable();
    void Resume();
    void CheckSkillHits();

    /* 0000 */ u8 mState;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ CCapturePichuSupport mSupport;
    /* 1610 */ CCapturePichuSupportBigIcon mBigIcon;
    /* 17fc */ s32 mFlags;
    /* 1800 */ s32 mBaseRollRange;
    /* 1804 */ s32 mRollRange;
    /* 1808 */ s32 mRollWeight;
    /* 180c */ s32 mRollTimer;
};

extern struct CapturePichuSupportSettings gPichuSupportSettings;

void LoadPichuSupport(struct CapturePichuSupportControl *control);

extern u16 gPichuSupportSkillIds[];
