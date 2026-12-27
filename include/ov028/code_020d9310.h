#pragma once

#include "ov028/code_020d1b80_ov028.h"
#include "main/code_020646d4.h"
#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "ov028/code_020d8888.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0200ab40.h"

class CDemoContext;
struct BgFiles;
class CDemoGameTitleState;
struct DemoMenu;

struct DemoMenuSprite {
    DemoMenuSprite();
    ~DemoMenuSprite();

    /* 00 */ BOOL mIsShown;
    /* 04 */ struct CG2DCell mCell;
    /* 8c */ s32 mX;
    /* 90 */ s32 mY;
};

// mFlags of DemoMenu
#define DEMO_MENU_FLAG_ACTIVE 1
#define DEMO_MENU_FLAG_HAS_SAVE 4
// mSelectedIndex of DemoMenu
#define DEMO_MENU_ITEM_FIELD 0
#define DEMO_MENU_ITEM_PLAYER_SELECT 1
#define DEMO_MENU_ITEM_RANGER_NET 2
struct DemoMenu {
    DemoMenu();
    ~DemoMenu();
    void Init();
    void Update(s32 frames);
    void Draw();
    void UpdateAfterVBlank();
    BOOL UpdateInput();
    void MoveCursor();
    void LoadSprites();
    void Load();
    void Release();
    void FormatPlayTime(char *buffer);
    void LoadBg();
    void PrintTexts();

    /* 000 */ s32 mFlags;
    /* 004 */ ObjFiles mObjFiles[2];
    /* 0f4 */ struct DemoMenuSprite mSprites[2];
    /* 21c */ struct DemoMenuItem mItems[3];
    /* 234 */ struct BgFiles mBgFiles;
    /* 28c */ s32 mSelectedIndex;
};

// mState of CDemoMenuState
#define DEMO_MENU_STATE_EXIT 0
#define DEMO_MENU_STATE_FADE_IN 1
#define DEMO_MENU_STATE_INPUT 2
#define DEMO_MENU_STATE_RELEASE 3
#define DEMO_MENU_STATE_CONFIRM_DELAY 5
#define DEMO_MENU_STATE_CONFIRM_OPEN 6
#define DEMO_MENU_STATE_CONFIRM_CHOICE 7
#define DEMO_MENU_STATE_CONFIRM_CANCEL 8
#define DEMO_MENU_STATE_FADE_OUT 9
class CDemoMenuState : public CDemoState {
public:
    CDemoMenuState();
    ~CDemoMenuState();
    virtual void Enter(CDemoContext *contextParam);
    virtual void Proc(CDemoContext *context, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *context);
    void ReleaseResources(CDemoContext *context);

    /* 004 */ s32 mState;
    /* 008 */ s32 mStateFrames;
    /* 00c */ struct DemoMenu mUnk_0c;
    /* 29c */ u8 pad_29c[0x40];
    /* 2dc */ BOOL mShowsMessageWindow;
    /* 2e0 */ BOOL mIsItemDecided;
};

// mState of CDemoGameTitleState
#define DEMO_GAME_TITLE_STATE_SCRIPT 0
class CDemoGameTitleState : public CDemoState {
public:
    CDemoGameTitleState();
    ~CDemoGameTitleState() {}
    virtual void Enter(CDemoContext *contextParam);
    virtual void Proc(CDemoContext *context, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *context);
    void NopReleaseResources(CDemoContext *context);

    /* 4 */ s32 mState;
    /* 8 */ s32 mUnused08;
};

// mState of CDemoContinueState
#define DEMO_CONTINUE_STATE_FADE_IN 0
#define DEMO_CONTINUE_STATE_QUESTION 1
#define DEMO_CONTINUE_STATE_RESTART_CHOICE 2
#define DEMO_CONTINUE_STATE_DISCARD_CHOICE 3
#define DEMO_CONTINUE_STATE_WAIT_BACKUP 6
#define DEMO_CONTINUE_STATE_FADE_OUT 7
#define DEMO_CONTINUE_STATE_RELEASE 8
#define DEMO_CONTINUE_STATE_ANSWER_MESSAGE 9
// mChoiceFlags of CDemoContinueState
#define DEMO_CONTINUE_CHOICE_DISCARD_SAVE 1
#define DEMO_CONTINUE_CHOICE_RESTART 2
class CDemoContinueState : public CDemoState {
public:
    CDemoContinueState();
    ~CDemoContinueState() {}
    void ReleaseResources(CDemoContext *context);
    virtual void Enter(CDemoContext *contextParam);
    virtual void Proc(CDemoContext *context, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *context);

    /* 04 */ s32 mState;
    /* 08 */ s32 mChoiceFlags;
    /* 0c */ s32 mStateFrames;
    /* 10 */ BOOL mShowsMessageWindow;
};
