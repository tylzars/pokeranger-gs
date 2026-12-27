#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0203e000.h"
#include "main/browser_entry.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "ov026/code_020d1898_ov026.h"
#include "main/code_0201ab68.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_020179ac.h"
#include "ov008/code_020d00c0.h"
#include "ov010/code_020d00c0_ov010.h"
#include "ov011/code_020d0454.h"
#include "ov017/code_020d00c0_ov017.h"
#include "ov018/code_020d00c0_ov018.h"
#include "ov027/code_020db65c_types.h"
#include "ov021/code_020d0be4.h"
class CDemoContext;
class CSignMemoContext;

class CActor;
struct LoadedMessageFile;
struct BgFiles;
struct CG2DCell;
class CRenderer;
struct Camera;
struct ActorData;
struct ObjFiles;
struct CommuChunkTransfer;
class CActor;
class CCommuDataManager;
class CCommuDataManager;
class CAnimatedDoubleDigitCounter;
class CAnimatedQuadrupleDigitCounter;
class CAnimatedTimeCounter;
class CButtonStamper;
class CActor;
class CFieldPlayer;
class CMultiPlayCaptureInfo;
class CMultiPlayQuestExperience;
class CActor;
struct ReleaseSceneActor;
class CSkyState;
class CSkyContext;
class CStaffrollContext;
class COBJText;
class CWaterContext;
class CWaterState;
class CSingleDigitCounter;
class CDoubleDigitCounter;
struct TwoButtonPrompt;
struct PlayerSexes;
class CDemoState;
class CSignMemoInputState;

class CDoubleScreenContext;
// States of CommuChunkTransfer::mState
#define CHUNK_TRANSFER_WAIT 0
#define CHUNK_TRANSFER_SEND 2
#define CHUNK_TRANSFER_DONE 3
// Bytes of data in one CommuChunk
#define COMMU_CHUNK_SIZE 0x30

// Sends one block of data from the parent to the children in chunks
struct CommuChunkTransfer {
    CommuChunkTransfer();
    ~CommuChunkTransfer();
    CommuChunkTransfer *Setup(s32 transferId, s32 data, s32 size);
    BOOL Update();
    void SetChunkReceived(s32 chunkIndex);
    BOOL HasAllChunks(s32 chunkCount);
    BOOL IsChildInTransfer();
    /* 00 */ s32 mState;
    /* 04 */ s32 mChunkIndex;
    /* 08 */ u8 mReceivedBits[0x2a];
    /* 32 */ u8 pad_32[0x2];
    /* 34 */ s32 mData;
    /* 38 */ s32 mSize;
    /* 3c */ s32 mTransferId;
};

class CSkyToFieldScene : public CScene {
public:
    virtual ~CSkyToFieldScene() {}
    virtual s32 Update();
    virtual s32 GetSceneId();
};

class CCaptureToFieldScene : public CScene {
public:
    virtual ~CCaptureToFieldScene() {}
    virtual s32 Update();
    virtual s32 GetSceneId();
};

class CCaptureScene : public CScene {
public:
    CCaptureScene();
    s32 UpdateCapture();
    void ChangeState();
    virtual ~CCaptureScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void SetContext();
    void InitDisplay();
    void LoadResourceBase();

    /* 10 */ u8 pad_10[0x4];
    /* 14 */ class CCaptureState *mState;
};

// CRetryScene.mState
#define RETRY_STATE_LOAD 0
#define RETRY_STATE_WAIT_LOAD 1
#define RETRY_STATE_ASK 2
#define RETRY_STATE_WAIT_CHOICE 3
#define RETRY_STATE_WAIT_FADE 5
#define RETRY_STATE_ERROR_MESSAGE 6
#define RETRY_STATE_HALT 7
#define RETRY_STATE_ERASE 8
#define RETRY_STATE_WAIT_ERASE 9
#define RETRY_STATE_WAIT_MESSAGE 0xa
class CRetryScene : public CScene {
public:
    virtual ~CRetryScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mState;
    /* 14 */ s32 mNextSceneId;
    /* 18 */ s32 mEraseCount;
};

class CDownloadMissionStartScene : public CScene {
public:
    virtual ~CDownloadMissionStartScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mMissionIndex;
};

// CDownloadMissionRestartScene.mState
#define DOWNLOAD_RESTART_STATE_LOAD 0
#define DOWNLOAD_RESTART_STATE_WAIT_LOAD 1
#define DOWNLOAD_RESTART_STATE_DONE 2
#define DOWNLOAD_RESTART_STATE_ERASE 3
#define DOWNLOAD_RESTART_STATE_WAIT_ERASE 4
#define DOWNLOAD_RESTART_STATE_WAIT_MESSAGE 5
#define DOWNLOAD_RESTART_STATE_AFTER_MESSAGE 6
#define DOWNLOAD_RESTART_STATE_ERROR_MESSAGE 7
#define DOWNLOAD_RESTART_STATE_HALT 8
#define DOWNLOAD_RESTART_STATE_FADE_OUT 9
#define DOWNLOAD_RESTART_STATE_WAIT_FADE 0xa
class CDownloadMissionRestartScene : public CScene {
public:
    CDownloadMissionRestartScene() {}
    virtual ~CDownloadMissionRestartScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mState;
    /* 14 */ s32 mMissionIndex;
    /* 18 */ struct BgFiles mBgFiles;
};

class CFieldMenuSuspendScene : public CScene {
public:
    CFieldMenuSuspendScene();
    virtual ~CFieldMenuSuspendScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ MenuManager mMenuManager;
    /* 2398 */ PartyList mPartyList;
    /* 24e0 */ s32 mState;
};

class CMultiPlayQuestDictionaryScene : public CMultiPlayScrollMenuScene {
public:
    CMultiPlayQuestDictionaryScene();
    void InitLists();
    void PrintListRow(s32 row, s32 index);
    BOOL SetListKind(s32 listKind, BOOL resetsList);
    void PrintStateLabels();
    void UpdateScrollList();
    BOOL UpdateKeyInput();
    BOOL OnButtonPressed(s32 buttonId);
    void SetState(s32 state);
    void SetPageRange();
    void PrintPage();
    void PrintPageButtonLabels();
    void UpdatePageButtons();
    virtual ~CMultiPlayQuestDictionaryScene();
    virtual s32 Update();
    virtual void Draw();
    virtual s32 GetSceneId();
    virtual void SetGraphicsModes();
    virtual void SetupVram();
    virtual void SetSubBgControls();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void InitLabelTextBoxes();
    BOOL HasPreviousPage();
    BOOL HasNextPage();
    void ShowPreviousPage();
    void ShowNextPage();
    void CollectListedQuests();
    void CollectListedEntries();
    void LoadPagePicture();
    void AddPictureLabels();
    void AddPictureLabel(s32 x, s32 y, s32 text, s32 color, BOOL hasBox);

