#pragma once

class MenuManager;
struct ObjFiles;
#include "types.h"
#include "main/code_020179ac.h"
#include "ov027/code_020df994.h"
#include "ov027/code_020e4220.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408_types.h"
struct BackupManager;

class CActor;
class CRangerNetScene;
class UnkStruct_ov027_020e8de0;
struct PlayerProfile;
class RangerNetPromptCursor;

// RangerNetButton::mCommand, 0 is RANGER_NET_COMMAND_SET_CONTENT
#define RANGER_NET_COMMAND_WAIT 1
#define RANGER_NET_COMMAND_DELAY 2
#define RANGER_NET_COMMAND_PLACE 3
#define RANGER_NET_COMMAND_MOVE_LABEL 4
#define RANGER_NET_COMMAND_MOVE_BUTTON 5
#define RANGER_NET_COMMAND_SET_ANIM 6
#define RANGER_NET_COMMAND_ACTION 7
#define RANGER_NET_COMMAND_NONE 9
class RangerNetButton {
public:
    RangerNetButton();
    ~RangerNetButton();
    s32 GetAction();
    void func_ov027_020e42c0(s32 a);
    void Update();
    BOOL IsWaiting();
    void ClearWaiting();
    s32 GetButtonId();
    BOOL IsInBottomRow();
    s32 GetPositionIndex();
    BOOL IsNormal();
    BOOL IsSelected();
    void SetSelected(s32 a1);
    void QueueSetContent(s32 a1, s32 a2, s32 a3);
    void QueueWait();
    void QueueDelay(s32 a1);
    void QueuePlace(s32 a1);
    void QueueMove(s32 a1, s32 a2);
    void QueueNormalAnim();
    void QueueAnim2();
    void QueueSelectedAnim();
    void QueueAnim3();
    void QueueSetAnim(s32 a1);
    void QueueAction(s32 a1);
    void Hide();
    void QueueCommand(s32 a1, s32 a2, struct UnkS32x3 a3);
    void RunCommand();
    void MoveLabel(s32 a1, s32 a2);
    void func_ov027_020e4220(s32 a1, s32 a2);
    void func_ov027_020e4350(s32 a1);
    void Init(CRangerNetScene *a1, MenuManager *a2, MessageFiles *a3, s32 a4);

    /* 00 */ CRangerNetScene *mScene;
    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class MessageFiles *mMessageFiles;
    /* 0c */ s32 mButtonId;
    /* 10 */ s32 mLabelId;
    /* 14 */ s32 mFirstMarkerId;
    /* 18 */ s32 mSecondMarkerId;
    /* 1c */ s32 mThirdMarkerId;
    /* 20 */ s32 mAction;
    /* 24 */ struct Deque mCommands;
    /* 3c */ s32 mCommand;
    /* 40 */ s32 mDelayTimer;
    /* 44 */ s32 mArg0;
    /* 48 */ s32 mArg1;
    /* 4c */ s32 mArg2;
    /* 50 */ BOOL mIsWaiting;
};

struct LinkTextAndNumber;

