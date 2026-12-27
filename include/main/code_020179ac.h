#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "ov027/code_020df994.h"
#include "main/code_0201ab68.h"

struct Unk01ff8050B;
struct Unk02016538;
struct Unk02016e8c;
struct MenuChunk;
struct ScreenCopy;
struct Unk0201b7f8;
struct ScrollList;
struct Unk020a1e78;
class SoundManager;
struct Unk020bd31c;
class CSingleDigitCounter;
class CDoubleDigitCounter;
class CTripleDigitCounter;
struct CMultiPlayPartnerInfo;
struct Unkov026_020de274;
struct Unk02057ec8E;
struct Unkov026_020e1f38;
struct Unkov027_020dec64C;
struct Unkov027_020e24ec;
struct Unkov027_020e2664;
struct Unkov027_020e348c;
struct Unkov027_020e8294;
struct Unkov027_020e8de0;

struct Unk02016e8c {
    /* 0 */ class CMenu *mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

struct Unkov027_020dec64C {
    /* 0000 */ u8 pad_00[0xe9c];
    /* 0e9c */ struct Unk02016e8c mUnk_e9c[1];
    /* 1f10 */ class CMenu *mUnk_1f10;
    /* 1f14 */ u8 pad_1f14[0x90];
    /* 1fa4 */ struct Unk0201b7f8 *mUnk_1fa4;
    /* 1fa8 */ u8 pad_1fa8[0x20];
    /* 1fc8 */ struct Unk020bd31c *mUnk_1fc8;
    /* 1fcc */ SoundManager *mUnk_1fcc;
    /* 1fd0 */ s32 mUnk_1fd0;
    /* 1fd4 */ u8 pad_1fd4[0x18];
    /* 1fec */ s32 mUnk_1fec;
    /* 1ff0 */ u8 pad_1ff0[0x4];
    /* 1ff4 */ s32 mUnk_1ff4;
    /* 1ff8 */ s32 mUnk_1ff8;
    /* 1ffc */ s32 mUnk_1ffc;
    /* 2000 */ struct Deque mUnk_2000;
};

struct Unkov026_020de274 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02016538 *mUnk_04;
    /* 08 */ struct Unk020bd31c *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Vec2 mUnk_1c[8];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68[6];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x8];
    /* 8c */ s32 mUnk_8c[9];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

struct Unkov026_020e1f38 {
    /* 0000 */ u8 pad_00[0x3c];
    /* 003c */ Mover mUnk_3c;
    /* 007c */ s32 mUnk_7c;
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ u8 pad_88[0x24];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ u16 mUnk_b0;
    /* 00b2 */ u8 pad_b2[0x2];
    /* 00b4 */ s32 mUnk_b4;
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 mUnk_bc;
    /* 00c0 */ u8 pad_c0[0x8];
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x4];
    /* 00d0 */ s32 mUnk_d0;
    /* 00d4 */ struct Unk02057ec8E mUnk_d4;
    /* 0160 */ u8 pad_160[0x78];
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x4];
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ s32 mUnk_1fc;
    /* 0200 */ s32 mUnk_200;
    /* 0204 */ u8 pad_204[0x148];
    /* 034c */ struct Unkov027_020dec64C mUnk_34c;
    /* 2364 */ struct Unkov027_020e24ec *mUnk_2364;
    /* 2368 */ s32 mUnk_2368;
    /* 236c */ s32 mUnk_236c;
    /* 2370 */ s32 mUnk_2370;
    /* 2374 */ s32 mUnk_2374;
    /* 2378 */ struct Unkov027_020e2664 *mUnk_2378;
    /* 237c */ struct Unkov027_020e348c *mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ struct Unkov027_020e24ec *mUnk_2384;
    /* 2388 */ struct Unkov027_020e8294 *mUnk_2388;
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ struct Unkov027_020e8de0 *mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ struct Unk01ff8050B **mUnk_23a8[7];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4;
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ u8 pad_23f0[0x10];
    /* 2400 */ struct Unkov026_020de274 mUnk_2400;
};