    /* 23c8 */ s32 mState;
    /* 23cc */ s32 mListKind;
    /* 23d0 */ s32 mSelectedIndexes[1];
    /* 23d4 */ u8 pad_23d4[0x4];
    /* 23d8 */ s32 **mListedIds;
    /* 23dc */ s32 mEntryCount;
    /* 23e0 */ s32 mQuestCount;
// one count per list, element 1 is mListedQuestCount
    /* 23e4 */ s32 mListedCounts[1];
    /* 23e8 */ s32 mListedQuestCount;
    /* 23ec */ s32 mSavedListScroll;
    /* 23f0 */ s32 mSavedListRow;
    /* 23f4 */ s32 mOpenedId;
    /* 23f8 */ s32 mFirstPageIndex;
    /* 23fc */ s32 mLastPageIndex;
    /* 2400 */ s32 mPageIndex;
    /* 2404 */ s32 mPreviousPressTimer;
    /* 2408 */ s32 mNextPressTimer;
    /* 240c */ BOOL mNeedsRedraw;
    /* 2410 */ BOOL mNeedsButtonLabels;
    /* 2414 */ u8 pad_2414[0x4];
    /* 2418 */ struct BgFiles mPictureFiles;
    /* 2470 */ s32 mPictureFileId;
    /* 2474 */ class COBJText *mPictureText;
    /* 2478 */ s32 mPictureTextOam;
    /* 247c */ s32 mPictureTextCharIndex;
    /* 2480 */ s32 mPictureTextBoxCount;
};

class CSignMemoScene : public CScene {
public:
    CSignMemoScene();
    virtual ~CSignMemoScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual s32 UpdateContext(CSignMemoContext *context, s32 unused);
    virtual void InitContext();
    virtual void DrawSignMemoGraphics();

    /* 10 */ class CSignMemoState *mCurrentState;
    /* 14 */ class CSignMemoContext *mContext;
};

class CSignListScene : public CSignMemoScene {
public:
    CSignListScene();
    virtual ~CSignListScene();
    virtual s32 GetSceneId();
    virtual void InitContext();
};

class CSignRegisterScene : public CSignMemoScene {
public:
    CSignRegisterScene();
    virtual ~CSignRegisterScene();
    virtual void LoadResource();
    virtual s32 GetSceneId();
    virtual void InitContext();
};

// CMultiPlayLevelUpScene::mPromptKind
#define LEVEL_UP_PROMPT_APPLY 0
#define LEVEL_UP_PROMPT_PARTNER 1
#define LEVEL_UP_PROMPT_NONE 3
// CMultiPlayLevelUpScene::mSelectedRow
#define LEVEL_UP_ROW_NONE 4
// CMultiPlayLevelUpScene::mCursorIndex
#define LEVEL_UP_CURSOR_RESET 6
#define LEVEL_UP_CURSOR_APPLY 7
#define LEVEL_UP_CURSOR_NONE 9
// bottom button of CMultiPlayLevelUpScene
#define LEVEL_UP_BUTTON_RESET 0
#define LEVEL_UP_BUTTON_APPLY 1
#define LEVEL_UP_BUTTON_NONE 3
class CMultiPlayLevelUpScene : public CMultiPlayMenuScene {
public:
    CMultiPlayLevelUpScene();
    void ShowLevels(s32 pokemonId, s32 firstLevel, s32 secondLevel, s32 thirdLevel);
    void PrintHeadings();
    BOOL UpdateKeyInput();
    BOOL OnButtonPressed(s32 buttonId);
    void LoadSavedPointsAndLevels();
    void RefreshValues();
    void InitRowRects();
    void RefreshRows();
    void PrintGuide();
    void PrintPromptMessage(s32 promptKind);
    BOOL CanRaiseLevel(s32 row);
    BOOL CanLowerLevel(s32 row);
    void InitLevelButtonRects();
    s32 GetFirstCost(s32 level);
    s32 GetSecondCost(s32 level);
    s32 GetThirdCost(s32 level);
    void InitBottomButtonRects();
    s32 GetTouchedBottomButton();
    BOOL HasSpentPoints();
    BOOL UpdateBottomButtonTouch();
    void PressReset();
    void PressApply();
    virtual ~CMultiPlayLevelUpScene();
    virtual s32 GetSceneId();
    virtual void OnPromptEvent(s32 event);
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void InitTextBoxes();
    s32 GetTouchedRow();
    BOOL SelectRow(s32 row, BOOL playsSound, s32 movesCursor);
    BOOL UpdateRowTouch();
    void ClearSelectedRow();
    void ResetSelection();
    void SavePointsAndLevels();
    void SetRowButtonsVisible(s32 row, BOOL canRaise, BOOL canLower);
    void RefreshBottomButtons();
    void SetCursor(s32 cursorIndex, BOOL playsSound);
    void PressCursorButton(s32 cursorIndex);
    BOOL OnBottomButtonPressed(s32 button);
    void UpdateButtonAnims();
    s32 GetTouchedHiddenButton();
    void SetCursorShape(BOOL isWide);

    /* 23c4 */ s32 mPokemonId;
    /* 23c8 */ s32 mPartnerIndex;
    /* 23cc */ struct CMultiPlayPartnerInfo mPartnerInfo;
    /* 2404 */ struct RectS32 mRowRects[3];
    /* 2434 */ s32 mSelectedRow;
    /* 2438 */ struct RectS32 mBottomButtonRects[2];
    /* 2458 */ BOOL mIsResetPressed;
    /* 245c */ BOOL mIsApplyPressed;
    /* 2460 */ BOOL mDrawnResetPressed;
    /* 2464 */ BOOL mDrawnApplyPressed;
    /* 2468 */ BOOL mNeedsButtonRedraw;
    /* 246c */ class CQuintupleDigitCounter *mPointsCounter;
    /* 2470 */ class CQuintupleDigitCounter *mSpentPointsCounter;
    /* 2474 */ class CQuadrupleDigitCounter *mCostCounters[3];
    /* 2480 */ class CSingleDigitCounter *mNextLevelCounters[3];
    /* 248c */ s32 mPointsRemaining;
    /* 2490 */ s32 mFirstLevel;
    /* 2494 */ s32 mSecondLevel;
    /* 2498 */ s32 mThirdLevel;
    /* 249c */ struct TwoButtonPrompt *mPrompt;
    /* 24a0 */ s32 mPromptKind;
    /* 24a4 */ s32 mButtonPressTimers[6];
    /* 24bc */ struct RectS32 mLevelButtonRects[6];
    /* 251c */ s32 mCursorIndex;
    /* 2520 */ s32 mResetTimer;
};