// RangerNetWireless::mState and mPrevState
#define WIRELESS_STATE_INIT 0
#define WIRELESS_STATE_SCAN 2
#define WIRELESS_STATE_CHOOSE 3
#define WIRELESS_STATE_RECEIVE 4
#define WIRELESS_STATE_SAVE 7
#define WIRELESS_STATE_FINISHED 8
#define WIRELESS_STATE_ENDED 0xa
#define WIRELESS_STATE_LINK_CONNECT 0xe
#define WIRELESS_STATE_LINK_CONFIRM 0x10
#define WIRELESS_STATE_LINK_SEND 0x11
#define WIRELESS_STATE_LINK_CANCEL 0x12
#define WIRELESS_STATE_BROADCAST_CANCEL 0x14
// RangerNetWireless::mConnectStep, the steps of the parent connection
#define RANGER_NET_CONNECT_WAIT_PEER 1
#define RANGER_NET_CONNECT_PEER_FOUND 2
#define RANGER_NET_CONNECT_WAIT_NOTICE 4
#define RANGER_NET_CONNECT_NOTICE_RECEIVED 5
#define RANGER_NET_CONNECT_NO_PEER 6
#define RANGER_NET_CONNECT_FAILED 7
class RangerNetWireless {
public:
    void RequestCancel(s32 a);
    s32 GetMissionIndex();
    void ClearWaiting();
    void SetState(s32 a);
    s32 GetPeerIdLow();
    s32 GetPeerIdHigh();
    s32 GetPeerNumber();
    RangerNetWireless(CRangerNetScene *a1);
    ~RangerNetWireless();
    s32 GetLinkLevel();
    void SetWaiting();
    s32 Update();
    void UpdateLinkParentConnect();
    void UpdateLinkParentConfirm();
    void UpdateLinkParentSend();
    void Finish();
    void InitLink();
    void UpdateBroadcastScanState();
    void UpdateBroadcastChooseState();
    void UpdateBroadcastReceiveState();
    void UpdateBroadcastSaveState();
    void AbortBroadcastReceive(s32 a1);
    s32 ParseDecimalText(u16 *a1);

    /* 000 */ CRangerNetScene *mScene;
    /* 004 */ BOOL mCancelRequested;
    /* 008 */ s32 mCancelAction;
    /* 00c */ BOOL mIsWaiting;
    /* 010 */ BOOL mWeakLinkShown;
    /* 014 */ s32 mReceiveTimer;
    /* 018 */ u8 *mBroadcastWork;
    /* 01c */ u8 *mBroadcastData;
    /* 020 */ u8 pad_20[0x8];
    /* 028 */ u8 *mLinkWork;
    /* 02c */ struct LinkTextAndNumber *mReceiveData;
    /* 030 */ struct LinkTextAndNumber *mSendData;
    /* 034 */ s32 mUnk_34;
    /* 038 */ u8 mLinkRunning;
    /* 039 */ u8 pad_39[0xd7];
    /* 110 */ u16 mTimer;
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x8];
    /* 11c */ u8 mState;
    /* 11d */ u8 mPrevState;
    /* 11e */ u8 mStep;
    /* 11f */ u8 mConnectStep;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mMissionFlags[12];
    /* 158 */ s32 mMissionIndex;
    /* 15c */ s32 mSlotIndex;
    /* 160 */ s32 mPeerIdLow;
    /* 164 */ s32 mPeerIdHigh;
    /* 168 */ s32 mPeerNumber;
};

// BroadcastSearch::mState
#define BROADCAST_SEARCH_STATE_INIT 0
#define BROADCAST_SEARCH_STATE_START 1
#define BROADCAST_SEARCH_STATE_WAIT_SCAN 3
#define BROADCAST_SEARCH_STATE_SEARCH 4
#define BROADCAST_SEARCH_STATE_STOP 0x19
#define BROADCAST_SEARCH_STATE_WAIT_END 0x18
#define BROADCAST_SEARCH_STATE_DONE 0x1a
class BroadcastSearch {
public:
    BroadcastSearch(CRangerNetScene *a);
    ~BroadcastSearch();
    s32 Update();

    /* 0 */ CRangerNetScene *mScene;
    /* 4 */ u8 *mWork;
    /* 8 */ u8 *mData;
    /* c */ u8 mState;
    /* d */ u8 pad_0d;
    /* e */ u16 mTimer;
};

