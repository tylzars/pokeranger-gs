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
struct Unk0201620cY;
struct Unk02016538;
struct ObjFiles;
struct Unk02046dac;
struct CommuChunkTransfer;
struct Unk02062474;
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
struct Unkov026_020d099cA;
struct TwoButtonPrompt;
struct PlayerSexes;
class CDemoState;
class CSignMemoInputState;

class CDoubleScreenContext;
struct Unk02046dac {
    /* 0 */ s32 mUnk_00[4];
};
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
    BOOL SetListKind(s32 a1, s32 a2);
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
    void AddPictureLabel(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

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
    BOOL SelectRow(s32 a1, s32 a2, s32 a3);
    BOOL UpdateRowTouch();
    void ClearSelectedRow();
    void ResetSelection();
    void SavePointsAndLevels();
    void SetRowButtonsVisible(s32 a1, s32 a2, s32 a3);
    void RefreshBottomButtons();
    void SetCursor(s32 a1, s32 a2);
    void PressCursorButton(s32 a1);
    BOOL OnBottomButtonPressed(s32 a1);
    void UpdateButtonAnims();
    s32 GetTouchedHiddenButton();
    void SetCursorShape(s32 a1);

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
    s32 func_ov026_020dafbc(s32 a1);
    s32 func_ov026_020dadc0();
};

class CMultiPlayQuestSelectScene : public CMultiPlayScrollMenuScene {
public:
    CMultiPlayQuestSelectScene();
    void func_ov026_020db6a4();
    virtual ~CMultiPlayQuestSelectScene();
    virtual void SetMainBgControls();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void UpdateMenu();
    virtual s32 func_v28();
    virtual void func_v29() = 0;
    virtual void func_v30() = 0;
    virtual void func_v31() = 0;
    virtual void func_v32(s32 a1, s32 a2) = 0;
    virtual void func_v33() = 0;
    virtual s32 func_v34();
    virtual s32 func_v35();
    virtual void func_v36() = 0;
    void func_ov026_020db554();
    void func_ov026_020db858(s32 a1);
    s32 func_ov026_020dbbc0(s32 a1);
    void func_ov026_020dbc54(s32 a1, s32 a2);
    void func_ov026_020dbcc0(s32 a1, s32 a2);
    void DiscardRowsToRedraw();

    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ struct ScreenCopy mUnk_23d0;
    /* 23e4 */ CDoubleDigitCounter mUnk_23e4;
    /* 23fc */ CDoubleDigitCounter mUnk_23fc;
};

struct UnkStruct_020dc1ecB : public CommuHost {
    UnkStruct_020dc1ecB() {
        ConstructCommuHost(this);
    }
};