// CMultiPlayDeokisisCheckScene::mState
#define DEOKISIS_STATE_CHECK_HEADER 0
#define DEOKISIS_STATE_LOAD 1
#define DEOKISIS_STATE_NO_DATA 2
#define DEOKISIS_STATE_BAD_DATA 3
#define DEOKISIS_STATE_WAIT_BAD_DATA 4
#define DEOKISIS_STATE_ERASE 5
#define DEOKISIS_STATE_ERASED 6
#define DEOKISIS_STATE_WAIT_ERASED 7
#define DEOKISIS_STATE_FADE_OUT 8
#define DEOKISIS_STATE_NEXT_SCENE 9
#define DEOKISIS_STATE_DONE 10
class CMultiPlayDeokisisCheckScene : public CMultiPlayMenuScene {
public:
    CMultiPlayDeokisisCheckScene();
    void SetState(s32 state);
    virtual ~CMultiPlayDeokisisCheckScene();
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();

    /* 23c4 */ s32 mState;
    /* 23c8 */ struct BgFiles mBgFiles;
};

class CMultiPlayModeSelectScene : public CMultiPlayMenuScene {
public:
    CMultiPlayModeSelectScene();
    virtual ~CMultiPlayModeSelectScene();
    virtual s32 GetSceneId();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void UpdateMenu();
    BOOL OnButtonPressed(s32 buttonId);
    BOOL UpdateKeyInput();
};

class CMultiPlayQuestSelectScene : public CMultiPlayScrollMenuScene {
public:
    CMultiPlayQuestSelectScene();
    void PrintFixedLabels();
    virtual ~CMultiPlayQuestSelectScene();
    virtual void SetMainBgControls();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void UpdateMenu();
    virtual s32 GetSelectedQuestId();
    virtual void InitList() = 0;
    virtual void InitButtons() = 0;
    virtual void PrintModeLabels() = 0;
    virtual void PrintListRow(s32 row, s32 index) = 0;
    virtual void ShowSelectedQuestDetails() = 0;
    virtual BOOL UpdateTouchInput();
    virtual BOOL UpdateKeyInput();
    virtual void SetQuestMessageText() = 0;
    void InitTextBoxes();
    void ShowQuestDetails(s32 questId);
    BOOL OnButtonPressed(s32 buttonId);
    void QueueQuestKindIcon(s32 kind, s32 row);
    void QueueClearedMark(s32 kind, s32 row);
    void DiscardRowsToRedraw();

    /* 23c8 */ s32 mSelectedIndex;
    /* 23cc */ BOOL mNeedsDetailsRedraw;
    /* 23d0 */ struct ScreenCopy mScreenCopy;
    /* 23e4 */ CDoubleDigitCounter mMinuteCounter;
    /* 23fc */ CDoubleDigitCounter mSecondCounter;
};

class CMultiPlayQuestSelectMemberScene : public CMultiPlayQuestSelectScene {
public:
    CMultiPlayQuestSelectMemberScene();
    virtual ~CMultiPlayQuestSelectMemberScene();
    virtual s32 GetSceneId();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void UpdateMenu();
    virtual void InitList();
    virtual void InitButtons();
    virtual void PrintModeLabels();
    virtual void PrintListRow(s32 row, s32 index);
    virtual void ShowSelectedQuestDetails();
    virtual BOOL UpdateTouchInput();
    virtual void SetQuestMessageText();
    void ClearQuestDetails();
    void SetView(s32 viewKind);
    void RefreshHostList();
    void UpdateHostList(CommuHostList *hosts);
    CommuHost GetSelectedHost();

    /* 2414 */ BOOL mIsRetryWaiting;
    /* 2418 */ s32 mRetryWaitFrames;
    /* 241c */ s32 mViewKind;
    /* 2420 */ CommuHostList mHostList;
    /* 2642 */ CommuHost mSelectedHost;
    /* 2669 */ u8 pad_2669[0x3];
    /* 266c */ s32 mSelectedRow;
};

class CDemoScene : public CScene {
public:
    CDemoScene();
    virtual ~CDemoScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void InitContext();
    s32 UpdateContext(CDemoContext *context, s32 unused);
    void DrawDemoGraphics();

    /* 10 */ CDemoState *mState;
    /* 14 */ CDemoContext *mContext;
};

class CGameTitleScene : public CDemoScene {
public:
    CGameTitleScene();
    virtual ~CGameTitleScene();
    virtual void LoadResource();
    virtual s32 GetSceneId();
    virtual void InitContext();
};

class CMultiPlayTransmissionMenuScene : public CMultiPlayMenuScene {
public:
    CMultiPlayTransmissionMenuScene(s32 disconnectExitKind);
    virtual ~CMultiPlayTransmissionMenuScene();
    virtual s32 Update();

    /* 23c4 */ s32 mDisconnectExitKind;
};

class CMultiPlayQuestStartScene : public CMultiPlayTransmissionMenuScene {
public:
    CMultiPlayQuestStartScene();
    void SetQuestId(s32 questId);
    void SetMemberMask(s32 memberMask);
    void SetPlayerSexes(struct PlayerSexes playerSexes);
    void SetTarget(s32 targetKind, s32 pokemonId, s32 targetCount);
    void SetState(s32 state);
    void BuildTargetText(char *text, s32 targetKind, s32 pokemonId, s32 targetCount);
    virtual ~CMultiPlayQuestStartScene();
    virtual void Draw();
    virtual void InitGraphics();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void SetGraphicsModes();
    virtual void SetupVram();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();