// SendBinSenderWork::mState
#define SEND_BIN_STATE_IDLE 0
#define SEND_BIN_STATE_START_SESSION 1
#define SEND_BIN_STATE_WAIT_RECEIVER 2
#define SEND_BIN_STATE_WAIT_SYNC_START 3
#define SEND_BIN_STATE_RECEIVER_FOUND 4
#define SEND_BIN_STATE_SEND_BODY 5
#define SEND_BIN_STATE_WAIT_SAVE_PAUSED 6
#define SEND_BIN_STATE_WAIT_SYNC 7
#define SEND_BIN_STATE_FINISH_SAVE 8
#define SEND_BIN_STATE_DONE 9
#define SEND_BIN_STATE_NO_RECEIVER 0xa
#define SEND_BIN_STATE_RECEIVER_LOST 0xb
#define SEND_BIN_STATE_RECEIVER_LOST_SAVING 0xc
#define SEND_BIN_STATE_SAVE_ERROR 0xd
#define SEND_BIN_STATE_CANCEL 0xe
#define SEND_BIN_STATE_END_LINK 0x10
#define SEND_BIN_STATE_STOPPED 0x11
// the steps of SEND_BIN_STATE_END_LINK
#define SEND_BIN_END_STEP_RESET 0
#define SEND_BIN_END_STEP_WAIT_RESET 1
#define SEND_BIN_END_STEP_WAIT_END 2
#define SEND_BIN_END_STEP_DONE 3
#define SEND_BIN_END_STEP_NONE 5
struct SendBinSenderWork {
    /* 0000 */ u8 pad_00[0x1abc];
    /* 1abc */ s32 mUnk_1abc;
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ s32 mState;
    /* 1ac8 */ u8 mEncryptedBody[0x35c];
};

class SendBinSender {
public:
    void Start(s32 a);
    void RequestCancel(s32 a);
    s32 Update();
    void StartEndLink(s32 a1);
    void SetWaiting();
    void ClearWaiting();
    char *GetReceiverName();
    s32 GetReceiverNumber();
    s32 StartSendBinSession(struct SendBinSenderWork *a1, s32 a2);
    u8 *LoadSendBin(s32 a1);
    s32 CountSendBinReceivers(struct SendBinSenderWork *a1);
    void EncryptSendBinBody(u8 *a1, u8 *a2);
    void DecodeReceiverName();
    SendBinSender(CRangerNetScene *a1, class MessageFiles *a2);
    ~SendBinSender();
    void InitWork();

    /* 000 */ struct SendBinSenderWork *mWork;
    /* 004 */ u8 mSendBin[0x3a8];
    /* 3ac */ s32 mSendBinIndex;
    /* 3b0 */ s32 mTimer;
    /* 3b4 */ struct PlayerProfile *mReceiver;
    /* 3b8 */ CRangerNetScene *mScene;
    /* 3bc */ class MessageFiles *mMessageFiles;
    /* 3c0 */ BOOL mCancelRequested;
    /* 3c4 */ s32 mCancelAction;
    /* 3c8 */ BOOL mIsWaiting;
    /* 3cc */ s32 mEndStep;
    /* 3d0 */ s32 mEndAction;
    /* 3d4 */ char mReceiverName[0x33];
};

// RangerNetBanner flags
#define RANGER_NET_BANNER_ACTOR_SHOWN 1
#define RANGER_NET_BANNER_ACTOR_MOVING 2
#define RANGER_NET_BANNER_STOP_REQUESTED 4
#define RANGER_NET_BANNER_SHOWN 8
#define RANGER_NET_BANNER_SCROLL_UP 0x10
#define RANGER_NET_BANNER_SCROLL_DOWN 0x20
#define RANGER_NET_BANNER_GROWING 0x80
#define RANGER_NET_BANNER_PULSE_SHRINKING 0x100
#define RANGER_NET_BANNER_PULSE_GROWING 0x200
#define RANGER_NET_BANNER_CLOSING 0x400
#define RANGER_NET_BANNER_BUSY_FLAGS 0x7b0
#define RANGER_NET_BANNER_ALL_FLAGS 0x7b8
class RangerNetBanner {
public:
    RangerNetBanner();
    ~RangerNetBanner();
    void Update();
    BOOL IsStopAnimDone();
    BOOL IsBannerDone();
    void StartScroll();
    void RequestStop();
    void StopScroll();
    void StartBannerUp(s32 a);
    void StartBannerDown(s32 a);
    void ClearBanner();
    void ClearScreen();
    void Draw();
    void SetFlags(s32 a1);
    void ClearFlags(s32 a1);
    BOOL HasFlag(s32 a1);
    BOOL HasAnyFlag();
    void Release();
    void Init(CRangerNetScene *a1, class MenuManager *a2);

