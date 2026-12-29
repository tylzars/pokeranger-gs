#pragma once

#include "Scene/Scene.h"
#include "RangerNet/Deque.h"

class MenuManager;
struct ObjFiles;
#include "System/types.h"
#include "Menu/MenuFile.h"
#include "Graphics/DLChainProcessor.h"
struct BackupManager;

class CActor;
class CRangerNetScene;
class MissionDownload;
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
// marker of a RangerNetButton (RangerNetButton::SetMarker)
#define RANGER_NET_MARKER_NONE 0
#define RANGER_NET_MARKER_BEACON 1
#define RANGER_NET_MARKER_WIFI 2
#define RANGER_NET_MARKER_PENDING 3
#define RANGER_NET_MARKER_DONE 4
class RangerNetButton {
public:
    RangerNetButton();
    ~RangerNetButton();
    s32 GetAction();
    void SetLabel(s32 messageIndex);
    void Update();
    BOOL IsWaiting();
    void ClearWaiting();
    s32 GetButtonId();
    BOOL IsInBottomRow();
    s32 GetPositionIndex();
    BOOL IsNormal();
    BOOL IsSelected();
    void SetSelected(BOOL isSelected);
    void QueueSetContent(s32 messageIndex, s32 action, s32 marker);
    void QueueWait();
    void QueueDelay(s32 frames);
    void QueuePlace(s32 position);
    void QueueMove(s32 position, s32 frames);
    void QueueNormalAnim();
    void QueueAnim2();
    void QueueSelectedAnim();
    void QueueAnim3();
    void QueueSetAnim(s32 anim);
    void QueueAction(s32 action);
    void Hide();
    void QueueCommand(s32 command, s32 delay, struct RangerNetCommandArgs args);
    void RunCommand();
    void MoveLabel(s32 position, s32 frames);
    void MoveButton(s32 positionIndex, s32 frames);
    void SetMarker(s32 marker);
    void Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles, s32 buttonId);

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
// RangerNetWireless::mStep, the step within the state of mState: values more than one state uses
#define RANGER_NET_STEP_START 0
#define RANGER_NET_STEP_NEXT_STATE 0xa
#define RANGER_NET_STEP_END 0xb
#define RANGER_NET_STEP_FINISH 0xc
#define RANGER_NET_STEP_FAILED 0x14
#define RANGER_NET_STEP_FAILED_WAIT 0x15
#define RANGER_NET_STEP_FAILED_END 0x17
#define RANGER_NET_STEP_DONE 0x19
// steps of WIRELESS_STATE_LINK_CONNECT
#define RANGER_NET_PARENT_STEP_RECONNECT 1
#define RANGER_NET_PARENT_STEP_BEGIN 4
#define RANGER_NET_PARENT_STEP_PREPARE 5
#define RANGER_NET_PARENT_STEP_WAIT_START 6
#define RANGER_NET_PARENT_STEP_CONNECT 7
#define RANGER_NET_PARENT_STEP_RECEIVE 8
// steps of WIRELESS_STATE_LINK_CONFIRM
#define RANGER_NET_CONFIRM_STEP_DELAY 1
#define RANGER_NET_CONFIRM_STEP_CHECK_PEER 4
#define RANGER_NET_CONFIRM_STEP_SHOW_PEER 5
#define RANGER_NET_CONFIRM_STEP_ASK 8
#define RANGER_NET_CONFIRM_STEP_WAIT_ANSWER 9
// steps of WIRELESS_STATE_LINK_SEND
#define RANGER_NET_SEND_STEP_SEND_DATA 1
#define RANGER_NET_SEND_STEP_WAIT_SENT 4
#define RANGER_NET_SEND_STEP_CHECK_SAVE 0xd
#define RANGER_NET_SEND_STEP_WAIT_PAUSED 0x10
#define RANGER_NET_SEND_STEP_WAIT_SENT_AGAIN 0x11
#define RANGER_NET_SEND_STEP_WAIT_SAVE_END 0x12
#define RANGER_NET_SEND_STEP_SAVE_ERROR 0x16
// steps of WIRELESS_STATE_SCAN
#define RANGER_NET_SCAN_STEP_START_DOWNLOAD 1
#define RANGER_NET_SCAN_STEP_WAIT_RADIO 3
#define RANGER_NET_SCAN_STEP_WAIT_FOUND 4
// steps of WIRELESS_STATE_CHOOSE
#define RANGER_NET_CHOOSE_STEP_FIND_MISSION 4
#define RANGER_NET_CHOOSE_STEP_DELAY 5
// steps of WIRELESS_STATE_RECEIVE
#define RANGER_NET_RECEIVE_STEP_WAIT_DATA 4
#define RANGER_NET_RECEIVE_STEP_WAIT_END 0xb
// steps of WIRELESS_STATE_SAVE
#define RANGER_NET_SAVE_STEP_FIND_SLOT 0xd
#define RANGER_NET_SAVE_STEP_WRITE_SLOT 0x10
#define RANGER_NET_SAVE_STEP_ERROR 0x13
// RangerNetWireless::mConnectStep, the steps of the parent connection
#define RANGER_NET_CONNECT_WAIT_PEER 1
#define RANGER_NET_CONNECT_PEER_FOUND 2
#define RANGER_NET_CONNECT_WAIT_NOTICE 4
#define RANGER_NET_CONNECT_NOTICE_RECEIVED 5
#define RANGER_NET_CONNECT_NO_PEER 6
#define RANGER_NET_CONNECT_FAILED 7
// mMissionIndex of the scene and of the wireless link: the UNUSED ones have no title and no message; OTHER has none
// either and also stands for a chapter file that is not known
#define RANGER_NET_MISSION_BLUE_SPHERE 0
#define RANGER_NET_MISSION_ODD_ERUPTION 1
#define RANGER_NET_MISSION_LOST_SHAYMIN 2
#define RANGER_NET_MISSION_GRISEOUS_ORB 3
#define RANGER_NET_MISSION_PLEDGE_TO_ARCEUS 4
#define RANGER_NET_MISSION_UNUSED_5 5
#define RANGER_NET_MISSION_ODD_TEMPLE 6
#define RANGER_NET_MISSION_SPECIAL_MISSIONS_1 7
#define RANGER_NET_MISSION_SPECIAL_MISSIONS_2 8
#define RANGER_NET_MISSION_UNUSED_9 9
#define RANGER_NET_MISSION_UNUSED_10 10
#define RANGER_NET_MISSION_OTHER 11
class RangerNetWireless {
public:
    void RequestCancel(s32 action);
    s32 GetMissionIndex();
    void ClearWaiting();
    void SetState(s32 state);
    s32 GetPeerIdLow();
    s32 GetPeerIdHigh();
    s32 GetPeerNumber();
    RangerNetWireless(CRangerNetScene *scene);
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
    void AbortBroadcastReceive(BOOL wasReceiving);
    s32 ParseDecimalText(u16 *text);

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
    /* 034 */ s32 mUnused34;
    /* 038 */ u8 mLinkRunning;
    /* 039 */ u8 pad_39[0xd7];
    /* 110 */ u16 mTimer;
    /* 112 */ u16 mUnused112;
    /* 114 */ u8 pad_114[0x8];
    /* 11c */ u8 mState;
    /* 11d */ u8 mPrevState;
    /* 11e */ u8 mStep;
    /* 11f */ u8 mConnectStep;
    /* 120 */ s32 mUnused120;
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
    BroadcastSearch(CRangerNetScene *scene);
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
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mShareContext[0x1ab8];
    /* 1abc */ s32 mUnused1ABC;
    /* 1ac0 */ s32 mUnused1AC0;
    /* 1ac4 */ s32 mState;
    /* 1ac8 */ u8 mEncryptedBody[0x35c];
};

