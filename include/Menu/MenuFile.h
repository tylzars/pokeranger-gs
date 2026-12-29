#pragma once

#include "System/unk_plain_types.h"
#include "Graphics/ObjFiles.h"
#include "Scene/Scene.h"
#include "Graphics/LargeBmpMap.h"
#include "Menu/ScreenCopy.h"
#include "Message/MessageFiles.h"
#include "Message/TextFont.h"
#include "System/types.h"

struct MenuChunk;
struct ScreenCopy;
struct ScrollList;
class SoundManager;
class CSingleDigitCounter;
class CDoubleDigitCounter;
class CTripleDigitCounter;
struct CMultiPlayPartnerInfo;

// Start of a menu file, before its chunks
struct MenuFileHeader {
    /* 00 */ u32 mTag;
    /* 04 */ u32 mChunkCount;
};

struct MenuChunk {
    /* 0 */ s32 mTag;
    /* 4 */ s32 mSize;
    /* 8 */ u8 mData[0x4];
};

// ScrollList::Move direction
#define SCROLL_LIST_UP 0
#define SCROLL_LIST_DOWN 2
struct ScrollList {
    ScrollList();
    ~ScrollList();
    void Reset(s32 itemCount);
    void SetButtonAnimations(s32 upPressedAnim, s32 upAnim, s32 upDisabledAnim, s32 downPressedAnim, s32 downAnim,
                             s32 downDisabledAnim);
    void Update();
    void Move(s32 direction, s32 frames, s32 movesCursor);
    void RequestRowRedraw(s32 rowSlot, s32 item);
    struct Vec2 *GetRowToRedraw();
    s32 GetSelectedIndex();
    s32 TakeCopyIndex();
    void SetScrollAndRow(s32 scroll, s32 row);
    s32 GetScroll();
    s32 GetRow();
    void Init(class MenuManager *manager, s32 visibleRowCount, s32 itemCount, s32 maxDragRows, s32 x, s32 y, s32 width,
              s32 height, s32 upButtonId, s32 downButtonId, s32 barButtonId, s32 cursorId, s32 listBg);

    /* 00 */ class MenuManager *mManager;
    /* 04 */ s32 mScroll;
    /* 08 */ s32 mRow;
    /* 0c */ s32 mCursorHomeY;
    /* 10 */ s32 mX;
    /* 14 */ s32 mY;
    /* 18 */ s32 mWidth;
    /* 1c */ s32 mHeight;
    /* 20 */ s32 mVisibleRowCount;
    /* 24 */ s32 mItemCount;
    /* 28 */ s32 mMaxDragRows;
    /* 2c */ s32 mListBg;
    /* 30 */ s32 mBarY;
    /* 34 */ s32 mBarYPerRow;
    /* 38 */ s32 mBarMinY;
    /* 3c */ s32 mBarMaxY;
    /* 40 */ s32 mBarGrabOffsetY;
    /* 44 */ s32 mUpButtonId;
    /* 48 */ s32 mDownButtonId;
    /* 4c */ s32 mBarButtonId;
    /* 50 */ s32 mCursorId;
    /* 54 */ s32 mUpPressedAnim;
    /* 58 */ s32 mUpAnim;
    /* 5c */ s32 mUpDisabledAnim;
    /* 60 */ s32 mDownPressedAnim;
    /* 64 */ s32 mDownAnim;
    /* 68 */ s32 mDownDisabledAnim;
    /* 6c */ s32 pad_6c[2];
    /* 74 */ BOOL mEnabled;
// cleared while the list is being positioned
    /* 78 */ BOOL mSoundEnabled;
    /* 7c */ struct Vec2 mRowsToRedraw[16];
    /* fc */ s32 mPendingCopyIndex;
};

// CMultiPlayMenuScene::mFadeColor
#define MENU_FADE_BLACK 1
#define MENU_FADE_WHITE 2
// CMultiPlayMenuScene::mLinkLevelSource
#define LINK_LEVEL_SOURCE_COMMU 0
#define LINK_LEVEL_SOURCE_WM 1
#define LINK_LEVEL_SOURCE_WIFI 2
#define LINK_LEVEL_SOURCE_SCENE 3
#define LINK_LEVEL_SOURCE_NONE 5
// CMultiPlayMenuScene.mNextSceneId: reset the game instead of changing the scene
#define MULTI_PLAY_NEXT_RESET (-2)
class CMultiPlayMenuScene : public CScene {
public:
    void StopSeq(s32 fadeFrames);
    void LoadSoundGroup(s32 groupId);
    void StartFadeIn();
    void StartFadeOut();
    CMultiPlayMenuScene(BOOL usesFade);
    virtual ~CMultiPlayMenuScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual void OnPromptEvent(s32 event);
    virtual void SetGraphicsModes();
    virtual void SetupVram();
    virtual void SetMainBgControls();
    virtual void SetSubBgControls();
    virtual void SetDisplaySwap();
    virtual void SetBgPriorities();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    virtual void OnFirstUpdate();
    virtual s32 GetSceneLinkLevel();
    virtual void RequestScene(s32 nextSceneId);
    void InitRangerNetLabels();
    void ClearLinkLevelButton();
    void StartSeqIfStopped(s32 groupId, s32 seqIndex);
    BOOL IsSeqPlaying(s32 seqIndex);
    void StartSeqArc(s32 seqArcIndex);
    void StopSeqArc(s32 seqArcIndex);
    BOOL IsFading();
    void ResetGame(s32 nextSceneId);
    void SetLinkLevelButton(s32 screen, s32 buttonId, s32 source);
    BOOL IsSceneChangeRequested();
    BOOL IsResourceLoaded();

