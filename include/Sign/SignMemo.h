#pragma once

#include "Scene/Scene.h"
#include "Graphics/DLChainProcessor.h"
#include "Scene/scene_ids.h"
#include "Actor/Mover.h"
#include "Message/TextFont.h"
#include "Field/State/FieldTargetClearState.h"
#include "Scene/SceneIdMethods.h"
#include "Graphics/OamBuffer.h"
#include "System/geometry.h"
#include "System/types.h"

// CSignMemoContext.mFlags
#define SIGN_MEMO_FLAG_DUAL_CAPTURE 4
#define SIGN_MEMO_FLAG_CAN_EDIT 8
// state ids of CSignMemoContext.mState and mNextState
#define SIGN_MEMO_STATE_NONE 0
#define SIGN_MEMO_STATE_LIST 1
#define SIGN_MEMO_STATE_OVERWRITE 2
#define SIGN_MEMO_STATE_NEW 3
#define SIGN_MEMO_STATE_REGISTER 4
// pokemon id of a sign param row that depends on the player sex
#define SIGN_MEMO_POKEMON_BY_SEX 0xfd
struct SignMemoParam;
class CSignMemoState;

class CSignMemoContext {
public:
    CSignMemoContext()
        : mState(SIGN_MEMO_STATE_NONE), mNextState(SIGN_MEMO_STATE_NONE), mFlags(3), mUnused5C(0),
          mNextSceneId(SCENE_ID_UNSET), mMessageFileCount(0) {}
    virtual CSignMemoState *GetState(s32 stateId);
    void SetupCaptureOamsOtherTwin();
    void UpdateAfterDraw();
    void Init();
    void NopLoadResources();
    void UpdateAfterVBlank();
    BOOL LoadMessageFile(s32 fileId);

    /* 04 */ struct Camera mCamera;
    /* 18 */ CActorDataManage mActorDataManage;
    /* 50 */ s32 mState;
    /* 54 */ s32 mNextState;
    /* 58 */ s32 mFlags;
    /* 5c */ s32 mUnused5C;
    /* 60 */ s32 mNextSceneId;
    /* 64 */ s32 mPrevSceneId;
    /* 68 */ s32 mUnused68;
    /* 6c */ s32 mMessageFileIds[8];
    /* 8c */ s32 mMessageFileCount;
    /* 90 */ BOOL mShowsLowerHalf;
    /* 94 */ s32 mSelectedIndex;
    /* 98 */ s32 mScroll;
    /* 9c */ s32 mSignIndex;
};

struct SignMemoParam {
    /* 0 */ BOOL mPokemonId;
    /* 4 */ s32 mMessageIndex;
    /* 8 */ u8 mSignMode;
    /* a */ s16 mBgFileId;
};

class SignMemoParamTable {
public:
    SignMemoParamTable();
    ~SignMemoParamTable() {}
    s32 GetPokemonId(s32 signIndex);
    s32 GetMessageIndex(s32 signIndex);
    s32 GetBgFileId(s32 signIndex);
    s32 GetSignMode(s32 signIndex);
    /* 0 */ const struct SignMemoParam *mParams;
};

extern const struct SignMemoParam gSignMemoSexParam;
extern const struct SignMemoParam gSignMemoParams[31];
extern CSignMemoContext *gCurrentSignMemoContext;
extern CSignMemoContext gSignMemoContextObject;
extern class CSignMemoListState gSignMemoListState;
extern class CSignMemoNewState gSignMemoNewState;
extern class CSignMemoOverwriteState gSignMemoOverwriteState;
extern class CSignMemoRegisterState gSignMemoRegisterState;

void TermSignMemoContext(CSignMemoContext *context);
void NopUpdateSignMemoContext(CSignMemoContext *context, s32 elapsed, s32 unused);
void NopDrawSignMemoContext(CSignMemoContext *context);