    /* 00 */ CRangerNetScene *mScene;
    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ Camera mCamera;
    /* 1c */ CActorDataManage mActorData;
    /* 54 */ CActor *mScrollActor;
    /* 58 */ s32 mScrollFrames;
    /* 5c */ CActor *mBannerActors[7];
    /* 78 */ CActor *mBannerActor;
    /* 7c */ s32 mMoveFrames;
    /* 80 */ BOOL mIsRising;
    /* 84 */ s32 mScaleFrames;
    /* 88 */ s32 mFlags;
};

class RangerNetWaitAnim {
public:
    RangerNetWaitAnim();
    ~RangerNetWaitAnim();
    void Update();
    void Start();
    void Stop();
    void Init(class MenuManager *a1);
    void SetVisible(s32 a1);
    void Advance();
    void ApplyAnimation();

    /* 0 */ class MenuManager *mMenuManager;
    /* 4 */ s32 mLitIndex;
    /* 8 */ s32 mLitFrames;
};

// RangerNetPrompt::mState
#define RANGER_NET_PROMPT_READY 0
#define RANGER_NET_PROMPT_FIRST_PRESSED 1
#define RANGER_NET_PROMPT_SECOND_PRESSED 2
#define RANGER_NET_PROMPT_HIDDEN 3
#define RANGER_NET_PROMPT_INIT 5
class RangerNetPrompt {
public:
    RangerNetPrompt();
    ~RangerNetPrompt();
    void Update();
    void Show(s32 a, s32 b);
    void Hide();
    void Init(CRangerNetScene *a1, class MenuManager *a2, class MessageFiles *a3);
    BOOL IsShown();
    BOOL OnButtonPressed(s32 a1);

    /* 00 */ s32 mState;
    /* 04 */ s32 mPressFrames;
    /* 08 */ CRangerNetScene *mScene;
    /* 0c */ class MenuManager *mMenuManager;
    /* 10 */ class MessageFiles *mMessageFiles;
    /* 14 */ s32 mFirstAction;
    /* 18 */ s32 mSecondAction;
};

// RangerNetPromptCursor::mSide
#define RANGER_NET_SIDE_LEFT 0
#define RANGER_NET_SIDE_RIGHT 1
#define RANGER_NET_SIDE_NONE 3
class RangerNetPromptCursor {
public:
    RangerNetPromptCursor();
    ~RangerNetPromptCursor();
    void Init(class MenuManager *a1);
    void Show(s32 a1);
    void Hide();
    void MoveLeft();
    void MoveRight();
    BOOL IsOnLeft();
    /* 0 */ class MenuManager *mMenuManager;
    /* 4 */ BOOL mIsShown;
    /* 8 */ s32 mSide;
};

class RangerNetTitle {
public:
    RangerNetTitle();
    ~RangerNetTitle();
    void Show(s32 a);
    void Hide();
    void Init(class MenuManager *a1, class MessageFiles *a2);

    /* 0 */ class MenuManager *mMenuManager;
    /* 4 */ class MessageFiles *mMessageFiles;
};

// RangerNetMessageWindow::mMessageIndex when nothing is requested
#define RANGER_NET_MESSAGE_NONE 0x52
class RangerNetMessageWindow {
public:
    RangerNetMessageWindow();
    ~RangerNetMessageWindow();
    void Update();
    void RequestMessage(s32 a);
    void RequestErrorMessage(s32 a, s32 b);
    void RequestPeerId(s32 a, s32 b, s32 c, s32 d);
    void RequestPeerName(s32 a, char *b, s32 c);
    void Hide();
    void Init(CRangerNetScene *a1, class MenuManager *a2, class MessageFiles *a3);
    void SetLayout(s32 a1);
    void PrintMessage(s32 a1);
    void PrintErrorMessage(s32 a1, s32 a2);
    void PrintPeerIdForm();
    void PrintPeerNameForm();
    s32 PrintPeerHeader(s32 a1, s32 a2);
    void PrintFooter(s32 a1, s32 a2);