class CMultiPlayQuestSelectMemberScene : public CMultiPlayQuestSelectScene {
public:
    CMultiPlayQuestSelectMemberScene();
    virtual ~CMultiPlayQuestSelectMemberScene();
    virtual s32 GetSceneId();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void UpdateMenu();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32(s32 a1, s32 a2);
    virtual void func_v33();
    virtual s32 func_v34();
    virtual void func_v36();
    void func_ov026_020dbaac();
    void func_ov026_020dc6d0(s32 a1);
    void func_ov026_020dcaec();
    void func_ov026_020dc3b0(struct CommuHost *a1);

    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ UnkStruct_020dc1ecB mUnk_2420[14];
    /* 2642 */ UnkStruct_020dc1ecB mUnk_2642;
    /* 2669 */ u8 pad_2669[0x3];
    /* 266c */ s32 mUnk_266c;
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

struct PlayerSexes {
    /* 0 */ struct Unk02046dac mUnk_00;
};

struct UnkStruct_020dfbb0B : public PlayerSexes {
    UnkStruct_020dfbb0B() {
        ConstructPlayerSexes(this);
    }
};

class CMultiPlayQuestStartScene : public CMultiPlayTransmissionMenuScene {
public:
    CMultiPlayQuestStartScene();
    void func_ov026_020dce70(s32 a1);
    void func_ov026_020dce88(s32 a1);
    void func_ov026_020dcec8(struct PlayerSexes a1);
    void func_ov026_020dcee8(s32 a1, s32 a2, s32 a3);
    void func_ov026_020ddc28(s32 a1);
    void func_ov026_020ddc3c(char *a1, s32 a2, s32 a3, s32 a4);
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

    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4[4];
    /* 23e4 */ s32 mUnk_23e4[1];
    /* 23e8 */ s32 mUnk_23e8[2];
    /* 23f0 */ s32 mUnk_23f0[3];
    /* 23fc */ s32 mUnk_23fc[4];
    /* 240c */ UnkStruct_020dfbb0B mUnk_240c;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ u8 mUnk_2420;
    /* 2421 */ u8 pad_2421[0x1];
    /* 2422 */ u16 mUnk_2422;
    /* 2424 */ u16 mUnk_2424;
    /* 2426 */ u8 pad_2426[0x2];
    /* 2428 */ CAnimatedTimeCounter *mUnk_2428;
    /* 242c */ struct Camera mUnk_242c;
    /* 2440 */ CActorDataManage mUnk_2440;
    /* 2478 */ CActor *mUnk_2478[4];
    /* 2488 */ struct ObjFiles *mUnk_2488;
    /* 248c */ s32 mUnk_248c;
};

struct Unkov026_020de35cX {
    struct Vec2 mUnk_00[8];
};

class CMultiPlayCaptureInfo {
public:
    void func_ov026_020debf0();
    void func_ov026_020dec38(s32 a1, s32 a2);
    void func_ov026_020de274(MenuManager *a1, s32 a2);
    void func_ov026_020de3ec();
    s32 func_ov026_020de4c0();
    void func_ov026_020de60c();
    void func_ov026_020de66c();
    void func_ov026_020de84c();
    s32 func_ov026_020deb50();
    CMultiPlayCaptureInfo();
    virtual ~CMultiPlayCaptureInfo();
    void func_ov026_020de3d0();
    void func_ov026_020de358();
    void func_ov026_020de35c(struct Unkov026_020de35cX a1);
    void func_ov026_020de398(s32 a1);
    void func_ov026_020de3ac(s32 a1);
    s32 func_ov026_020de3b4();

    /* 04 */ class MenuManager *mUnk_04;
    /* 08 */ class MessageFiles *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov026_020de35cX mUnk_1c;
    /* 5c */ struct Vec2 mUnk_5c;
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct ObjFiles *mUnk_68[9];
    /* 8c */ struct ObjFiles *mUnk_8c[9];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

class CMultiPlayQuestExperience {
public:
    void func_ov026_020defc4();
    void func_ov026_020df794(s32 a1, s32 a2);
    s32 func_ov026_020df074();
    void func_ov026_020df208();
    void func_ov026_020df284();
    s32 func_ov026_020df6a0();
    void func_ov026_020df740();
    void func_ov026_020df870();
    void func_ov026_020df88c();
    void func_ov026_020df89c();
    void func_ov026_020df8b0();
    void func_ov026_020dfa80(s32 a1);
    CMultiPlayQuestExperience();
    virtual ~CMultiPlayQuestExperience();
    void func_ov026_020df618();
    void func_ov026_020df8d8(s32 a1);
    void func_ov026_020df91c(s32 a1, s32 a2, s32 a3);
    void func_ov026_020dfb2c(s32 a1);
    void func_ov026_020ded98(class CMultiPlayMenuScene *a1, MenuManager *a2, s32 a3);
    void func_ov026_020df2a4();
    void func_ov026_020df2e4();
    void func_ov026_020df3c4();
    void func_ov026_020df464();
    void func_ov026_020df85c(s32 a1);