    /* 0010 */ MenuManager mMenuManager;
    /* 2398 */ class MessageFiles *mMessages;
    /* 239c */ SoundManager *mSoundManager;
    /* 23a0 */ s32 mNextSceneId;
    /* 23a4 */ BOOL mIsClosing;
    /* 23a8 */ BOOL mIsResourceLoaded;
    /* 23ac */ s32 mLinkLevelScreen;
    /* 23b0 */ s32 mLinkLevelButtonId;
    /* 23b4 */ s32 mLinkLevelSource;
    /* 23b8 */ BOOL mUsesFade;
    /* 23bc */ s32 mFadeColor;
    /* 23c0 */ BOOL mIsStarted;
};

class CMultiPlayScrollMenuScene : public CMultiPlayMenuScene {
public:
    CMultiPlayScrollMenuScene(s32 priorityLayout);
    virtual ~CMultiPlayScrollMenuScene();
    virtual void SetBgPriorities();
    virtual void OnFirstUpdate();
    virtual void RequestScene(s32 nextSceneId);

    /* 23c4 */ s32 mPriorityLayout;
};

struct ObjFiles;

struct PartnerInfoIconFiles {
    /* 00 */ struct ObjFiles *mCurrentImageFiles;
    /* 04 */ struct ObjFiles *mSelectedImageFiles;
    /* 08 */ struct ObjFiles *mCurrentAssistFiles;
    /* 0c */ struct ObjFiles *mSelectedAssistFiles;
    /* 10 */ struct ObjFiles *mCurrentFieldMoveFiles;
    /* 14 */ struct ObjFiles *mSelectedFieldMoveFiles;
};

struct CMultiPlayPartnerInfo {
    CMultiPlayPartnerInfo();
    virtual ~CMultiPlayPartnerInfo();
    void ShowPartners(BOOL showsSelected, s32 pokemonId);
    void HideSelectedImages();
    void HighlightRow(s32 row);
    void DrawLevelGauge(s32 row, s32 level, s32 pendingLevel);
    void Init(class MenuManager *menuManager, s32 isLevelUp);
    void InitTextBoxes();
    void LoadImages();
    s32 GetCurrentThirdValue();
    s32 GetMessageIndex(s32 pokemonId);
    void PrintHeadings();
    void Release();
    void ShowLevels(s32 pokemonId, s32 firstLevel, s32 secondLevel, s32 thirdLevel);

    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class MessageFiles *mMessages;
    /* 0c */ struct PartnerInfoIconFiles mIcons;
    /* 24 */ class CSingleDigitCounter *mLevelCounters[3];
    /* 30 */ class CTripleDigitCounter *mThirdValueCounter;
    /* 34 */ class CTripleDigitCounter *mSecondTimeCounter;
};

// CMultiPlayPartnerSelectScene::mViewKind
#define PARTNER_VIEW_LIST 0
#define PARTNER_VIEW_GROUP 1
#define PARTNER_VIEW_FIELD_MOVE 2
#define PARTNER_VIEW_ASSIST 3
#define PARTNER_VIEW_CHOSEN 4
#define PARTNER_VIEW_NONE 6
// rect index of CMultiPlayPartnerSelectScene (mTouchRects, mCursorIndex)
#define PARTNER_RECT_NONE 0x1f
class CMultiPlayPartnerSelectScene : public CMultiPlayScrollMenuScene {
public:
    CMultiPlayPartnerSelectScene();
    void InitListState();
    virtual ~CMultiPlayPartnerSelectScene();
    virtual s32 Update();
    virtual s32 GetSceneId();
    virtual void SetVisiblePlanes();
    virtual void LoadMenuResource();
    virtual void ReleaseMenuResource();
    virtual void UpdateMenu();
    void InitTextBoxes();
    BOOL UpdateKeyInput();
    void RedrawRows();
    void HideKindCells();
    void ClearCellName();
    void MoveGroupCursor(s32 rectIndex);
    void StorePartnerThirdValue();
    void RefreshSelection();
    void RequestInfoRedraw();
    void RefreshChoiceButtons();
    void ClearView();
    void SetListShown(BOOL isShown);
    void SetVisibleCellCursor(s32 cursorKind);
    void SetViewIcon(s32 viewKind);
    void PrintViewTitle(s32 viewKind);
    s32 GetPressedTabView();
    void ShowGroupCells();
    void HideGroupCells();
    void ClearGroupNames();
    void ShowAssistCells();
    void ShowFieldMoveCells();
    void InitTouchRects();
    s32 GetTouchedRect();
    BOOL OnButtonPressed(s32 buttonId);
    void SelectRect(s32 rectIndex);
    void BuildList(s32 filterValue);
    void DrawRow(s32 row, s32 listIndex);
    BOOL SetView(s32 viewKind);
    void DrawView(s32 viewKind);
    void SetViewTabs(s32 viewKind);
    void MoveKindCursor(s32 rectIndex);
    s32 DrawLevelMark(u16 x, u16 y, BOOL hasFirst, BOOL hasSecond, BOOL hasThird);