    /* 00 */ CRangerNetScene *mScene;
    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class MessageFiles *mMessageFiles;
    /* 0c */ s32 mMessageIndex;
    /* 10 */ s32 mErrorCode;
    /* 14 */ s32 mPeerNumber;
    /* 18 */ s32 mPeerIdLow;
    /* 1c */ s32 mPeerIdHigh;
    /* 20 */ BOOL mIsConfirming;
    /* 24 */ char *mNameText;
    /* 28 */ s32 mFooterIndex;
    /* 2c */ s32 mLayout;
};

// RangerNetPageButtons::mState
#define RANGER_NET_PAGE_BUTTONS_READY 0
#define RANGER_NET_PAGE_BUTTONS_PRESSED 1
#define RANGER_NET_PAGE_BUTTONS_HIDDEN 2
#define RANGER_NET_PAGE_BUTTONS_INIT 4
class RangerNetPageButtons {
public:
    RangerNetPageButtons();
    ~RangerNetPageButtons();
    void Update();
    void ResetPage();
    s32 GetPage();
    void Show(BOOL a, BOOL b, s32 c);
    void Hide();
    void Init(CRangerNetScene *a1, class MenuManager *a2);
    BOOL IsShown();
    BOOL IsPrevButtonShown();
    BOOL IsNextButtonShown();
    BOOL OnButtonPressed(s32 a1);

    /* 00 */ s32 mState;
    /* 04 */ s32 mPressFrames;
    /* 08 */ CRangerNetScene *mScene;
    /* 0c */ class MenuManager *mMenuManager;
    /* 10 */ s32 mPageIndex;
    /* 14 */ s32 mAction;
};

// RangerNetBackButton::mShownButton
#define RANGER_NET_SHOW_NONE 0
#define RANGER_NET_SHOW_BACK 1
#define RANGER_NET_SHOW_CANCEL 2
class RangerNetBackButton {
public:
    RangerNetBackButton();
    ~RangerNetBackButton();
    void Show(s32 a, s32 b);
    void Hide();
    void SetNormalAnim();
    void SetPressedAnim();
    void Init(CRangerNetScene *a1, class MenuManager *a2);
    BOOL OnButtonPressed(s32 a1);
    BOOL IsShown();

    /* 0 */ CRangerNetScene *mScene;
    /* 4 */ class MenuManager *mMenuManager;
    /* 8 */ s32 mAction;
    /* c */ s32 mShownButton;
};