    /* 04 */ class CMultiPlayMenuScene *mUnk_04;
    /* 08 */ class MenuManager *mUnk_08;
    /* 0c */ class MessageFiles *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ class CDoubleDigitCounter *mUnk_18;
    /* 1c */ class CQuadrupleDigitCounter *mUnk_1c;
    /* 20 */ CDoubleDigitCounter *mUnk_20;
    /* 24 */ CDoubleDigitCounter *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
};

class CMultiPlayQuestFailureScene : public CMultiPlayMenuScene {
public:
    CMultiPlayQuestFailureScene();
    void func_ov026_020dfdd8(s32 a1);
    void func_ov026_020e0330();
    void func_ov026_020e0d40(s32 a1);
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
    void func_ov026_020dfdc0(s32 a1);
    void func_ov026_020dfe38(s32 a1);
    void func_ov026_020dfe18(struct PlayerSexes a1);

    /* 23c4 */ MenuManager *mUnk_23c4;
    /* 23c8 */ CMultiPlayQuestExperience mUnk_23c8;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c[4];
    /* 246c */ s32 mUnk_246c[1];
    /* 2470 */ s32 mUnk_2470[2];
    /* 2478 */ s32 mUnk_2478[3];
    /* 2484 */ s32 mUnk_2484[4];
    /* 2494 */ UnkStruct_020dfbb0B mUnk_2494;
    /* 24a4 */ struct Camera mUnk_24a4;
    /* 24b8 */ CActorDataManage mUnk_24b8;
    /* 24f0 */ CActor *mUnk_24f0[4];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 mUnk_2508;
};

class CMultiPlayQuestResultScene : public CMultiPlayMenuScene {
public:
    CMultiPlayQuestResultScene();
    void func_ov026_020e0f3c(s32 a1, s32 a2);
    void func_ov026_020de274(struct Unk0201620cY *a1, s32 a2);
    void func_ov026_020de3ec();
    s32 func_ov026_020de4c0();
    void func_ov026_020de60c();
    void func_ov026_020de66c();
    void func_ov026_020de84c();
    s32 func_ov026_020df074();
    void func_ov026_020df208();
    void func_ov026_020df284();
    s32 func_ov026_020df6a0();
    void func_ov026_020df740();
    void func_ov026_020df870();
    void func_ov026_020df88c();
    void func_ov026_020df89c();
    void func_ov026_020df8b0();
    void func_ov026_020dfa80(s32 a1);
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
    /* 23cc */ UnkStruct_020dfbb0B mUnk_23cc;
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
    struct Vec2 *func_ov026_020e2d64();
    s32 func_ov026_020e2da8();
    void func_ov026_020e2d60();
    void func_ov026_020e2d6c(struct Unkov026_020de35cX a1);

    /* 004 */ MenuManager *mUnk_04;
    /* 008 */ class MessageFiles *mUnk_08;
    /* 00c */ struct ScreenCopy mUnk_0c;
    /* 020 */ struct Unkov026_020de35cX mUnk_20;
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
    s32 func_ov026_020e37c0(struct Unkov026_020de35cX a1);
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
    /* 2498 */ s32 mUnk_2498[8];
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

    /* 10 */ s32 mUnk_10;
};

class CCommuAreaChangeScene : public CScene {
public:
    CCommuAreaChangeScene();
    virtual ~CCommuAreaChangeScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    s32 func_ov005_020d0f64(s32 a1, s32 a2);
    s32 func_ov005_020d0f78(s32 a1);
    s32 FieldInit();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct MapPlacementData mUnk_24;
    /* 48 */ struct CommuChunkTransfer mUnk_48;
};

class CCommuErrorMessageScene : public CScene {
public:
    CCommuErrorMessageScene();
    void func_ov006_020d0448();
    virtual ~CCommuErrorMessageScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();

    /* 10 */ s32 mUnk_10;
    /* 14 */ struct BgFiles mUnk_14;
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
    virtual s32 func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32(s32 a1, s32 a2);
    virtual void func_v33();
    virtual void func_v36();
    void func_ov026_020dc144();

    /* 2414 */ s32 *mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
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