    /* 23c8 */ s32 mState;
    /* 23cc */ s32 mQuestId;
    /* 23d0 */ s32 mMemberCount;
    /* 23d4 */ s32 mMemberAids[4];
    /* 23e4 */ s32 mOneMemberX[1];
    /* 23e8 */ s32 mTwoMemberX[2];
    /* 23f0 */ s32 mThreeMemberX[3];
    /* 23fc */ s32 mFourMemberX[4];
    /* 240c */ PlayerSexes mPlayerSexes;
    /* 241c */ s32 mTargetIconX;
    /* 2420 */ u8 mTargetKind;
    /* 2421 */ u8 pad_2421[0x1];
    /* 2422 */ u16 mTargetPokemonId;
    /* 2424 */ u16 mTargetCount;
    /* 2426 */ u8 pad_2426[0x2];
    /* 2428 */ CAnimatedTimeCounter *mTimeCounter;
    /* 242c */ struct Camera mCamera;
    /* 2440 */ CActorDataManage mActorDataManage;
    /* 2478 */ CActor *mMemberActors[4];
    /* 2488 */ struct ObjFiles *mTargetIconFiles;
    /* 248c */ s32 mStateFrames;
};

class CMultiPlayCaptureInfo {
public:
    void PressNextButton();
    void ShowNextButton(BOOL isShown, BOOL hasTrade);
    void Init(MenuManager *menuManager, s32 hasRankPokemon);
    void InitTextBoxes();
    s32 LoadIconObjects();
    void PrintFixedLabels();
    void ShowRankPokemon();
    void ShowCatches();
    BOOL UpdateTouchInput();
    CMultiPlayCaptureInfo();
    virtual ~CMultiPlayCaptureInfo();
    void SetVisiblePlanes();
    void NopCaptureInfo();
    void SetCatches(struct ResultCatches catches);
    void SetRankPokemonId(s32 pokemonId);
    void SetOwnAid(s32 aid);
    BOOL HasCatches();

    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class MessageFiles *mMessages;
    /* 0c */ s32 mNextButtonX;
    /* 10 */ s32 mNextButtonY;
    /* 14 */ s32 mNextButtonWidth;
    /* 18 */ s32 mNextButtonHeight;
    /* 1c */ struct ResultCatches mCatches;
// mX is TRUE when the rank pokemon row is shown, mY is its pokemon id
    /* 5c */ struct Vec2 mRankPokemon;
    /* 64 */ s32 mOwnAid;
    /* 68 */ struct ObjFiles *mIconFiles[9];
    /* 8c */ struct ObjFiles *mAssistIconFiles[9];
    /* b0 */ BOOL mHasTrade;
    /* b4 */ s32 mNextLabelOffsetY;
};

class CMultiPlayQuestExperience {
public:
    void Release();
    void ShowNextButton(BOOL isShown, BOOL isResultScene);
    BOOL Update();
    void Finish();
    void Reset();
    BOOL UpdateTouchInput();
    void PressNextButton();
    void RefreshLevel();
    void RefreshGauge();
    void RefreshGainedPoints();
    void RefreshStatGains();
    void AddLevels(s32 levelCount);
    CMultiPlayQuestExperience();
    virtual ~CMultiPlayQuestExperience();
    void ShowStartValues();
    void SetGaugeCells(s32 cellCount);
    void ShowStatGains(BOOL isShown, s32 gaugeMaxGain, s32 powerGain);
    void ShowGainedPoints(s32 points);
    void Init(class CMultiPlayMenuScene *scene, MenuManager *menuManager, s32 screen);
    void SetVisiblePlanes();
    void InitTextBoxes();
    void PrintFixedLabels();
    void CalcResult();
    void SetGainedPoints(s32 points);

    /* 04 */ class CMultiPlayMenuScene *mScene;
    /* 08 */ class MenuManager *mMenuManager;
    /* 0c */ class MessageFiles *mMessages;
    /* 10 */ s32 mScreen;
    /* 14 */ s32 mGainedPoints;
    /* 18 */ class CDoubleDigitCounter *mLevelCounter;
    /* 1c */ class CQuadrupleDigitCounter *mPointsCounter;
    /* 20 */ CDoubleDigitCounter *mGaugeMaxGainCounter;
    /* 24 */ CDoubleDigitCounter *mPowerGainCounter;
    /* 28 */ s32 mNextButtonX;
    /* 2c */ s32 mNextButtonY;
    /* 30 */ s32 mNextButtonWidth;
    /* 34 */ s32 mNextButtonHeight;
    /* 38 */ s32 mStartPoints;
    /* 3c */ s32 mStartLevel;
    /* 40 */ s32 mStartGauge;
    /* 44 */ s32 mStartGainedPoints;
    /* 48 */ s32 mEndPoints;
    /* 4c */ s32 mEndLevel;
    /* 50 */ s32 mEndGauge;
    /* 54 */ s32 mEndGainedPoints;
    /* 58 */ s32 mLevelsRemaining;
    /* 5c */ s32 mShownPoints;
    /* 60 */ s32 mShownLevel;
    /* 64 */ s32 mShownGauge;
    /* 68 */ s32 mShownGainedPoints;
    /* 6c */ s32 mPointsPerCell;
    /* 70 */ s32 mLevelEndGainedPoints;
    /* 74 */ s32 mGaugeMaxGain;
    /* 78 */ s32 mPowerGain;
    /* 7c */ s32 mStepFrames;
    /* 80 */ BOOL mNeedsCountSeq;
};

class CMultiPlayQuestFailureScene : public CMultiPlayMenuScene {
public:
    CMultiPlayQuestFailureScene();
    void SetMemberMask(s32 memberMask);
    void LoadMemberScreen();
    void SetState(s32 state);
    virtual ~CMultiPlayQuestFailureScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual s32 GetSceneId();
    virtual void SetGraphicsModes();
    virtual void SetupVram();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void SetQuestId(s32 questId);
    void SetGainedPoints(s32 points);
    void SetPlayerSexes(struct PlayerSexes playerSexes);

    /* 23c4 */ MenuManager *mSecondMenuManager;
    /* 23c8 */ CMultiPlayQuestExperience mExperience;
    /* 244c */ s32 mState;
    /* 2450 */ s32 mStateFrames;
    /* 2454 */ s32 mQuestId;
    /* 2458 */ s32 mMemberCount;
    /* 245c */ s32 mMemberAids[4];
    /* 246c */ s32 mOneMemberX[1];
    /* 2470 */ s32 mTwoMemberX[2];
    /* 2478 */ s32 mThreeMemberX[3];
    /* 2484 */ s32 mFourMemberX[4];
    /* 2494 */ PlayerSexes mPlayerSexes;
    /* 24a4 */ struct Camera mCamera;
    /* 24b8 */ CActorDataManage mActorDataManage;
    /* 24f0 */ CActor *mMemberActors[4];
    /* 2500 */ s32 mActorAlpha;
    /* 2504 */ BOOL mIsSkippable;
    /* 2508 */ BOOL mAreActorsVisible;
};