class RangerNetButtonGroup {
public:
    RangerNetButtonGroup();
    ~RangerNetButtonGroup();
    void func_ov027_020e5430();
    class RangerNetButton *func_ov027_020e551c();
    void func_ov027_020e5564(s32 a);
    void func_ov027_020e5870();
    void func_ov027_020e5a3c();
    void func_ov027_020e5b54();
    void func_ov027_020e5c74();
    void func_ov027_020e5eb0();
    void func_ov027_020e5f80(s32 *a, s32 b, s32 c);
    void func_ov027_020e6144(s32 a);
    void func_ov027_020e6238(s32 a, s32 b);
    void func_ov027_020e62f8(s32 a);
    void func_ov027_020e63a0();
    void func_ov027_020e6460(s32 a, s32 b);
    void func_ov027_020e6554();
    void func_ov027_020e65fc(s32 a);
    void func_ov027_020e669c(s32 a);
    void func_ov027_020e6764();
    void func_ov027_020e6860();
    void func_ov027_020e69e8();
    void func_ov027_020e6c10();
    void func_ov027_020e6cf8(s32 *a, s32 b);
    void func_ov027_020e6e70();
    void func_ov027_020e7060(s32 a, s32 b);
    void func_ov027_020e71a0(s32 a, s32 *b);
    void func_ov027_020e72f4();
    void func_ov027_020e74b4();
    void func_ov027_020e7710(s32 a);
    void func_ov027_020e7884(s32 a);
    void func_ov027_020e79d0();
    void func_ov027_020e7acc(s32 *a, s32 b);
    void func_ov027_020e7c50();
    void func_ov027_020e7ea8(s32 a, s32 b);
    void func_ov027_020e7fe0(s32 a, s32 *b);
    void func_ov027_020e812c();
    void func_ov027_020e8240();
    void func_ov027_020e53f0(CRangerNetScene *a1, MenuManager *a2, MessageFiles *a3);
    s32 func_ov027_020e549c(s32 a1);
    s32 func_ov027_020e55c8();
    s32 func_ov027_020e55e4();
    s32 func_ov027_020e5668();
    RangerNetButton *func_ov027_020e56ec();
    RangerNetButton *func_ov027_020e5724(s32 a1);
    RangerNetButton *func_ov027_020e5770();
    RangerNetButton *func_ov027_020e57a4();
    RangerNetButton *func_ov027_020e57d8(s32 a1);
    RangerNetButton *func_ov027_020e5824(s32 a1);

    /* 00 */ CRangerNetScene *mScene;
    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class MessageFiles *mMessageFiles;
    /* 0c */ RangerNetButton mButtons[4];
};

class RangerNetConfirmButton {
public:
    ~RangerNetConfirmButton();
    s32 func_ov027_020e8400();
    void func_ov027_020e848c();
    void func_ov027_020e82c8(s32 a, s32 b, s32 c);
    void func_ov027_020e839c();
    RangerNetConfirmButton();
    void func_ov027_020e8294(CRangerNetScene *a1, class MenuManager *a2, class MessageFiles *a3);
    s32 func_ov027_020e8414(s32 a1);

    /* 00 */ s32 mState;
    /* 04 */ s32 mPressFrames;
    /* 08 */ CRangerNetScene *mScene;
    /* 0c */ class MenuManager *mMenuManager;
    /* 10 */ class MessageFiles *mMessageFiles;
    /* 14 */ s32 mAction;
};

class RangerNetInfoPanel {
public:
    ~RangerNetInfoPanel();
    void func_ov027_020e8588();
    void func_ov027_020e8598(s32 a);
    void func_ov027_020e86f4(s32 a);
    void func_ov027_020e8778(s32 a);
    void func_ov027_020e8844(s32 a);
    void func_ov027_020e8958(s32 a, s32 b, s32 c);
    void func_ov027_020e89ec(s32 a, char *b);
    RangerNetInfoPanel();
    void func_ov027_020e84f8(class MenuManager *a1, class MessageFiles *a2);
    s32 func_ov027_020e8a70(s32 a1);
    void func_ov027_020e8b88();
    void func_ov027_020e8c50(s32 a1);

    /* 00 */ class MenuManager *mMenuManager;
    /* 04 */ class MessageFiles *mMessageFiles;
    /* 08 */ struct ObjFiles *mObjFiles;
};

