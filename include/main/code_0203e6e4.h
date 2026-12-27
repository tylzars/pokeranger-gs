#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0203e000.h"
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
struct Unk01ff8050B;
struct LoadedMessageFile;
struct BgFiles;
struct CG2DCell;
class CRenderer;
struct Camera;
struct ActorData;
struct ObjFiles;
struct CommuChunkTransfer;
struct Unk020a1e78;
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
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void SetContext();
    void InitDisplay();
    void LoadResourceBase();

    /* 10 */ u8 pad_10[0x4];
    /* 14 */ class CCaptureState *mUnk_14;
};

class CRetryScene : public CScene {
public:
    virtual ~CRetryScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CDownloadMissionStartScene : public CScene {
public:
    virtual ~CDownloadMissionStartScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class CDownloadMissionRestartScene : public CScene {
public:
    CDownloadMissionRestartScene() {}
    virtual ~CDownloadMissionRestartScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct BgFiles mUnk_18;
};

class CFieldMenuSuspendScene : public CScene {
public:
    CFieldMenuSuspendScene();
    virtual ~CFieldMenuSuspendScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ MenuManager mUnk_10;
    /* 2398 */ PartyList mUnk_2398;
    /* 24e0 */ s32 mUnk_24e0;
};

class CMultiPlayQuestDictionaryScene : public CMultiPlayScrollMenuScene {
public:
    CMultiPlayQuestDictionaryScene();
    void InitLists();
    void PrintListRow(s32 a1, s32 a2);
    BOOL SetListKind(s32 a1, BOOL a2);
    void PrintStateLabels();
    void UpdateScrollList();
    BOOL UpdateKeyInput();
    BOOL OnButtonPressed(s32 a1);
    void SetState(s32 a1);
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
    void AddPictureLabel(s32 a1, s32 a2, s32 a3, s32 a4, BOOL a5);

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
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual s32 func_v14(CSignMemoContext *a1, s32 a2);
    virtual void func_v15();
    virtual void func_v16();

    /* 10 */ class CSignMemoState *mUnk_10;
    /* 14 */ class CSignMemoContext *mUnk_14;
};

class CSignListScene : public CSignMemoScene {
public:
    CSignListScene();
    virtual ~CSignListScene();
    virtual s32 GetSceneId();
    virtual void func_v15();
};

class CSignRegisterScene : public CSignMemoScene {
public:
    CSignRegisterScene();
    virtual ~CSignRegisterScene();
    virtual void LoadResource();
    virtual s32 GetSceneId();
    virtual void func_v15();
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
    void ShowLevels(s32 a1, s32 a2, s32 a3, s32 a4);
    void PrintHeadings();
    BOOL UpdateKeyInput();
    BOOL OnButtonPressed(s32 a1);
    void LoadSavedPointsAndLevels();
    void RefreshValues();
    void InitRowRects();
    void RefreshRows();
    void PrintGuide();
    void PrintPromptMessage(s32 a1);
    BOOL CanRaiseLevel(s32 a1);
    BOOL CanLowerLevel(s32 a1);
    void InitLevelButtonRects();
    s32 GetFirstCost(s32 a1);
    s32 GetSecondCost(s32 a1);
    s32 GetThirdCost(s32 a1);
    void InitBottomButtonRects();
    s32 GetTouchedBottomButton();
    BOOL HasSpentPoints();
    BOOL UpdateBottomButtonTouch();
    void PressReset();
    void PressApply();
    virtual ~CMultiPlayLevelUpScene();
    virtual s32 GetSceneId();
    virtual void OnPromptEvent(s32 a1);
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void InitTextBoxes();
    s32 GetTouchedRow();
    BOOL SelectRow(s32 a1, BOOL a2, s32 a3);
    BOOL UpdateRowTouch();
    void ClearSelectedRow();
    void ResetSelection();
    void SavePointsAndLevels();
    void SetRowButtonsVisible(s32 a1, BOOL a2, BOOL a3);
    void RefreshBottomButtons();
    void SetCursor(s32 a1, BOOL a2);
    void PressCursorButton(s32 a1);
    BOOL OnBottomButtonPressed(s32 a1);
    void UpdateButtonAnims();
    s32 GetTouchedHiddenButton();
    void SetCursorShape(BOOL a1);

    /* 23c4 */ s32 mPokemonId;
    /* 23c8 */ s32 mPartnerIndex;
    /* 23cc */ struct CMultiPlayPartnerInfo mPartnerInfo;
    /* 2404 */ struct UnkS32x4 mRowRects[3];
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
    /* 24bc */ struct UnkS32x4 mLevelButtonRects[6];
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
    void SetState(s32 a1);
    virtual ~CMultiPlayDeokisisCheckScene();
    virtual void Draw();
    virtual void UpdateAfterVBlank(s32 a1);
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
    BOOL OnButtonPressed(s32 a1);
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
    virtual void PrintListRow(s32 a1, s32 a2) = 0;
    virtual void ShowSelectedQuestDetails() = 0;
    virtual BOOL UpdateTouchInput();
    virtual BOOL UpdateKeyInput();
    virtual void SetQuestMessageText() = 0;
    void InitTextBoxes();
    void ShowQuestDetails(s32 a1);
    BOOL OnButtonPressed(s32 a1);
    void QueueQuestKindIcon(s32 a1, s32 a2);
    void QueueClearedMark(s32 a1, s32 a2);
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
    virtual void PrintListRow(s32 a1, s32 a2);
    virtual void ShowSelectedQuestDetails();
    virtual BOOL UpdateTouchInput();
    virtual void SetQuestMessageText();
    void ClearQuestDetails();
    void SetView(s32 a1);
    void RefreshHostList();
    void UpdateHostList(CommuHostList *a1);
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
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void func_v14();
    s32 UpdateContext(CDemoContext *a1, s32 a2);
    void DrawDemoGraphics();

    /* 10 */ CDemoState *mUnk_10;
    /* 14 */ CDemoContext *mUnk_14;
};

class CGameTitleScene : public CDemoScene {
public:
    CGameTitleScene();
    virtual ~CGameTitleScene();
    virtual void LoadResource();
    virtual s32 GetSceneId();
    virtual void func_v14();
};

class CMultiPlayTransmissionMenuScene : public CMultiPlayMenuScene {
public:
    CMultiPlayTransmissionMenuScene(s32 a1);
    virtual ~CMultiPlayTransmissionMenuScene();
    virtual s32 Update();

    /* 23c4 */ s32 mDisconnectExitKind;
};

class CMultiPlayQuestStartScene : public CMultiPlayTransmissionMenuScene {
public:
    CMultiPlayQuestStartScene();
    void SetQuestId(s32 a1);
    void SetMemberMask(s32 a1);
    void SetPlayerSexes(struct PlayerSexes a1);
    void SetTarget(s32 a1, s32 a2, s32 a3);
    void SetState(s32 a1);
    void BuildTargetText(char *a1, s32 a2, s32 a3, s32 a4);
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
    void ShowNextButton(BOOL a1, BOOL a2);
    void Init(MenuManager *a1, s32 a2);
    void InitTextBoxes();
    s32 LoadIconObjects();
    void PrintFixedLabels();
    void ShowFinalPokemon();
    void ShowCatches();
    BOOL UpdateTouchInput();
    CMultiPlayCaptureInfo();
    virtual ~CMultiPlayCaptureInfo();
    void SetVisiblePlanes();
    void NopCaptureInfo();
    void SetCatches(struct ResultCatches a1);
    void SetFinalPokemonId(s32 a1);
    void SetOwnAid(s32 a1);
    BOOL HasCatches();

    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class MessageFiles *mMessages;
    /* 0c */ s32 mNextButtonX;
    /* 10 */ s32 mNextButtonY;
    /* 14 */ s32 mNextButtonWidth;
    /* 18 */ s32 mNextButtonHeight;
    /* 1c */ struct ResultCatches mCatches;
// mX is TRUE when the final pokemon row is shown, mY is its pokemon id
    /* 5c */ struct Vec2 mFinalPokemon;
    /* 64 */ s32 mOwnAid;
    /* 68 */ struct ObjFiles *mIconFiles[9];
    /* 8c */ struct ObjFiles *mAssistIconFiles[9];
    /* b0 */ BOOL mHasTrade;
    /* b4 */ s32 mNextLabelOffsetY;
};

class CMultiPlayQuestExperience {
public:
    void Release();
    void ShowNextButton(BOOL a1, BOOL a2);
    BOOL Update();
    void Finish();
    void Reset();
    BOOL UpdateTouchInput();
    void PressNextButton();
    void RefreshLevel();
    void RefreshGauge();
    void RefreshGainedPoints();
    void RefreshStatGains();
    void AddLevels(s32 a1);
    CMultiPlayQuestExperience();
    virtual ~CMultiPlayQuestExperience();
    void ShowStartValues();
    void SetGaugeCells(s32 a1);
    void ShowStatGains(BOOL a1, s32 a2, s32 a3);
    void ShowGainedPoints(s32 a1);
    void Init(class CMultiPlayMenuScene *a1, MenuManager *a2, s32 a3);
    void SetVisiblePlanes();
    void InitTextBoxes();
    void PrintFixedLabels();
    void CalcResult();
    void SetGainedPoints(s32 a1);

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
    void SetMemberMask(s32 a1);
    void LoadMemberScreen();
    void SetState(s32 a1);
    virtual ~CMultiPlayQuestFailureScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual s32 GetSceneId();
    virtual void SetGraphicsModes();
    virtual void SetupVram();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void SetQuestId(s32 a1);
    void SetGainedPoints(s32 a1);
    void SetPlayerSexes(struct PlayerSexes a1);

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
    void func_ov026_020e0f3c(s32 a1, s32 a2);
    void func_ov026_020e2b54();
    void func_ov026_020e17d4();
    void func_ov026_020e19e8();
    void func_ov026_020e1cc4(s32 a1, s32 a2, s32 a3);
    void func_ov026_020e1dd0();
    void func_ov026_020e2a08();
    void func_ov026_020e2a84();
    void func_ov026_020e2aec();
    s32 func_ov026_020e2b70();
    virtual ~CMultiPlayQuestResultScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual s32 GetSceneId();
    virtual void SetGraphicsModes();
    virtual void SetupVram();
    virtual void SetSubBgControls();
    virtual void SetDisplaySwap();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void func_ov026_020e0fac(s32 a1);
    void func_ov026_020e0fc4(s32 a1);
    void func_ov026_020e0fdc(s32 a1);
    void func_ov026_020e0ff4(s32 a1);
    void func_ov026_020e101c(s32 a1);
    void func_ov026_020e1034(s32 a1);
    void func_ov026_020e10a4(s32 a1);
    void func_ov026_020e0f8c(struct PlayerSexes a1);
    void func_ov026_020e1730();

    /* 23c4 */ MenuManager *mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ PlayerSexes mUnk_23cc;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ CActorDataManage mUnk_23f4;
    /* 242c */ CActor *mUnk_242c;
    /* 2430 */ CActor *mUnk_2430[4];
    /* 2440 */ s32 mUnk_2440[8];
    /* 2460 */ s32 mUnk_2460[4];
    /* 2470 */ struct Camera mUnk_2470;
    /* 2484 */ CMultiPlayCaptureInfo mUnk_2484;
    /* 253c */ CMultiPlayQuestExperience mUnk_253c;
    /* 25c0 */ s32 mUnk_25c0;
    /* 25c4 */ s32 mUnk_25c4;
    /* 25c8 */ CAnimatedDoubleDigitCounter *mUnk_25c8;
    /* 25cc */ CAnimatedQuadrupleDigitCounter *mUnk_25cc;
    /* 25d0 */ CAnimatedTimeCounter *mUnk_25d0;
    /* 25d4 */ CButtonStamper *mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ u8 mUnk_25e0;
    /* 25e1 */ u8 pad_25e1[0x3];
};

class CMultiPlaySealInfo {
public:
    void func_ov026_020e2db0(s32 a1);
    void func_ov026_020e3220();
    void func_ov026_020e3294();
    void func_ov026_020e335c();
    void func_ov026_020e34a8();
    void func_ov026_020e3504();
    void func_ov026_020e3550(s32 a1, u16 a2, u16 a3);
    CMultiPlaySealInfo();
    virtual ~CMultiPlaySealInfo();
    void func_ov026_020e2cb0(MenuManager *a1, s32 *a2, s32 a3);
    ResultCatch *func_ov026_020e2d64();
    s32 func_ov026_020e2da8();
    void func_ov026_020e2d60();
    void func_ov026_020e2d6c(struct ResultCatches a1);

    /* 004 */ MenuManager *mUnk_04;
    /* 008 */ class MessageFiles *mUnk_08;
    /* 00c */ struct ScreenCopy mUnk_0c;
    /* 020 */ struct ResultCatches mUnk_20;
    /* 060 */ s32 mUnk_60[3];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ struct ObjFiles *mUnk_70[8];
    /* 090 */ struct ObjFiles *mUnk_90[8];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
};

class CMultiPlayTradeScene : public CMultiPlayTransmissionMenuScene {
public:
    CMultiPlayTradeScene();
    s32 func_ov026_020e3934();
    void func_ov026_020e4198();
    s32 func_ov026_020e4a28(s32 a1, s32 a2);
    s32 func_ov026_020e4c9c();
    void func_ov026_020e4f18();
    s32 func_ov026_020e4f90();
    void func_ov026_020e4600();
    s32 func_ov026_020e50e0(s32 a1);
    s32 func_ov026_020e54a8();
    void func_ov026_020e5570(s32 a1);
    void func_ov026_020e5660(s32 a1);
    void func_ov026_020e5ae0();
    virtual ~CMultiPlayTradeScene();
    virtual s32 Update();
    virtual s32 GetSceneId();
    virtual void SetMainBgControls();
    virtual void SetSubBgControls();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void func_ov026_020e4168();
    void func_ov026_020e4520();
    s32 func_ov026_020e5a1c(s32 a1);
    s32 func_ov026_020e5a38();
    void func_ov026_020e5a98();
    void func_ov026_020e5afc(s32 a1);
    void func_ov026_020e5458(s32 a1);
    void func_ov026_020e3774(s32 a1, s32 a2);
    s32 func_ov026_020e37c0(struct ResultCatches a1);
    void func_ov026_020e38c4(s32 a1);
    void func_ov026_020e3d54();
    void func_ov026_020e3e88();
    void func_ov026_020e3ffc();
    void func_ov026_020e4104();
    void func_ov026_020e4214();
    void func_ov026_020e4424();
    void func_ov026_020e4974();
    s32 func_ov026_020e5758(s32 a1, u32 a2);
    void func_ov026_020e5b24();
    s32 func_ov026_020e59e4(s32 a1);
    s32 func_ov026_020e5a00(s32 a1);

    /* 23c8 */ CMultiPlaySealInfo mUnk_23c8;
    /* 2480 */ s32 mUnk_2480;
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ s32 mUnk_248c[3];
    /* 2498 */ SelectFlags mUnk_2498;
    /* 24b8 */ struct CatchList mUnk_24b8;
    /* 24dc */ struct CatchList mUnk_24dc;
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ struct UnkS32x4 mUnk_2508[8];
    /* 2588 */ s32 mUnk_2588;
    /* 258c */ s32 mUnk_258c;
    /* 2590 */ s32 mUnk_2590;
    /* 2594 */ struct ObjFiles *mUnk_2594[8];
    /* 25b4 */ struct ObjFiles *mUnk_25b4[8];
    /* 25d4 */ s32 mUnk_25d4[30];
    /* 264c */ s32 mUnk_264c;
};

class CCommuCaptureScene : public CCaptureScene {
public:
    CCommuCaptureScene();
    virtual ~CCommuCaptureScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    virtual void SetContext();
    void SendOwnRecords();

    /* 18 */ class CCommuFieldUpper *mUnk_18;
    void ReceiveHostAndPlayerStates();
    void ReceiveRecordsAsHost();
    void ReceiveRecordsAsMember();
};

class CSkyScene : public CScene {
public:
    CSkyScene();
    void InitContext();
    s32 UpdateContext(class CSkyContext *a1, s32 a2);
    void DrawSkyGraphics();
    virtual ~CSkyScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ class CSkyState *mUnk_10;
    /* 14 */ class CSkyContext *mUnk_14;
};

class CFieldScene : public CScene {
public:
    CFieldScene();
    void InitData(struct Unk02113de0 *a1, s32 a2);
    s32 UpdateContext(CFieldContext *a1, CCommuDataManager *a2);
    void DrawFieldGraphics();
    virtual ~CFieldScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateBeforeVBlank();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    void func_ov002_020d1cec_inline(s32 a);

    /* 10 */ class CFieldState *mUnk_10;
    /* 14 */ class CFieldContext *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CCommuField : public CFieldScene {
public:
    CCommuField();
    virtual ~CCommuField();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank(s32 a1);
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
    /* 8 */ s32 mUnk_08;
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
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void CreatePokemonActor(s32 a1, s32 a2, PokeParam *a3);
    struct ActorData *FindOrLoadActorData(s32 a1, s32 a2);
    void CreateUiActor(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 GetSlotX(s32 a1);
    s32 GetSlotY(s32 a1);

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
    s32 UpdateContext(CSkyContext *a1, s32 a2);
    void DrawSkyGraphics();
    virtual ~CSkyGameScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ CSkyState *mUnk_10;
    /* 14 */ CSkyContext *mUnk_14;
};

class CStaffrollScene : public CScene {
public:
    CStaffrollScene();
    void InitContext();
    virtual ~CStaffrollScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 UpdateContext(CStaffrollContext *a1, s32 a2);
    void DrawSkyGraphics();

    /* 10 */ CSkyState *mUnk_10;
    /* 14 */ CStaffrollContext *mUnk_14;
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
    s32 PickRankPokemonIdWrapper(s32 a1, s32 a2);
    s32 PickPokemonIdWrapper(s32 a1);
    s32 FieldInit();

    /* 10 */ s32 mState;
    /* 14 */ s32 mAreaIndex;
    /* 18 */ s32 mPickedCount;
    /* 1c */ s32 mUnk_1c;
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
    virtual void UpdateAfterVBlank(s32 a1);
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
    s32 func_ov009_020d1218();
    s32 func_ov009_020d1764();
    void func_ov009_020d19b0();
    void func_ov009_020d1a44();
    void func_ov009_020d1d04();
    void func_ov009_020d2094();
    void func_ov009_020d219c();
    void func_ov009_020d26d0();
    virtual ~CDictionaryScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void func_ov009_020d0c64();
    void func_ov009_020d0ca8(s32 a1);
    void func_ov009_020d0e58(s32 a1);
    void func_ov009_020d29cc(s32 a1);
    void func_ov009_020d2a44();
    void func_ov009_020d2ae8(s32 a1, s32 a2, const char *a3, s32 a4, s32 a5);
    void func_ov009_020d0b1c(s32 a1, s32 a2);
    void func_ov009_020d0bdc(s32 a1, s32 a2);
    void func_ov009_020d168c();
    void func_ov009_020d1cc0();
    void func_ov009_020d1dbc();
    void func_ov009_020d2054();
    void func_ov009_020d2580();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ MenuManager mUnk_20;
    /* 23a8 */ s32 mUnk_23a8[16];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec[80];
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
    /* 2538 */ s32 mUnk_2538;
    /* 253c */ struct BgFiles mUnk_253c;
    /* 2594 */ s32 mUnk_2594;
    /* 2598 */ s32 mUnk_2598;
    /* 259c */ s32 mUnk_259c;
    /* 25a0 */ COBJText *mUnk_25a0;
    /* 25a4 */ s32 mUnk_25a4;
};

class CSubMap002Scene : public CScene {
public:
    CSubMap002Scene();
    void func_ov012_020d0e58();
    virtual ~CSubMap002Scene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ MenuManager mUnk_14;
    /* 239c */ struct ScreenCopy mUnk_239c;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458[7];
    /* 2474 */ SubMapMarkerScreen mUnk_2474;
    /* 2514 */ PokemonDetail mUnk_2514;
};

class CSubMap003Scene : public CScene {
public:
    CSubMap003Scene();
    void func_ov013_020d0e44();
    virtual ~CSubMap003Scene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ MenuManager mUnk_14;
    /* 239c */ struct ScreenCopy mUnk_239c;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458[7];
    /* 2474 */ SubMapMarkerScreen mUnk_2474;
    /* 2514 */ PokemonDetail mUnk_2514;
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
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
};

class CBossProduceScene : public CScene {
public:
    CBossProduceScene();
    virtual ~CBossProduceScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ MenuManager mUnk_28;
    /* 23b0 */ struct BgFiles mUnk_23b0;
};

class CWaterScene : public CScene {
public:
    CWaterScene();
    void InitContext();
    virtual ~CWaterScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 UpdateContext(CWaterContext *a1, s32 a2);
    void DrawWaterGraphics();

    /* 10 */ CWaterState *mUnk_10;
    /* 14 */ CWaterContext *mUnk_14;
};

class CPlayerSelectScene : public CScene, private CActorManage {
public:
    CPlayerSelectScene();
    void func_ov024_020d1030();
    virtual ~CPlayerSelectScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 func_ov024_020d0d18();
    s32 func_ov024_020d0eb8();
    void func_ov024_020d05a4();

    /* 24 */ CActorDataManage mUnk_24;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
};

class CDoubleScreenScene : public CScene {
public:
    CDoubleScreenScene();
    void InitContext();
    virtual ~CDoubleScreenScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 UpdateContext(CDoubleScreenContext *a1, s32 a2);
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
    virtual void PrintListRow(s32 a1, s32 a2);
    virtual void ShowSelectedQuestDetails();
    virtual void SetQuestMessageText();
    void CollectListedQuests();

    /* 2414 */ s32 *mListedQuestIds;
    /* 2418 */ s32 mQuestCount;
    /* 241c */ s32 mListedCount;
};

class CMultiPlayToFieldScene : public CScene {
public:
    CMultiPlayToFieldScene() {}
    virtual ~CMultiPlayToFieldScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ struct BgFiles mUnk_10;
    /* 68 */ s32 mUnk_68;
};

class CSaveBetweenChaptersScene : public CScene {
public:
    virtual ~CSaveBetweenChaptersScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class CDownloadMissionEndScene : public CScene {
public:
    CDownloadMissionEndScene() {}
    virtual ~CDownloadMissionEndScene() {}
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s16 mUnk_18;
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b[7];
    /* 0022 */ u8 mUnk_22;
    /* 0023 */ u8 mUnk_23;
    /* 0024 */ struct UnkU8x2 mUnk_24[500];
    /* 040c */ u8 mUnk_40c[0x1f][0x200];
    /* 420c */ u8 mUnk_420c[0x1f];
    /* 422b */ u8 pad_422b[0x1];
    /* 422c */ s32 mUnk_422c;
    /* 4230 */ u8 mUnk_4230[3];
    /* 4233 */ u8 pad_4233[0x1];
    /* 4234 */ s32 mUnk_4234;
    /* 4238 */ struct BgFiles mUnk_4238;
};

extern class CRenderer gRenderer;

void CreateSceneWithCaptureToFieldP(s32 sceneId);
s32 LoadOverlayAndGetHeapRange(s32 overlayId, void **heapStart, void **heapEnd, BOOL loadsWifiOverlay);
class CFieldCaptureLine;