class CMultiPlayQuestResultScene : public CMultiPlayMenuScene {
public:
    CMultiPlayQuestResultScene();
    void SetMemberMask(s32 memberMask, s32 ownAid);
    void ResetTopStampAnim();
    void LoadFinalPokemonActor();
    void LoadMemberActors();
    void SetState(s32 state, s32 isDelayed, s32 waitFrames);
    void InitStamperAndQuestText();
    void ShowTimeRow();
    void ShowCaptureRow();
    void ShowPointsRow();
    BOOL HasTrade();
    virtual ~CMultiPlayQuestResultScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual s32 GetSceneId();
    virtual void SetGraphicsModes();
    virtual void SetupVram();
    virtual void SetSubBgControls();
    virtual void SetDisplaySwap();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void SetSecondsLeft(s32 secondsLeft);
    void SetCaptureCount(s32 captureCount);
    void SetQuestId(s32 questId);
    void SetQuestState(s32 questState);
    void SetFinalPokemonId(s32 pokemonId);
    void SetRankPokemonId(s32 pokemonId);
    void SetGainedPoints(s32 points);
    void SetPlayerSexes(struct PlayerSexes playerSexes);
    void LoadActors();

    /* 23c4 */ MenuManager *mSecondMenuManager;
    /* 23c8 */ s32 mMemberCount;
    /* 23cc */ PlayerSexes mPlayerSexes;
    /* 23dc */ s32 mSecondsLeft;
    /* 23e0 */ s32 mCaptureCount;
    /* 23e4 */ s32 mQuestId;
    /* 23e8 */ s32 mFinalPokemonId;
    /* 23ec */ s32 mQuestState;
    /* 23f0 */ s32 mGainedPoints;
    /* 23f4 */ CActorDataManage mActorDataManage;
    /* 242c */ CActor *mFinalPokemonActor;
    /* 2430 */ CActor *mMemberActors[4];
    /* 2440 */ s32 mMemberPositions[8];
    /* 2460 */ s32 mMemberAids[4];
    /* 2470 */ struct Camera mCamera;
    /* 2484 */ CMultiPlayCaptureInfo mCaptureInfo;
    /* 253c */ CMultiPlayQuestExperience mExperience;
    /* 25c0 */ s32 mState;
    /* 25c4 */ s32 mNextState;
    /* 25c8 */ CAnimatedDoubleDigitCounter *mCaptureCounter;
    /* 25cc */ CAnimatedQuadrupleDigitCounter *mPointsCounter;
    /* 25d0 */ CAnimatedTimeCounter *mTimeCounter;
    /* 25d4 */ CButtonStamper *mStamper;
    /* 25d8 */ s32 mStateFrames;
    /* 25dc */ s32 mWaitFrameCount;
    /* 25e0 */ u8 mIsSkippable;
    /* 25e1 */ u8 pad_25e1[0x3];
};

class CMultiPlaySealInfo {
public:
    void ShowCatches(s32 selectedIndex);
    void HideCatches();
    void InitTextBoxes();
    void LoadIconObjects();
    void PrintFixedLabels();
    void DrawMemberColumns();
    void DrawCatchBackground(s32 aid, u16 tileX, u16 tileY);
    CMultiPlaySealInfo();
    virtual ~CMultiPlaySealInfo();
    void Init(MenuManager *menuManager, s32 *memberAids, s32 memberCount);
    ResultCatch *GetCatches();
    s32 GetLinkLevelButtonId();
    void NopSealInfo();
    void SetCatches(struct ResultCatches catches);

    /* 004 */ MenuManager *mMenuManager;
    /* 008 */ class MessageFiles *mMessages;
    /* 00c */ struct ScreenCopy mScreenCopy;
    /* 020 */ struct ResultCatches mCatches;
    /* 060 */ s32 mOtherMemberAids[3];
    /* 06c */ s32 mOtherMemberCount;
    /* 070 */ struct ObjFiles *mIconFiles[8];
    /* 090 */ struct ObjFiles *mAssistIconFiles[8];
    /* 0b0 */ BOOL mNeedsFullRedraw;
    /* 0b4 */ s32 mShownSelectedIndex;
};

class CMultiPlayTradeScene : public CMultiPlayTransmissionMenuScene {
public:
    CMultiPlayTradeScene();
    s32 GetSelectedAid();
    void PrintFixedLabels();
    BOOL SelectMember(s32 memberIndex, s32 redrawsSealInfo);
    BOOL UpdateSync();
    void PrintCancelFinishLabel();
    BOOL UpdateKeyInput();
    void RefreshButtonsAndGuide();
    BOOL OnButtonPressed(s32 buttonId);
    s32 GetTouchedCatch();
    void MoveCursor(s32 direction);
    void SetCursor(s32 cursor);
    void ClearCursor();
    virtual ~CMultiPlayTradeScene();
    virtual s32 Update();
    virtual s32 GetSceneId();
    virtual void SetMainBgControls();
    virtual void SetSubBgControls();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void InitLockedMarks();
    void RefreshCatchRows();
    BOOL IsBottomButtonCursor(s32 cursor);
    BOOL IsCursorVisible();
    void HideCursors();
    void SetCursorShape(s32 shape);
    void ToggleCatch(s32 catchIndex);
    void SetMemberMask(s32 connectedMask, s32 ownAid);
    BOOL UpdateCatches(struct ResultCatches catches);
    void RefreshView(s32 redrawsSealInfo);
    void InitTextBoxes();
    void LoadIconObjects();
    void InitMemberButtons();
    void InitTouchRects();
    void ShowCatches();
    void RefreshMemberButtons();
    void RefreshLockedMarks();
    s32 GetNextCursor(s32 direction, u32 cursor);
    void SyncCatches();
    BOOL IsMemberCursor(s32 cursor);
    BOOL IsCatchCursor(s32 cursor);

