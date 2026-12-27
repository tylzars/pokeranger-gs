#pragma once

#include "unk_plain_types.h"
#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "types.h"

// CNameEntryUsScene.mState
#define NAME_ENTRY_US_STATE_INPUT 0
#define NAME_ENTRY_US_STATE_CONFIRM 1
#define NAME_ENTRY_US_STATE_FADE_OUT 5
// CNameEntryUsScene.mConfirmStep
#define NAME_ENTRY_US_STEP_SHOW 0
#define NAME_ENTRY_US_STEP_CHOOSE 1
#define NAME_ENTRY_US_STEP_CLOSE 2
// CNameEntryUsScene.mChoiceIndex
#define NAME_ENTRY_US_CHOICE_ACCEPT 0
#define NAME_ENTRY_US_CHOICE_BACK 1
class CNameEntryUsScene : public CScene {
public:
    CNameEntryUsScene();
    void UpdatePageSelect();
    void UpdatePressedButton();
    BOOL UpdateKeyInput();
    BOOL UpdateTouchInput();
    void UpdateCursor();
    void PressButton(s32 buttonId);
    void RefreshPageButtons();
    void DrawPageKeys();
    void SetNameChar(s32 position, s32 page, s32 charNumber);
    void StoreName();
    void TryOpenConfirm();
    virtual ~CNameEntryUsScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v5();
    virtual void UpdateAfterVBlank(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 GetSceneId();
    void UpdateNameSlots();

    /* 0010 */ s32 mState;
    /* 0014 */ MenuManager mMenuManager;
    /* 239c */ s32 mMaxNameLength;
    /* 23a0 */ s32 mNameLength;
    /* 23a4 */ s32 mLastCharIndex;
    /* 23a8 */ s32 mCursorIndex;
    /* 23ac */ s32 mPageIndex;
    /* 23b0 */ struct Vec2 mNameChars[8];
    /* 23f0 */ s32 mPressedButtonId;
    /* 23f4 */ s32 mPressTimer;
    /* 23f8 */ s32 mKeyAnimIds[3][60];
    /* 26c8 */ s32 mConfirmStep;
    /* 26cc */ s32 mChoiceIndex;
    /* 26d0 */ s32 mConfirmTimer;
};