class SendBinSender {
public:
    void Start(s32 sendBinIndex);
    void RequestCancel(s32 action);
    s32 Update();
    void StartEndLink(s32 action);
    void SetWaiting();
    void ClearWaiting();
    char *GetReceiverName();
    s32 GetReceiverNumber();
    s32 StartSendBinSession(struct SendBinSenderWork *work, s32 sendBinIndex);
    u8 *LoadSendBin(s32 fileId);
    s32 CountSendBinReceivers(struct SendBinSenderWork *work);
    void EncryptSendBinBody(u8 *data, u8 *out);
    void DecodeReceiverName();
    SendBinSender(CRangerNetScene *scene, class MessageFiles *messageFiles);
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
    void StartBannerUp(s32 kind);
    void StartBannerDown(s32 kind);
    void ClearBanner();
    void ClearScreen();
    void Draw();
    void SetFlags(s32 flags);
    void ClearFlags(s32 flags);
    BOOL HasFlag(s32 flags);
    BOOL HasAnyFlag();
    void Release();
    void Init(CRangerNetScene *scene, class MenuManager *menuManager);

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

// RangerNetWaitAnim.mLitIndex: 0 to 2 are the lit mark
#define RANGER_NET_WAIT_MARK_NONE_LIT 3
#define RANGER_NET_WAIT_MARK_STOPPED 5
class RangerNetWaitAnim {
public:
    RangerNetWaitAnim();
    ~RangerNetWaitAnim();
    void Update();
    void Start();
    void Stop();
    void Init(class MenuManager *menuManager);
    void SetVisible(s32 isVisible);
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
    void Show(s32 firstAction, s32 secondAction);
    void Hide();
    void Init(CRangerNetScene *scene, class MenuManager *menuManager, class MessageFiles *messageFiles);
    BOOL IsShown();
    BOOL OnButtonPressed(s32 buttonId);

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
    void Init(class MenuManager *menuManager);
    void Show(s32 isLeft);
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
    void Show(s32 titleIndex);
    void Hide();
    void Init(class MenuManager *menuManager, class MessageFiles *messageFiles);