    /* 23c8 */ CMultiPlaySealInfo mSealInfo;
    /* 2480 */ BOOL mNeedsCatchUpdate;
    /* 2484 */ s32 mOtherMemberCount;
    /* 2488 */ s32 mOwnAid;
    /* 248c */ s32 mOtherMemberAids[3];
    /* 2498 */ SelectFlags mSelectFlags;
    /* 24b8 */ struct CatchList mOwnCatches;
    /* 24dc */ struct CatchList mSentCatches;
    /* 2500 */ BOOL mNeedsListRedraw;
    /* 2504 */ s32 mSelectedMemberIndex;
    /* 2508 */ struct RectS32 mTouchRects[8];
    /* 2588 */ BOOL mIsFinished;
    /* 258c */ BOOL mIsCancelPending;
    /* 2590 */ s32 mCursorIndex;
    /* 2594 */ struct ObjFiles *mIconFiles[8];
    /* 25b4 */ struct ObjFiles *mAssistIconFiles[8];
    /* 25d4 */ s32 mLabelPositions[30];
    /* 264c */ BOOL mNeedsSealInfoRedraw;
};

class CCommuCaptureScene : public CCaptureScene {
public:
    CCommuCaptureScene();
    virtual ~CCommuCaptureScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void SetContext();
    void SendOwnRecords();

    /* 18 */ class CCommuFieldUpper *mFieldUpper;
    void ReceiveHostAndPlayerStates();
    void ReceiveRecordsAsHost();
    void ReceiveRecordsAsMember();
};

class CSkyScene : public CScene {
public:
    CSkyScene();
    void InitContext();
    s32 UpdateContext(class CSkyContext *context, s32 unused);
    void DrawSkyGraphics();
    virtual ~CSkyScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ class CSkyState *mState;
    /* 14 */ class CSkyContext *mContext;
};

class CFieldScene : public CScene {
public:
    CFieldScene();
    void InitData(struct MapEnterParams *mapParams, s32 initsMessage);
    s32 UpdateContext(CFieldContext *context, CCommuDataManager *commuData);
    void DrawFieldGraphics();
    virtual ~CFieldScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateBeforeVBlank();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    void ChangeState(s32 stateId);

    /* 10 */ class CFieldState *mState;
    /* 14 */ class CFieldContext *mContext;
    /* 18 */ s32 mUnused18;
};

class CCommuField : public CFieldScene {
public:
    CCommuField();
    virtual ~CCommuField();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual BOOL Load();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void func_v14();

    /* 1c */ CFieldPlayer *mPlayer;
    /* 20 */ CCommuDataManager *mCommuDataManager;
};

class CCommuWaitingRoom : public CCommuField {
public:
    CCommuWaitingRoom();
    void InitOwnPlayerState();
    virtual ~CCommuWaitingRoom();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual BOOL Load();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void func_v14();
};

struct ReleaseSceneActor {
    /* 0 */ CActor *mSlotActor;
    /* 4 */ s32 mAnimIndex;
    /* 8 */ s32 mUnused08;
    /* c */ u16 mSlotAngle;
    /* e */ u16 mBrowserNumber;
};

// CReleaseScene.mState
#define RELEASE_STATE_SELECT 0
#define RELEASE_STATE_RECOVER_CHOICE 2
#define RELEASE_STATE_START_LEAVING 3
#define RELEASE_STATE_LEAVING 4
#define RELEASE_STATE_FADE_OUT 5
#define RELEASE_STATE_RECOVER_EFFECT 6
// CReleaseScene.mLeaveSteps
#define RELEASE_LEAVE_STEP_NONE 0
#define RELEASE_LEAVE_STEP_RUN 1
#define RELEASE_LEAVE_STEP_JUMP 2
class CReleaseScene : public CScene {
public:
    CReleaseScene();
    void CreatePokemonActors();
    void CountPartyPokemon();
    void UpdatePokemonTouch();
    void ResetActors();
    BOOL IsReleaseButtonPressed();
    BOOL IsBackPressed();
    void CreateUiActors();
    void UpdateRowSelection();
    void StartLeaving();
    void UpdateLeaving();
    virtual ~CReleaseScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void CreatePokemonActor(s32 slot, s32 fileId, PokeParam *param);
    struct ActorData *FindOrLoadActorData(s32 fileId, s32 kindMask);
    void CreateUiActor(s32 dataIndex, s32 actorIndex, s32 animIndex, s32 alpha);
    s32 GetSlotX(s32 slot);
    s32 GetSlotY(s32 slot);

    /* 0010 */ s32 mState;
    /* 0014 */ s32 mLeavingCount;
    /* 0018 */ s32 mSlotCount;
    /* 001c */ s32 mPartyCount;
    /* 0020 */ s32 mSelectedCount;
    /* 0024 */ s32 mSelectedObjectIds[8];
    /* 0044 */ s32 mPokemonIds[8];
    /* 0064 */ MenuManager mMenuManager;
    /* 23ec */ PartyList mPartyList;
    /* 2534 */ s32 mLeaveSteps[8];
    /* 2554 */ s32 mLeaveTimers[8];
    /* 2574 */ struct Vec2 mLeaveOrigin;
    /* 257c */ CActorDataManage mActorDataManage;
    /* 25b4 */ struct ActorData *mActorData[13];
    /* 25e8 */ CActorManage mActorManage;
    /* 25fc */ struct ReleaseSceneActor mActors[28];
};

class CSkyGameScene : public CScene {
public:
    CSkyGameScene();
    void InitContext();
    s32 UpdateContext(CSkyContext *context, s32 unused);
    void DrawSkyGraphics();
    virtual ~CSkyGameScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ CSkyState *mState;
    /* 14 */ CSkyContext *mContext;
};

class CStaffrollScene : public CScene {
public:
    CStaffrollScene();
    void InitContext();
    virtual ~CStaffrollScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 UpdateContext(CStaffrollContext *context, s32 unused);
    void DrawSkyGraphics();

    /* 10 */ CSkyState *mState;
    /* 14 */ CStaffrollContext *mContext;
};

class CStartScene : public CScene {
public:
    CStartScene();
    virtual ~CStartScene();
    virtual s32 Update();
    virtual void LoadResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mWaitFrames;
};

// CCommuAreaChangeScene.mState
#define COMMU_AREA_CHANGE_SCENE_STATE_WAIT_PLAYERS 0
#define COMMU_AREA_CHANGE_SCENE_STATE_LOAD_FILE 3
#define COMMU_AREA_CHANGE_SCENE_STATE_READ_FILE 4
#define COMMU_AREA_CHANGE_SCENE_STATE_APPLY 5
#define COMMU_AREA_CHANGE_SCENE_STATE_START_SEND 6
#define COMMU_AREA_CHANGE_SCENE_STATE_SEND 7
#define COMMU_AREA_CHANGE_SCENE_STATE_DELAY 10
#define COMMU_AREA_CHANGE_SCENE_STATE_SECOND_DELAY 11
#define COMMU_AREA_CHANGE_SCENE_STATE_END 12
class CCommuAreaChangeScene : public CScene {
public:
    CCommuAreaChangeScene();
    virtual ~CCommuAreaChangeScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 PickRankPokemonIdWrapper(s32 questId, s32 rank);
    s32 PickPokemonIdWrapper(s32 row);
    s32 FieldInit();