    /* 23c8 */ struct ScreenCopy mScreenCopy;
    /* 23dc */ s32 mSelectedIndex;
    /* 23e0 */ s32 *mListedPokemonIds;
    /* 23e4 */ s32 mEntryCount;
    /* 23e8 */ s32 mListedCount;
    /* 23ec */ BOOL mIsListShown;
    /* 23f0 */ s32 mFilterValue;
    /* 23f4 */ s32 mListedViewKind;
    /* 23f8 */ s32 mRestoreScroll;
    /* 23fc */ s32 mRestoreRow;
    /* 2400 */ s32 mViewKind;
    /* 2404 */ struct RectS32 mTouchRects[30];
    /* 25e4 */ s32 mCursorIndex;
    /* 25e8 */ s32 mChosenTimer;
    /* 25ec */ BOOL mKeepsViewTabs;
    /* 25f0 */ BOOL mCanChoose;
    /* 25f4 */ struct CMultiPlayPartnerInfo mPartnerInfo;
    /* 262c */ BOOL mNeedsPageRedraw;
    /* 2630 */ BOOL mSkipsRowRedraw;
    /* 2634 */ BOOL mNeedsInfoRedraw;
    /* 2638 */ BOOL mShowsSelected;
};

// CQuestScene::mState
#define QUEST_SCENE_STATE_FADE_IN -1
#define QUEST_SCENE_STATE_INPUT 0
#define QUEST_SCENE_STATE_FADE_OUT 5
// CQuestScene::mListKind
#define QUEST_LIST_ALL 0
#define QUEST_LIST_ONGOING 1
#define QUEST_LIST_DONE 2
class CQuestScene : public CScene {
public:
    CQuestScene();
    void RequestListRebuild();
    void RebuildList();
    void DrawRow(s32 row, s32 listIndex);
    void BuildList(s32 listKind);
    void ShowQuest(s32 quest);
    void SelectQuest(s32 quest);
    void ReloadQuest();
    void PrintQuestDetails();
    virtual ~CQuestScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void UpdateScrollRows();
    void ShowListKind(s32 listKind);
    void ClearQuestDetails();
    void DrawRegion();

    /* 0010 */ s32 mState;
    /* 0014 */ s32 mListKind;
    /* 0018 */ MenuManager mMenuManager;
    /* 23a0 */ s32 mListedQuests[60];
    /* 2490 */ s32 mListedCount;
    /* 2494 */ s32 mOngoingCount;
    /* 2498 */ s32 mDoneCount;
    /* 249c */ s32 mSelectedQuest;
    /* 24a0 */ s32 mDrawnRegionNumber;
    /* 24a4 */ s32 mRegionNumber;
    /* 24a8 */ ObjFiles *mIconFiles;
    /* 24ac */ BOOL mIsQuestReloadPending;
    /* 24b0 */ BOOL mNeedsListRebuild;
};

struct BgFileSet {
    BgFileSet();
    ~BgFileSet();
    void Reset();
    void Load(s32 screen, s32 bgNumber, s32 screenFileId, s32 charFileId, s32 paletteFileId);
    BOOL AdvanceLoads();

    /* 000 */ struct BgFiles mFiles[4];
// sets whose files are still loading
    /* 160 */ BOOL mPendingLoads[4];
    /* 170 */ s32 mSearchStartIndex;
    /* 174 */ s32 mLoadedCharFileId;
    /* 178 */ s32 mLoadedScreenFileId;
    /* 17c */ s32 mLoadedPaletteFileId;
};

#include "System/types.h"

extern s32 gLocalizedObjSourceIds[];
extern s32 gLocalizedBgSourceIds[];

s32 GetLocalizedBgFileId(s32 fileId);
s32 GetLocalizedObjFileId(s32 fileId);

class MenuManager;
struct PaletteFiles;

extern struct PaletteFiles gPaletteFiles;

extern s32 gQuestMarkerPositions[];