struct BgFiles;
class SignRecognizer;
class CSignMemoContext;
class CSignMemoListState;
struct SignMemoListSprite;
// CSignMemoInputState.mState
#define SIGN_MEMO_STEP_FADE_IN 1
#define SIGN_MEMO_STEP_INTRO 2
#define SIGN_MEMO_STEP_DRAW 3
#define SIGN_MEMO_STEP_ACCEPTED 4
#define SIGN_MEMO_STEP_SHOW_RESULT 5
#define SIGN_MEMO_STEP_EXIT 6
#define SIGN_MEMO_STEP_CAPTURE 7
#define SIGN_MEMO_STEP_RESULT_FADE_IN 8
#define SIGN_MEMO_STEP_RESULT_MESSAGE 9
#define SIGN_MEMO_STEP_RESTART 10
// CSignMemoListState.mState
#define SIGN_MEMO_LIST_STEP_START 0
#define SIGN_MEMO_LIST_STEP_FADE_IN 1
#define SIGN_MEMO_LIST_STEP_INPUT 2
#define SIGN_MEMO_LIST_STEP_LEAVE 4
// the index in gSignMemoTouchRects of the sign list; a slot rect for each of the eight slots from SLOT_FIRST on
#define SIGN_MEMO_RECT_CLOSE 0
#define SIGN_MEMO_RECT_SCROLL_UP 1
#define SIGN_MEMO_RECT_SCROLL_DOWN 2
#define SIGN_MEMO_RECT_EDIT 3
#define SIGN_MEMO_RECT_SLOT_FIRST 4
// kinds of CSignMemoListState::MoveSelection
#define SIGN_MEMO_MOVE_SLOT 0
#define SIGN_MEMO_MOVE_COLUMN 1
#define SIGN_MEMO_MOVE_ROW 2
#define SIGN_MEMO_MOVE_SCROLL 3
#define SIGN_MEMO_LIST_STEP_DECIDE 3

class CSignMemoObject : public CFieldCaptureLine {
public:
    CSignMemoObject();
    virtual ~CSignMemoObject();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
    void Reset();
    void UnpackPoints(u8 *savedPoints, s32 savedLength);
    void RefreshCenterOffset();

    /* c28 */ s32 mScale;
    /* c2c */ s32 mPositionX;
    /* c30 */ s32 mPositionY;
    /* c34 */ struct Vec2 mCenterOffset;
    /* c3c */ s32 mSignIndex;
};

class CSignMemoWindow : public CSignMemoObject, public CG2DCell {
public:
    CSignMemoWindow();
    virtual ~CSignMemoWindow();
    void ResetWrapper();
    void UnloadIconFiles();
    void LoadIcon(s32 charOffset, s32 paletteNo, s32 signIndex);
    void QueueIconPalette();

    /* cc8 */ s32 mIconPaletteNo;
    /* ccc */ s32 mListX;
    /* cd0 */ s32 mListY;
    /* cd4 */ ObjFiles mIconFiles;
    /* d4c */ u8 pad_d4c[0x4];
};

class CSignMemoState {
public:
    virtual void Enter(CSignMemoContext *context) = 0;
    virtual void Proc(CSignMemoContext *context, s32 elapsed) = 0;
    virtual void UpdateAfterContext(CSignMemoContext *context, s32 frames) {}
    virtual void Draw() = 0;
    virtual void UpdateAfterVBlank() = 0;
    virtual void Leave(CSignMemoContext *context) = 0;
};
// CSignMemoInputState::UpdateLineColor: how the color of the drawn line changes
#define SIGN_LINE_COLOR_PULSE 0
#define SIGN_LINE_COLOR_RAINBOW 1
#define SIGN_LINE_COLOR_FAST_PULSE 2

// mCaptureBank: the VRAM block the display capture writes to, as in the register field
#define SIGN_CAPTURE_BLOCK_VRAM_C 2
#define SIGN_CAPTURE_BLOCK_VRAM_D 3
class CSignMemoInputState : public CSignMemoState {
public:
    CSignMemoInputState();
    ~CSignMemoInputState() {}
    virtual void Enter(CSignMemoContext *context);
    virtual void Proc(CSignMemoContext *context, s32 elapsed);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CSignMemoContext *context);
    virtual void UpdateInputSteps(CSignMemoContext *context);
    virtual s32 UpdateSignInput(CSignMemoContext *context);
    virtual BOOL IsAcceptedSign(CSignMemoContext *context);
    virtual s32 UpdateBackButton();
    virtual void InitBgAndActors(CSignMemoContext *context, s32 actorCount);
    virtual void InitLines(CSignMemoContext *context);
    virtual void UpdateAlphaPulse();
    virtual void UpdateLineColor(s32 mode);
    virtual void ShowPokemonActor();
    virtual void UpdateOffsetActor();

    /* 004 */ s32 mState;
    /* 008 */ s32 mCaptureFlags;
    /* 00c */ SignRecognizer *mSignRecognizer;
    /* 010 */ CActorManage mActorManage;
    /* 024 */ s32 mAcceptedFrames;
    /* 028 */ BOOL mIsAlphaFalling;
    /* 02c */ s32 mAlphaFrames;
    /* 030 */ s32 mColorCycle;
    /* 034 */ s32 mPrevSignStatus;
    /* 038 */ s32 mSignStatus;
    /* 03c */ s32 mSignIndex;
    /* 040 */ CSignMemoObject mLine;
    /* c80 */ struct ActorData *mPokemonActorData;
    /* c84 */ s32 mCaptureBank;
    /* c88 */ u8 mSavedSignMode;
    /* c89 */ u8 pad_c89[0x3];
    /* c8c */ BOOL mShowsIntroMessage;
};

