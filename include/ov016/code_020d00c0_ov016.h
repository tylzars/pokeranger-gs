#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02060000.h"

class CFieldMenuScene : public CScene {
public:
    CFieldMenuScene();
    virtual ~CFieldMenuScene();
    virtual s32 Update();
    virtual s32 GetSceneId();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 unused);
    void SetCursor();

    /* 0010 */ s32 mState;
    /* 0014 */ MenuManager mMenuManager;
    /* 239c */ PartyList mPartyList;
    /* 24e4 */ s32 mNextSceneId;
    /* 24e8 */ s32 mCanOpenStylerCustom;
    /* 24ec */ s32 mCanOpenSignMemo;
    /* 24f0 */ s32 mCanOpenQuest;
    /* 24f4 */ s32 mCanOpenBrowser;
    /* 24f8 */ s32 mCanOpenMap;
    /* 24fc */ s32 mCanOpenDictionary;
    /* 2500 */ s32 mCanSuspend;
    /* 2504 */ s32 mChosenItem;
    /* 2508 */ s32 mCursorIndex;
    /* 250c */ s32 mPrevCursorIndex;
};