    /* 0 */ class MenuManager *mMenuManager;
    /* 4 */ class MessageFiles *mMessageFiles;
};

// footer of RangerNetMessageWindow::PrintFooter while CRangerNetScene asks whether to send; 0 to 3 are result kinds
#define RANGER_NET_FOOTER_CONFIRM 5
// RangerNetMessageWindow::mMessageIndex when nothing is requested
#define RANGER_NET_MESSAGE_NONE 0x52
// RangerNetMessageWindow.mLayout
#define RANGER_NET_LAYOUT_HIDDEN 5
class RangerNetMessageWindow {
public:
    RangerNetMessageWindow();
    ~RangerNetMessageWindow();
    void Update();
    void RequestMessage(s32 messageIndex);
    void RequestErrorMessage(s32 errorCode, s32 errorType);
    void RequestPeerId(s32 peerNumber, s32 idLow, s32 idHigh, BOOL isConfirming);
    void RequestPeerName(s32 peerNumber, char *name, s32 footerIndex);
    void Hide();
    void Init(CRangerNetScene *scene, class MenuManager *menuManager, class MessageFiles *messageFiles);
    void SetLayout(s32 layout);
    void PrintMessage(s32 messageIndex);
    void PrintErrorMessage(s32 messageIndex, s32 errorCode);
    void PrintPeerIdForm();
    void PrintPeerNameForm();
    s32 PrintPeerHeader(s32 peerNumber, s32 isIdForm);
    void PrintFooter(s32 footerIndex, BOOL isIdForm);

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
    void Show(BOOL showPrev, BOOL showNext, s32 action);
    void Hide();
    void Init(CRangerNetScene *scene, class MenuManager *menuManager);
    BOOL IsShown();
    BOOL IsPrevButtonShown();
    BOOL IsNextButtonShown();
    BOOL OnButtonPressed(s32 buttonId);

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
    void Show(s32 shownButton, s32 action);
    void Hide();
    void SetNormalAnim();
    void SetPressedAnim();
    void Init(CRangerNetScene *scene, class MenuManager *menuManager);
    BOOL OnButtonPressed(s32 buttonId);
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
    void Update();
    class RangerNetButton *GetBottomRowButton();
    void SelectByAction(s32 action);
    void ShowTopMenu();
    void LeaveTopMenuForDownload();
    void ShowDownloadMenu();
    void ReturnToTopMenuFromDownload();
    void LeaveDownloadMenuForMissions();
    void ShowMissionPage(s32 *missions, BOOL showsHeading, s32 action);
    void PickMission(s32 pickedAction);
    void HideMissionPage(s32 endAction, BOOL hidesHeading);
    void SetDownloadMenuContent(s32 endAction);
    void LeaveDownloadMenuForBroadcast();
    void ShowBroadcastMission(s32 missionIndex, s32 endAction);
    void PickBroadcastMission();
    void HideBroadcastMission(s32 endAction);
    void SetDownloadMenuContentUnmarked(s32 endAction);
    void LeaveTopMenuForSlots();
    void ShowSlotMenu();
    void ReturnToTopMenuFromSlots();
    void LeaveSlotMenuForListedSlots();
    void ShowListedSlotPage(s32 *slots, BOOL isFromMenu);
    void ReturnToSlotMenuFromListed();
    void HideListedSlotPage(s32 pickedAction, BOOL hidesHeading);
    void ReturnToListedSlotPage(s32 promptAction, s32 *slots);
    void ShowUnlistedSlotPage();
    void ReturnToSlotMenuFromUnlisted();
    void PickUnlistedSlot(s32 pickedAction);
    void ReturnToUnlistedSlotPage(s32 promptAction);
    void LeaveTopMenuForResults();
    void ShowResultPage(s32 *kinds, BOOL isFromMenu);
    void ReturnToTopMenuFromResults();
    void HideResultPage(s32 pickedAction, BOOL hidesHeading);
    void ReturnToResultPage(s32 promptAction, s32 *kinds);
    void LeaveTopMenuForMainLoop();
    void Hide();
    void Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles);
    BOOL OnButtonPressed(s32 buttonId);
    s32 GetSelectedButtonId();
    BOOL SelectUp();
    BOOL SelectDown();
    RangerNetButton *GetSelectedButton();
    RangerNetButton *GetNormalButtonAt(s32 positionIndex);
    RangerNetButton *GetTopNormalButton();
    RangerNetButton *GetBottomNormalButton();
    RangerNetButton *GetButtonByAction(s32 action);
    RangerNetButton *GetButtonById(s32 buttonId);

