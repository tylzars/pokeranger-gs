#pragma once

#include "System/unk_plain_types.h"
#include "Scene/Scene.h"
#include "Graphics/LargeBmpMap.h"
#include "System/types.h"

class CNameEntryScene;
struct KeyAnimTable;

struct KeyAnimRow;

struct KeyAnimRow {
    /* 0 */ s32 mAnimIds[60];
};

struct KeyAnimTable {
    /* 0 */ struct KeyAnimRow mPages[4];
};

// CNameEntryScene.mState
#define NAME_ENTRY_STATE_INPUT 0
#define NAME_ENTRY_STATE_CONFIRM 1
#define NAME_ENTRY_STATE_FADE_OUT 5
// CNameEntryScene.mConfirmStep
#define NAME_ENTRY_STEP_SHOW 0
#define NAME_ENTRY_STEP_CHOOSE 1
#define NAME_ENTRY_STEP_CLOSE 2
// CNameEntryScene.mChoiceIndex
#define NAME_ENTRY_CHOICE_ACCEPT 0
// The button ids of CNameEntryScene after the character keys
#define NAME_ENTRY_BUTTON_VOICED_MARK 72
#define NAME_ENTRY_BUTTON_SEMI_VOICED_MARK 73
#define NAME_ENTRY_BUTTON_ERASE 74
#define NAME_ENTRY_BUTTON_SPACE 75
#define NAME_ENTRY_BUTTON_FINISH 76
#define NAME_ENTRY_CHOICE_BACK 1
class CNameEntryScene : public CScene {
public:
    CNameEntryScene();
    void UpdatePageSelect();
    void UpdatePressedButton();
    void DrawPageKeys();
    s32 GetConvertedChar(s32 convertKey);
    BOOL UpdateKeyInput();
    BOOL UpdateTouchInput();
    void UpdateCursor();
    void PressButton(s32 buttonId);
    void StoreName();
    void TryOpenConfirm();
    virtual ~CNameEntryScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual s32 GetSceneId();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    void RefreshPageButtons();
    void UpdateNameSlots();
    void SetNameChar(s32 position, s32 page, s32 charNumber);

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
    /* 23f8 */ struct KeyAnimRow mKeyAnimIds[4];
    /* 27b8 */ s32 mConfirmStep;
    /* 27bc */ s32 mChoiceIndex;
    /* 27c0 */ s32 mConfirmTimer;
};

struct DefaultNameChars;

struct DefaultNameChars {
    /* 0 */ s32 mValues[6];
};

extern const struct ShortDefaultName gShortDefaultName;
extern const struct LongDefaultName gLongDefaultName;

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
// The button ids of CNameEntryUsScene after the character keys
#define NAME_ENTRY_US_BUTTON_VOICED_MARK 72
#define NAME_ENTRY_US_BUTTON_SEMI_VOICED_MARK 73
#define NAME_ENTRY_US_BUTTON_ERASE 74
#define NAME_ENTRY_US_BUTTON_SPACE 75
#define NAME_ENTRY_US_BUTTON_FINISH 76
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
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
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