    /* 10 */ s32 mState;
    /* 14 */ s32 mAreaIndex;
    /* 18 */ s32 mPickedCount;
    /* 1c */ s32 mUnused1C;
    /* 20 */ s32 mSavedIsAsync;
    /* 24 */ struct MapPlacementData mPlacementData;
    /* 48 */ struct CommuChunkTransfer mTransfer;
};

// CCommuErrorMessageScene.mState
#define COMMU_ERROR_STATE_START 0
#define COMMU_ERROR_STATE_MESSAGE 1
#define COMMU_ERROR_STATE_FADE_OUT 2
#define COMMU_ERROR_STATE_END 3
class CCommuErrorMessageScene : public CScene {
public:
    CCommuErrorMessageScene();
    void ReleaseResourceWrapper();
    virtual ~CCommuErrorMessageScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mState;
    /* 14 */ struct BgFiles mBgFiles;
};

class CDictionaryScene : public CScene {
public:
    CDictionaryScene();
    s32 UpdateListInput();
    s32 UpdateEntryView();
    void PressNextPageButton();
    void ShowNextPage();
    void PressPrevPageButton();
    void CloseEntry();
    void SetupListView();
    void SetupEntryView();
    virtual ~CDictionaryScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void UpdateScrollRows();
    void BuildList(s32 listKind);
    void ShowListKind(s32 listKind);
    void LoadPicture(s32 fileId);
    void DrawCaptions();
    void AddCaption(s32 x, s32 y, const char *text, s32 color, BOOL hasFrame);
    void DrawRowName(s32 row, s32 listIndex);
    void DrawRowFrame(s32 row, s32 listIndex);
    void UpdateRowSelect();
    void HideNextPageLabel();
    void ShowPrevPage();
    void HidePrevPageLabel();
    void OpenEntry();

    /* 0010 */ s32 mState;
    /* 0014 */ s32 mListKind;
    /* 0018 */ BOOL mIsEntryOpen;
    /* 001c */ s32 mUnused1C;
    /* 0020 */ MenuManager mMenuManager;
    /* 23a8 */ s32 mRowListIndices[16];
    /* 23e8 */ s32 mListScrollY;
    /* 23ec */ s32 mListedEntries[80];
    /* 252c */ s32 mListedCount;
    /* 2530 */ s32 mSelectedEntry;
    /* 2534 */ s32 mPageId;
    /* 2538 */ s32 mPictureFileId;
    /* 253c */ struct BgFiles mBgFiles;
    /* 2594 */ s32 mNextOamAddr;
    /* 2598 */ s32 mNextCharIndex;
    /* 259c */ s32 mCaptionBoxCount;
    /* 25a0 */ COBJText *mObjText;
    /* 25a4 */ s32 mStep;
};

class CSubMap002Scene : public CScene {
public:
    CSubMap002Scene();
    void UpdateAreaButtons();
    virtual ~CSubMap002Scene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mState;
    /* 0014 */ MenuManager mMenuManager;
    /* 239c */ struct ScreenCopy mScreenCopy;
    /* 23b0 */ s32 mSelectedIndex;
    /* 23b4 */ s32 mPressedIndex;
    /* 23b8 */ s32 mHidesFirstAreas;
// mAreaFiveValue, mAreaSevenValue and mAreaEightValue: set, never read
    /* 23bc */ s32 mAreaFiveValue;
    /* 23c0 */ s32 mAreaSevenValue;
    /* 23c4 */ s32 mAreaEightValue;
    /* 23c8 */ s32 mAreaFlags[35];
    /* 2454 */ s32 mShowsPokemonDetail;
    /* 2458 */ s32 mAreaAnimIds[7];
    /* 2474 */ SubMapMarkerScreen mMarkerScreen;
    /* 2514 */ PokemonDetail mPokemonDetail;
};

class CSubMap003Scene : public CScene {
public:
    CSubMap003Scene();
    void UpdateAreaButtons();
    virtual ~CSubMap003Scene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mState;
    /* 0014 */ MenuManager mMenuManager;
    /* 239c */ struct ScreenCopy mScreenCopy;
    /* 23b0 */ s32 mSelectedIndex;
    /* 23b4 */ s32 mPressedIndex;
    /* 23b8 */ s32 mHidesFirstAreas;
// mAreaFiveValue, mAreaSevenValue and mAreaEightValue: set, never read
    /* 23bc */ s32 mAreaFiveValue;
    /* 23c0 */ s32 mAreaSevenValue;
    /* 23c4 */ s32 mAreaEightValue;
    /* 23c8 */ s32 mAreaFlags[35];
    /* 2454 */ s32 mShowsPokemonDetail;
    /* 2458 */ s32 mAreaAnimIds[7];
    /* 2474 */ SubMapMarkerScreen mMarkerScreen;
    /* 2514 */ PokemonDetail mPokemonDetail;
};

class CMissionScene : public CScene {
public:
    CMissionScene();
    virtual ~CMissionScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
};

class CSCustomTutoScene : public CScene {
public:
    CSCustomTutoScene();
    virtual ~CSCustomTutoScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
};

// CBossProduceScene.mState with a boss index
#define BOSS_PRODUCE_STATE_SLIDE 0
#define BOSS_PRODUCE_STATE_ZOOM 1
#define BOSS_PRODUCE_STATE_START_STREAM 2
#define BOSS_PRODUCE_STATE_START_FADE_OUT 3
#define BOSS_PRODUCE_STATE_SECOND_ZOOM 4
#define BOSS_PRODUCE_STATE_WAIT_STREAM 5
// CBossProduceScene.mState without a boss index
#define BOSS_ZOOM_STATE_FAST 0
#define BOSS_ZOOM_STATE_SLOW 1
#define BOSS_ZOOM_STATE_LAST 2
class CBossProduceScene : public CScene {
public:
    CBossProduceScene();
    virtual ~CBossProduceScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mState;
    /* 0014 */ s32 mScrollY;
    /* 0018 */ s32 mFrames;
    /* 001c */ s32 mScale;
    /* 0020 */ s32 mBossIndex;
    /* 0024 */ s32 mNextBossIndex;
    /* 0028 */ MenuManager mMenuManager;
    /* 23b0 */ struct BgFiles mUnusedBgFiles;
};