    /* 00 */ CRangerNetScene *mScene;
    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class MessageFiles *mMessageFiles;
    /* 0c */ RangerNetButton mButtons[4];
};

class RangerNetConfirmButton {
public:
    ~RangerNetConfirmButton();
    BOOL IsShown();
    void Update();
    void Show(s32 messageIndex, s32 action, s32 showsExtraButton);
    void Hide();
    RangerNetConfirmButton();
    void Init(CRangerNetScene *scene, class MenuManager *menuManager, class MessageFiles *messageFiles);
    BOOL OnButtonPressed(s32 buttonId);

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
    void Hide();
    void ShowSlotInfo(s32 slot);
    void ShowSendGuide(s32 guideIndex);
    void ShowSendingNote(s32 sendKind);
    void ShowSendConfirmNote(s32 noteIndex);
    void ShowPeerId(s32 peerNumber, s32 peerIdLow, s32 peerIdHigh);
    void ShowPeerName(s32 peerNumber, char *name);
    RangerNetInfoPanel();
    void Init(class MenuManager *menuManager, class MessageFiles *messageFiles);
    s32 PrintPeerHeader(s32 peerNumber);
    void PrintPlayerName();
    void SetLayout(s32 layout);

    /* 00 */ class MenuManager *mMenuManager;
    /* 04 */ class MessageFiles *mMessageFiles;
    /* 08 */ struct ObjFiles *mObjFiles;
};