struct Unk02016538 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38 mUnk_74;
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
    void Reset(s32 a1);
    void SetButtonAnimations(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void Update();
    void Move(s32 a1, s32 a2, s32 a3);
    void RequestRowRedraw(s32 a1, s32 a2);
    struct Vec2 *GetRowToRedraw();
    s32 GetSelectedIndex();
    s32 TakeCopyIndex();
    void SetScrollAndRow(s32 a1, s32 a2);
    s32 GetScroll();
    s32 GetRow();
    void Init(class MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11,
              s32 a12, s32 a13);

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
class CMultiPlayMenuScene : public CScene {
public:
    void StopSeq(s32 a);
    void LoadSoundGroup(s32 a1);
    void StartFadeIn();
    void StartFadeOut();
    CMultiPlayMenuScene(s32 a1);
    virtual ~CMultiPlayMenuScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual void OnPromptEvent(s32 a1);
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
    virtual void RequestScene(s32 a1);
    void InitRangerNetLabels();
    void ClearLinkLevelButton();
    void StartSeqIfStopped(s32 a1, s32 a2);
    BOOL IsSeqPlaying(s32 a1);
    void StartSeqArc(s32 a1);
    void StopSeqArc(s32 a1);
    BOOL IsFading();
    void ResetGame(s32 a1);
    void SetLinkLevelButton(s32 a1, s32 a2, s32 a3);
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
    CMultiPlayScrollMenuScene(s32 a1);
    virtual ~CMultiPlayScrollMenuScene();
    virtual void SetBgPriorities();
    virtual void OnFirstUpdate();
    virtual void RequestScene(s32 a1);

    /* 23c4 */ s32 mPriorityLayout;
};

struct ObjFiles;

struct CMultiPlayPartnerInfo {
    CMultiPlayPartnerInfo();
    virtual ~CMultiPlayPartnerInfo();
    void ShowPartners(s32 a1, s32 a2);
    void HideSelectedImages();
    void HighlightRow(s32 a1);
    void DrawLevelGauge(s32 a1, s32 a2, s32 a3);
    void Init(class MenuManager *a1, s32 a2);
    void InitTextBoxes();
    void LoadImages();
    s32 GetCurrentThirdValue();
    s32 GetMessageIndex(s32 a1);
    void PrintHeadings();
    void Release();
    void ShowLevels(s32 a1, s32 a2, s32 a3, s32 a4);

    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class MessageFiles *mMessages;
    /* 0c */ struct ObjFiles *mCurrentImageFiles;
    /* 10 */ struct ObjFiles *mSelectedImageFiles;
    /* 14 */ struct ObjFiles *mCurrentAssistFiles;
    /* 18 */ struct ObjFiles *mSelectedAssistFiles;
    /* 1c */ struct ObjFiles *mCurrentFieldMoveFiles;
    /* 20 */ struct ObjFiles *mSelectedFieldMoveFiles;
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
    void MoveGroupCursor(s32 a1);
    void StorePartnerThirdValue();
    void RefreshSelection();
    void RequestInfoRedraw();
    void RefreshChoiceButtons();
    void ClearView();
    void SetListShown(s32 a1);
    void SetVisibleCellCursor(s32 a1);
    void SetViewIcon(s32 a1);
    void PrintViewTitle(s32 a1);
    s32 GetPressedTabView();
    void ShowGroupCells();
    void HideGroupCells();
    void ClearGroupNames();
    void ShowAssistCells();
    void ShowFieldMoveCells();
    void InitTouchRects();
    s32 GetTouchedRect();
    BOOL OnButtonPressed(s32 a1);
    void SelectRect(s32 a1);
    void BuildList(s32 a1);
    void DrawRow(s32 a1, s32 a2);
    BOOL SetView(s32 a1);
    void DrawView(s32 a1);
    void SetViewTabs(s32 a1);
    void MoveKindCursor(s32 a1);
    s32 DrawLevelMark(u16 a1, u16 a2, s32 a3, s32 a4, s32 a5);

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
    /* 2404 */ struct UnkS32x4 mTouchRects[30];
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
    void DrawRow(s32 a1, s32 a2);
    void BuildList(s32 a1);
    void ShowQuest(s32 a1);
    void SelectQuest(s32 a1);
    void ReloadQuest();
    void PrintQuestDetails();
    virtual ~CQuestScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void UpdateScrollRows();
    void ShowListKind(s32 a1);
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
    void Load(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    BOOL AdvanceLoads();

    /* 000 */ struct BgFiles mFiles[4];
// sets whose files are still loading
    /* 160 */ BOOL mPendingLoads[4];
    /* 170 */ s32 mSearchStartIndex;
    /* 174 */ s32 mLoadedCharFileId;
    /* 178 */ s32 mLoadedScreenFileId;
    /* 17c */ s32 mLoadedPaletteFileId;
};