class CWaterScene : public CScene {
public:
    CWaterScene();
    void InitContext();
    virtual ~CWaterScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 UpdateContext(CWaterContext *context, s32 unused);
    void DrawWaterGraphics();

    /* 10 */ CWaterState *mState;
    /* 14 */ CWaterContext *mContext;
};

// CPlayerSelectScene.mState
#define PLAYER_SELECT_STATE_FADE_IN 0
#define PLAYER_SELECT_STATE_SELECT 1
#define PLAYER_SELECT_STATE_TURN 2
#define PLAYER_SELECT_STATE_CHOICE 3
#define PLAYER_SELECT_STATE_TURN_BACK 4
#define PLAYER_SELECT_STATE_FADE_OTHERS 5
#define PLAYER_SELECT_STATE_SHRINK 6
#define PLAYER_SELECT_STATE_START_ANIM 7
#define PLAYER_SELECT_STATE_WAIT_ANIM 8
#define PLAYER_SELECT_STATE_START_FADE_OUT 9
#define PLAYER_SELECT_STATE_WAIT_FADE_OUT 10
#define PLAYER_SELECT_STATE_PLAY_SOUND 11
class CPlayerSelectScene : public CScene, private CActorManage {
public:
    CPlayerSelectScene();
    void ShowOutlineActors();
    virtual ~CPlayerSelectScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    BOOL UpdateSelectInput();
    BOOL UpdateTurn();
    void CreateActors();

    /* 24 */ CActorDataManage mActorDataManage;
    /* 5c */ s32 mAngle;
    /* 60 */ s32 mStartAngle;
    /* 64 */ s32 mEndAngle;
    /* 68 */ s32 mSelectedIndex;
    /* 6c */ s32 mState;
    /* 70 */ s32 mFrames;
    /* 74 */ s32 mDuration;
    /* 78 */ s32 mUnused78;
};

class CDoubleScreenScene : public CScene {
public:
    CDoubleScreenScene();
    void InitContext();
    virtual ~CDoubleScreenScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 UpdateContext(CDoubleScreenContext *context, s32 unused);
    void DrawDoubleScreenGraphics();

    /* 10 */ u8 pad_10[0x4];
    /* 14 */ CDoubleScreenContext *mContext;
    /* 18 */ BOOL mShowsLowerHalf;
};

class CMultiPlayQuestSelectLeaderScene : public CMultiPlayQuestSelectScene {
public:
    CMultiPlayQuestSelectLeaderScene();
    virtual ~CMultiPlayQuestSelectLeaderScene();
    virtual s32 GetSceneId();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual s32 GetSelectedQuestId();
    virtual void InitList();
    virtual void InitButtons();
    virtual void PrintModeLabels();
    virtual void PrintListRow(s32 row, s32 index);
    virtual void ShowSelectedQuestDetails();
    virtual void SetQuestMessageText();
    void CollectListedQuests();

    /* 2414 */ s32 *mListedQuestIds;
    /* 2418 */ s32 mQuestCount;
    /* 241c */ s32 mListedCount;
};

// CMultiPlayToFieldScene.mState
#define TO_FIELD_STATE_SAVING 0
#define TO_FIELD_STATE_FADING 1
class CMultiPlayToFieldScene : public CScene {
public:
    CMultiPlayToFieldScene() {}
    virtual ~CMultiPlayToFieldScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ struct BgFiles mBgFiles;
    /* 68 */ s32 mState;
};

// CSaveBetweenChaptersScene.mState
#define CHAPTER_SAVE_STATE_SAVING 0
#define CHAPTER_SAVE_STATE_FADING 1
class CSaveBetweenChaptersScene : public CScene {
public:
    virtual ~CSaveBetweenChaptersScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mState;
    /* 14 */ s32 mNextSceneId;
};

// CDownloadMissionEndScene.mState
#define DOWNLOAD_END_STATE_LOAD 0
#define DOWNLOAD_END_STATE_WAIT_LOAD 1
#define DOWNLOAD_END_STATE_RESTORE 2
#define DOWNLOAD_END_STATE_START_SAVE 3
#define DOWNLOAD_END_STATE_WAIT_SAVE 4
#define DOWNLOAD_END_STATE_WAIT_FADE 5
#define DOWNLOAD_END_STATE_BROKEN_MESSAGE 6
#define DOWNLOAD_END_STATE_WAIT_MESSAGE 7
#define DOWNLOAD_END_STATE_ERROR_MESSAGE 8
#define DOWNLOAD_END_STATE_HALT 9
#define DOWNLOAD_END_STATE_START_FADE_OUT 10
#define DOWNLOAD_END_STATE_WAIT_FADE_OUT 11
class CDownloadMissionEndScene : public CScene {
public:
    CDownloadMissionEndScene() {}
    virtual ~CDownloadMissionEndScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mState;
    /* 0014 */ s32 mSavedLevelPoints;
    /* 0018 */ s16 mSavedCustomPoints;
    /* 001a */ u8 mSavedLevel;
    /* 001b */ u8 mSavedUpgradeLevels[7];
    /* 0022 */ u8 mSavedPichuSkillCount;
    /* 0023 */ u8 mUnk_23;
    /* 0024 */ struct BrowserEntry mSavedBrowser[500];
    /* 040c */ u8 mSavedLinePoints[0x1f][0x200];
    /* 420c */ u8 mSavedLineLengths[0x1f];
    /* 422b */ u8 pad_422b[0x1];
    /* 422c */ s32 mSavedPlayHours;
    /* 4230 */ u8 mSavedPlayClock[3];
    /* 4233 */ u8 pad_4233[0x1];
    /* 4234 */ s32 mMissionIndex;
    /* 4238 */ struct BgFiles mBgFiles;
};

extern class CRenderer gRenderer;

void CreateSceneWithCaptureToFieldP(s32 sceneId);
s32 LoadOverlayAndGetHeapRange(s32 overlayId, void **heapStart, void **heapEnd, BOOL loadsWifiOverlay);
class CFieldCaptureLine;

extern s32 gLoadedOverlayId;
extern BOOL gIsWifiOverlayLoaded;
extern s32 gCommuFieldPokemonPlacementsGuard;
extern const s32 gDictionaryEntryPages[44];
extern const s32 gDictionaryQuestPages[50];
extern const s32 gDictionaryPagePictures[125];
extern s32 gLevelUpRowMessageIds[];