// CRangerNetScene::RunAction, the action codes posted to it. A code of a range adds an index to the first
#define RANGER_NET_ACTION_ENABLE_INPUT 0
#define RANGER_NET_ACTION_DISABLE_INPUT 1
#define RANGER_NET_ACTION_OPEN_TOP_MENU 2
#define RANGER_NET_ACTION_EXIT_SCENE 3
#define RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU 4
#define RANGER_NET_ACTION_OPEN_SLOT_MENU 5
#define RANGER_NET_ACTION_OPEN_RESULT_MENU 6
#define RANGER_NET_ACTION_OPEN_MAIN_LOOP 7
#define RANGER_NET_ACTION_BACK_FROM_DOWNLOAD 8
#define RANGER_NET_ACTION_BACK_FROM_SLOTS 9
#define RANGER_NET_ACTION_BACK_FROM_RESULTS 10
#define RANGER_NET_ACTION_SHOW_NO_SLOT_DATA 11
#define RANGER_NET_ACTION_ERASE_BAD_SLOTS 12
#define RANGER_NET_ACTION_SHOW_BAD_ERASED 13
#define RANGER_NET_ACTION_PICK_INET_DOWNLOAD 0xe
#define RANGER_NET_ACTION_START_INET_DOWNLOAD 15
#define RANGER_NET_ACTION_SHOW_INET_TIMED_OUT 16
#define RANGER_NET_ACTION_ASK_CANCEL_CONNECT 17
#define RANGER_NET_ACTION_CANCEL_CONNECT_YES 18
#define RANGER_NET_ACTION_CANCEL_CONNECT_NO 19
#define RANGER_NET_ACTION_CANCEL_CONNECT 20
#define RANGER_NET_ACTION_LEAVE_MISSIONS 21
#define RANGER_NET_ACTION_ASK_QUIT_MISSIONS 22
#define RANGER_NET_ACTION_QUIT_MISSIONS_YES 23
#define RANGER_NET_ACTION_QUIT_MISSIONS_NO 24
#define RANGER_NET_ACTION_QUIT_MISSIONS 25
#define RANGER_NET_ACTION_SHOW_QUIT_WAIT 26
#define RANGER_NET_ACTION_ASK_STOP_DOWNLOAD 27
#define RANGER_NET_ACTION_STOP_DOWNLOAD_YES 28
#define RANGER_NET_ACTION_STOP_DOWNLOAD_NO 29
#define RANGER_NET_ACTION_STOP_DOWNLOAD 30
#define RANGER_NET_ACTION_SHOW_STOP_WAIT 31
#define RANGER_NET_ACTION_SHOW_INET_CANCELLED 32
#define RANGER_NET_ACTION_OPEN_MISSION_LIST 33
#define RANGER_NET_ACTION_MISSION_PAGE_SHOWN 34
#define RANGER_NET_ACTION_TURN_MISSION_PAGE 35
#define RANGER_NET_ACTION_PICK_MISSION 36
#define RANGER_NET_ACTION_MISSION_LIST_TIMEOUT 48
#define RANGER_NET_ACTION_SHOW_TIMEOUT 49
#define RANGER_NET_ACTION_SHOW_TIMEOUT_CLOSED 50
#define RANGER_NET_ACTION_SHOW_STALLED 51
#define RANGER_NET_ACTION_STOP_PROMPT_TIMEOUT 52
#define RANGER_NET_ACTION_MISSION_PICKED 53
#define RANGER_NET_ACTION_SHOW_RECEIVING 54
#define RANGER_NET_ACTION_SHOW_SAVING 55
#define RANGER_NET_ACTION_SHOW_RECEIVED 56
#define RANGER_NET_ACTION_SHOW_DISCONNECTED 57
#define RANGER_NET_ACTION_MISSION_SAVED 58
#define RANGER_NET_ACTION_SHOW_MISSION_SAVED 70
#define RANGER_NET_ACTION_SHOW_INET_ERROR 71
#define RANGER_NET_ACTION_SHOW_NO_FILES 72
#define RANGER_NET_ACTION_SHOW_SAVE_FAILED 73
#define RANGER_NET_ACTION_PICK_BEACON_DOWNLOAD 0x4a
#define RANGER_NET_ACTION_START_BEACON_DOWNLOAD 75
#define RANGER_NET_ACTION_CANCEL_BEACON_SCAN 76
#define RANGER_NET_ACTION_CANCEL_BEACON_CHOICE 77
#define RANGER_NET_ACTION_WAIT_CHOICE_CANCEL 78
#define RANGER_NET_ACTION_CANCEL_BEACON_RECEIVE 79
#define RANGER_NET_ACTION_WAIT_RECEIVE_CANCEL 80
#define RANGER_NET_ACTION_SHOW_BEACON_CANCELLED 81
#define RANGER_NET_ACTION_SHOW_BEACON_MISSION 82
#define RANGER_NET_ACTION_BEACON_MISSION_SHOWN 83
#define RANGER_NET_ACTION_PICK_BEACON_MISSION 84
#define RANGER_NET_ACTION_BEACON_MISSION_PICKED 96
#define RANGER_NET_ACTION_SHOW_BEACON_RECEIVING 97
#define RANGER_NET_ACTION_SHOW_BEACON_SAVING 98
#define RANGER_NET_ACTION_BEACON_SAVED 99
#define RANGER_NET_ACTION_SHOW_BEACON_SAVED 111
#define RANGER_NET_ACTION_SHOW_SCAN_FAILED 112
#define RANGER_NET_ACTION_SHOW_RECEIVE_FAILED 113
#define RANGER_NET_ACTION_SHOW_BEACON_SAVE_ERROR 114
#define RANGER_NET_ACTION_SHOW_LINK_RECOVERED 115
#define RANGER_NET_ACTION_SHOW_WEAK_LINK 116
#define RANGER_NET_ACTION_OPEN_LISTED_SLOTS 0x75
#define RANGER_NET_ACTION_LEAVE_LISTED_SLOTS 118
#define RANGER_NET_ACTION_SLOT_PAGE_SHOWN 119
#define RANGER_NET_ACTION_TURN_SLOT_PAGE 120
#define RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS 0x79
#define RANGER_NET_ACTION_LEAVE_UNLISTED_SLOTS 122
#define RANGER_NET_ACTION_PICK_SLOT 123
#define RANGER_NET_ACTION_ASK_SLOT 130
#define RANGER_NET_ACTION_LOAD_SLOT 136
#define RANGER_NET_ACTION_START_SLOT 142
#define RANGER_NET_ACTION_CLOSE_SLOT_ASK 148
#define RANGER_NET_ACTION_ERASE_SLOT 154
#define RANGER_NET_ACTION_SHOW_SLOT_ERASED 160
#define RANGER_NET_ACTION_RESULT_PAGE_SHOWN 161
#define RANGER_NET_ACTION_TURN_RESULT_PAGE 162
#define RANGER_NET_ACTION_PICK_RESULT 163
#define RANGER_NET_ACTION_SHOW_SEND_GUIDE 167
#define RANGER_NET_ACTION_LEAVE_SEND_GUIDE 171
#define RANGER_NET_ACTION_START_SEND 175
#define RANGER_NET_ACTION_START_BIN_SEND 176
#define RANGER_NET_ACTION_CANCEL_SEARCH 179
#define RANGER_NET_ACTION_CANCEL_BIN_SEARCH 180
#define RANGER_NET_ACTION_SHOW_SEARCH_CANCELLED 183
#define RANGER_NET_ACTION_SHOW_NO_RECEIVER 184
#define RANGER_NET_ACTION_SHOW_CONNECT_FAILED 185
#define RANGER_NET_ACTION_PEER_FOUND 186
#define RANGER_NET_ACTION_STOP_SEND 187
#define RANGER_NET_ACTION_SHOW_SEND_STOPPED 191
#define RANGER_NET_ACTION_CONTINUE_SEND 192
#define RANGER_NET_ACTION_SHOW_PEER 196
#define RANGER_NET_ACTION_CONFIRM_PEER 197
#define RANGER_NET_ACTION_ASK_SEND 201
#define RANGER_NET_ACTION_ANSWER_SEND_YES 202
#define RANGER_NET_ACTION_START_SEND_ANIM 206
#define RANGER_NET_ACTION_SEND_ANIM_DONE 207
#define RANGER_NET_ACTION_CLEAR_BANNER 208
#define RANGER_NET_ACTION_SHOW_SEND_FAILED 209
#define RANGER_NET_ACTION_SHOW_SEND_SAVE_ERROR 210
#define RANGER_NET_ACTION_FAIL_ANIM_DONE 211
#define RANGER_NET_ACTION_SHOW_SEND_DONE 212
#define RANGER_NET_ACTION_FADE_TO_MAIN_LOOP 213
#define RANGER_NET_ACTION_START_BROADCAST_SEARCH 214
#define RANGER_NET_ACTION_BROADCAST_FOUND 215
#define RANGER_NET_ACTION_SHOW_DOWNLOAD_MENU 216
// buttons without a use have RANGER_NET_ACTION_NONE and the codes after it
#define RANGER_NET_ACTION_NONE 0xd9
// CRangerNetScene::mState
#define RANGER_NET_SCENE_STOPPED 0
#define RANGER_NET_SCENE_MENU 1
#define RANGER_NET_SCENE_WAIT_RESET 2
#define RANGER_NET_SCENE_PAGE_BUTTONS 3
#define RANGER_NET_SCENE_PROMPT 4
#define RANGER_NET_SCENE_DELAY_ACTION 5
#define RANGER_NET_SCENE_ERASE_BAD_SLOTS 6
#define RANGER_NET_SCENE_WAIT_MAIN_LOOP 7
#define RANGER_NET_SCENE_BROADCAST_SEARCH 8
#define RANGER_NET_SCENE_DOWNLOAD 9
#define RANGER_NET_SCENE_DOWNLOAD_PAGES 10
#define RANGER_NET_SCENE_DOWNLOAD_PROMPT 11
#define RANGER_NET_SCENE_WAIT_SAVED_ANIM 12
#define RANGER_NET_SCENE_BEACON 13
#define RANGER_NET_SCENE_WAIT_BEACON_ANIM 14
#define RANGER_NET_SCENE_BEACON_CHOICE 15
#define RANGER_NET_SCENE_LOCKED_NOTE 16
#define RANGER_NET_SCENE_LOAD_SLOT 17
#define RANGER_NET_SCENE_ERASE_SLOT 18
#define RANGER_NET_SCENE_SENT_NOTE 19
#define RANGER_NET_SCENE_SEND_GUIDE 20
#define RANGER_NET_SCENE_LINK_SEND 21
#define RANGER_NET_SCENE_SEND_BIN 22
#define RANGER_NET_SCENE_WAIT_PEER_PRESS 23
#define RANGER_NET_SCENE_CONFIRM_PEER 24
#define RANGER_NET_SCENE_ASK_SEND 25
#define RANGER_NET_SCENE_SEND_ANIM 26
#define RANGER_NET_SCENE_FAIL_ANIM 27
#define RANGER_NET_SCENE_INIT 29
// the slot check of CRangerNetScene::LoadMenuResource
#define RANGER_NET_CHECK_OK 0
#define RANGER_NET_CHECK_NO_DATA 1
#define RANGER_NET_CHECK_BAD_CHECKSUM 2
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
    void SetUsesBlackFade(BOOL isBlack);
    BOOL IsSlotUnlocked(s32 slot);
    BOOL HasUnsentResult(s32 kind);
    s32 GetResultVariant();
    void ListSlotsOnPage(s32 *slots, s32 page);
    s32 CountListedSlots();
    void ListResultsOnPage(s32 *kinds, s32 page);
    s32 CountResultKinds();
    void RequestAction(s32 action, BOOL isNow);
    void StartSeqArcWrapper(s32 seqArcIndex);
    void StopSeqArcWrapper(s32 seqArcIndex);
    void SetState(s32 state);
    void ShowLinkLevelButton(s32 kind);
    void StartIdleTimeout(s32 limit, s32 action);
    void StopIdleTimeout();
    void RunAction(s32 action);
    s32 UpdateKeyInput();
    s32 OnButtonPressed(s32 buttonId);
    void StartDelayedAction(s32 frames, s32 action);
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
    BOOL HasSlotData(s32 slot);
    BOOL AreAllSlotsDone();
    BOOL AreAllListedSlotsDone();
    BOOL AreAllUnlistedSlotsDone();
    BOOL IsSlotDone(s32 slot);
    BOOL HasAnyResult();
    BOOL HasResultOfKind(s32 kind);
    BOOL HasAnyUnsentResult();
    BOOL IsBroadcastFound();
    void ShowPromptCursor(BOOL isLeft);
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
    /* 241c */ MissionDownload *mMissionDownload;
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

extern const s32 gRangerNetBannerActorIds[];

s32 **CopyConstRange(struct CircularDequeConstIterator first, struct CircularDequeConstIterator last,
                     s32 **destination);

static inline void AppendRangeWrapper(CircularDeque *deque, const CircularDequeIterator &first,
                                      const CircularDequeIterator &last) {
    deque->AppendRange(first, last, DequeTag());
}

static inline void PrependRangeWrapper(CircularDeque *deque, const CircularDequeIterator &first,
                                       const CircularDequeIterator &last) {
    deque->PrependRange(first, last, DequeTag());
}