class CSignMemoNewState : public CSignMemoInputState {
public:
    CSignMemoNewState();
    ~CSignMemoNewState() {}
    virtual void Enter(CSignMemoContext *context);
    virtual void Proc(CSignMemoContext *context, s32 elapsed);
    virtual void Draw();
    virtual BOOL IsAcceptedSign(CSignMemoContext *context);
    virtual void LoadResultScreenMap();
    virtual void PrintResultTexts();
    void SelectNewSlot();
};

class CSignMemoOverwriteState : public CSignMemoInputState {
public:
    CSignMemoOverwriteState();
    ~CSignMemoOverwriteState() {}
    virtual void Enter(CSignMemoContext *context);
    virtual void Proc(CSignMemoContext *context, s32 elapsed);
    virtual void Draw();
    virtual BOOL IsAcceptedSign(CSignMemoContext *context);
    virtual void InitLines(CSignMemoContext *context);
    virtual void LoadResultScreenMap();
    virtual void PrintResultTexts();

    /* 0c90 */ CSignMemoObject mOldLine;
};

struct SignMemoListSprite {
    SignMemoListSprite();
    ~SignMemoListSprite();

    /* 00 */ BOOL mIsShown;
    /* 04 */ struct CG2DCell mCell;
    /* 8c */ Mover mMover;
};

// mTouchedRectIndex of the sign memo list: the knob of the scroll bar
#define SIGN_MEMO_RECT_SCROLL_KNOB 0x63
class CSignMemoListState : public CSignMemoState {
public:
    CSignMemoListState();
    ~CSignMemoListState() {}
    virtual void Enter(CSignMemoContext *context);
    virtual void Proc(CSignMemoContext *context, s32 elapsed);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CSignMemoContext *context);
    void LoadBackgrounds();
    void InitTexts();
    void LoadBgFiles(struct BgFiles *files, s32 charFileId, s32 paletteFileId, s32 screenFileId);
    void UploadBgFiles(struct BgFiles *files);
    void UnloadBgFiles(struct BgFiles *files);
    void PrintSelectedTexts(s32 entryIndex);
    void SetupPreviewLine();
    void MoveSelection(s32 kind, s32 value, s32 cursorFrames, s32 scrollFrames);
    void InitSprites();
    s32 UpdateInput(CSignMemoContext *context);
    void QueueIconPalettes(s32 firstIndex);
    void QueueScreenRect(s32 taskType, s32 srcX, s32 srcY, s32 dstX, s32 dstY, s32 width, s32 height);
    void CopyScreenRect(struct BgFiles *files, s32 srcX, s32 srcY, s32 dstX, s32 dstY, s32 width, s32 height);

    /* 00004 */ s32 mState;
    /* 00008 */ s32 mUnused08;
    /* 0000c */ s32 mUnused0C;
    /* 00010 */ CSignMemoObject mPreviewLine;
    /* 00c50 */ CSignMemoWindow mWindows[31];
    /* 1a900 */ ObjFiles mSpriteFiles[8];
    /* 1acc0 */ CBGText mSignText;
    /* 1ad0c */ CBGText mLabelText;
    /* 1ad58 */ struct BgFiles mBgFiles;
    /* 1adb0 */ struct SignMemoListSprite mSprites[5];
    /* 1b1ac */ Mover mScrollMover;
    /* 1b1ec */ s32 mSignCount;
    /* 1b1f0 */ s32 mSelectedIndex;
    /* 1b1f4 */ s32 mSelectedColumn;
    /* 1b1f8 */ s32 mSelectedRow;
    /* 1b1fc */ s32 mScroll;
    /* 1b200 */ s32 mScrollMax;
    /* 1b204 */ s32 mTouchedRectIndex;
};

extern class SignMemoParamTable gSignMemoParamTable;

extern const struct RectS16 gSignMemoTouchRects[];

class CSignMemoRegisterState : public CSignMemoInputState {
public:
    CSignMemoRegisterState();
    ~CSignMemoRegisterState() {}
    virtual void Enter(CSignMemoContext *context);
    virtual void Proc(CSignMemoContext *context, s32 elapsed);
    virtual void Draw();
    virtual BOOL IsAcceptedSign(CSignMemoContext *context);
    void LoadBackgrounds();
};

class CSignMemoWindow;
void DrawSignMemoWindow(CSignMemoWindow *window, struct Vec2 *scroll);