// CRangerNetScene::mSlotStates
#define RANGER_NET_SLOT_UNKNOWN 0
#define RANGER_NET_SLOT_HAS_DATA 1
#define RANGER_NET_SLOT_NO_DATA 2
#define RANGER_NET_SLOT_BAD_CHECKSUM 3
// link level button of CRangerNetScene::ShowLinkLevelButton
#define RANGER_NET_LINK_ICON_NONE 0
#define RANGER_NET_LINK_ICON_WCM 1
#define RANGER_NET_LINK_ICON_WM 2
#define RANGER_NET_LINK_ICON_BEACON 3
class CRangerNetScene : public CMultiPlayMenuScene {
public:
    CRangerNetScene();
    void RequestReset();
    void SetUsesBlackFade(s32 a1);
    BOOL IsSlotUnlocked(s32 a);
    BOOL HasUnsentResult(s32 a);
    s32 GetResultVariant();
    void ListSlotsOnPage(s32 *a, s32 b);
    s32 CountListedSlots();
    void ListResultsOnPage(s32 *a, s32 b);
    s32 CountResultKinds();
    void RequestAction(s32 a, s32 b);
    void StartSeqArcWrapper(s32 a);
    void StopSeqArcWrapper(s32 a);
    void SetState(s32 a);
    void ShowLinkLevelButton(s32 a);
    void StartIdleTimeout(s32 a, s32 b);
    void StopIdleTimeout();
    void RunAction(s32 a1);
    s32 UpdateKeyInput();
    s32 OnButtonPressed(s32 a1);
    void StartDelayedAction(s32 a1, s32 a2);
    void UpdateSendByKind();
    void UpdateWireless();
    void UpdateSendBinSender();
    virtual ~CRangerNetScene();
    virtual void Draw();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void SetGraphicsModes();
    virtual void SetupVram();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    virtual s32 GetSceneLinkLevel();
    BOOL HasAnySlotData();
    BOOL HasAnyListedSlotData();
    BOOL HasAnyUnlistedSlotData();
    BOOL HasSlotData(s32 a1);
    BOOL AreAllSlotsDone();
    BOOL AreAllListedSlotsDone();
    BOOL AreAllUnlistedSlotsDone();
    BOOL IsSlotDone(s32 a1);
    BOOL HasAnyResult();
    BOOL HasResultOfKind(s32 a1);
    BOOL HasAnyUnsentResult();
    BOOL IsBroadcastFound();
    void ShowPromptCursor(s32 a1);
    void HidePromptCursor();
    void StartResultSave();
    s32 UpdateResultSave();
    void ContinueResultSave();
    void InitBlendClearAndViewport();

    /* 23c4 */ struct BackupManager *mBackupManager;
    /* 23c8 */ s32 mState;
    /* 23cc */ BOOL mIsInputEnabled;
    /* 23d0 */ struct ActionQueue mActions;
    /* 23e8 */ RangerNetPromptCursor *mPromptCursor;
    /* 23ec */ RangerNetBackButton *mBackButton;
    /* 23f0 */ RangerNetButtonGroup *mButtons;
    /* 23f4 */ RangerNetMessageWindow *mMessageWindow;
    /* 23f8 */ RangerNetTitle *mTitle;
    /* 23fc */ RangerNetPrompt *mPrompt;
    /* 2400 */ RangerNetPageButtons *mPageButtons;
    /* 2404 */ RangerNetBanner *mBanner;
    /* 2408 */ RangerNetWaitAnim *mWaitAnim;
    /* 240c */ RangerNetConfirmButton *mConfirmButton;
    /* 2410 */ RangerNetInfoPanel *mInfoPanel;
    /* 2414 */ BroadcastSearch *mBroadcastSearch;
    /* 2418 */ BOOL mIsBroadcastFound;
    /* 241c */ UnkStruct_ov027_020e8de0 *mMissionDownload;
    /* 2420 */ RangerNetWireless *mWireless;
    /* 2424 */ SendBinSender *mSendBinSender;
    /* 2428 */ s32 mSendKind;
    /* 242c */ s32 mSlotStates[7];
    /* 2448 */ s32 mMissionIndex;
    /* 244c */ s32 mSlotIndex;
    /* 2450 */ s32 mDelayTimer;
    /* 2454 */ s32 mDelayedAction;
    /* 2458 */ BOOL mReturnsToPages;
    /* 245c */ BOOL mIsIdleTimeoutOn;
    /* 2460 */ s32 mIdleFrames;
    /* 2464 */ s32 mIdleLimit;
    /* 2468 */ s32 mIdleAction;
    /* 246c */ BOOL mSkipsFirstResetCheck;
    /* 2470 */ BOOL mIsEnding;
};
