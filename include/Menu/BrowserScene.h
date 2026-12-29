#pragma once

#include "Scene/Scene.h"
#include "Graphics/LargeBmpMap.h"
#include "Menu/PartyList.h"
#include "System/types.h"

// CBrowserScene.mViewKind and mListedViewKind
#define BROWSER_VIEW_LIST 0
#define BROWSER_VIEW_GROUP 1
#define BROWSER_VIEW_ASSIST 2
#define BROWSER_VIEW_FIELD_MOVE 3
// CBrowserScene.mState
#define BROWSER_SCENE_STATE_FADE_IN -1
#define BROWSER_SCENE_STATE_INPUT 0
// The buttons of menu 0 of CBrowserScene; the first four have the values of the views
#define BROWSER_BUTTON_VIEW_LIST 0
#define BROWSER_BUTTON_VIEW_GROUP 1
#define BROWSER_BUTTON_VIEW_ASSIST 2
#define BROWSER_BUTTON_VIEW_FIELD_MOVE 3
#define BROWSER_BUTTON_VIEW_ICON 4
#define BROWSER_BUTTON_CLOSE 5
#define BROWSER_BUTTON_CONFIRM 0xa
#define BROWSER_SCENE_STATE_FADE_OUT 5
class CBrowserScene : public CScene {
public:
    CBrowserScene();
    virtual ~CBrowserScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    BOOL UpdateGroupView();
    BOOL UpdateAssistView();
    BOOL UpdateFieldMoveView();
    BOOL MoveCellCursor();
    BOOL TryOpenMap();
    void PrintCompleteCount();
    s32 DrawRow(s32 row, s32 index);
    s32 LookupShownNumber(s32 pokemonId);
    void RedrawRows();
    void BuildList(s32 viewKind);
    void SetupView();
    void DrawViewText();
    void RefreshMapButton();
    void SetupGroupView();
    void BuildFullList(s32 unused);
    void BuildGroupList(s32 group);
    void BuildAssistList(s32 assistKind);
    void BuildFieldMoveList(s32 fieldMoveKind);
    BOOL UpdateListView();
    void DrawListViewText();
    void DrawFieldMoveViewText();
    void SetupListView();
    void DrawAssistViewText();
    void DrawGroupViewText();
    void SetupAssistView();
    void SetupFieldMoveView();

    /* 0010 */ s32 mState;
    /* 0014 */ s32 mListedViewKind;
    /* 0018 */ s32 mFilterValue;
    /* 001c */ s32 mViewKind;
    /* 0020 */ s32 mCursorIndex;
    /* 0024 */ s32 mPrevCursorIndex;
    /* 0028 */ s32 mChosenTimer;
    /* 002c */ MenuManager mMenuManager;
    /* 23b4 */ s32 mListedPokemonIds[500];
    /* 2b84 */ s32 mEntryCount;
    /* 2b88 */ s32 mListedCount;
    /* 2b8c */ s32 mShownCount;
// Never read.
    /* 2b90 */ s32 mFirstPokemonId;
    /* 2b94 */ s32 mCompleteCount;
    /* 2b98 */ PokemonDetail mPokemonDetail;
    /* 2bd0 */ BOOL mCanOpenMap;
    /* 2bd4 */ s32 mNextSceneId;
    /* 2bd8 */ BOOL mNeedsViewDraw;
};

// BrowserEntry.mState, also PokemonDetail.mBrowserState: how much the Browser knows of a Pokemon
#define BROWSER_ENTRY_UNKNOWN 0
#define BROWSER_ENTRY_LISTED 1
#define BROWSER_ENTRY_MET 2
#define BROWSER_ENTRY_CAUGHT_RANK_C 3
#define BROWSER_ENTRY_CAUGHT_RANK_B 4
#define BROWSER_ENTRY_CAUGHT_RANK_A 5
#define BROWSER_ENTRY_CAUGHT_RANK_S 6
#define BROWSER_ENTRY_PARTNER 7
// What the save keeps of one Pokemon in the Browser.
struct BrowserEntry {
    /* 0 */ u8 mState;
    /* 1 */ u8 mCaptureCount;
};
