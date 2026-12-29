#pragma once

#include "System/unk_plain_types.h"
#include "text_canvas_string_and_align.h"
#include "ov002/code_020d2f50.h"
#include "Script/TutorialSyscalls.h"
#include "System/geometry.h"
#include "Graphics/Drawable.h"
#include "EnvEffect/EnvEffectManage.h"
#include "Field/State/FieldState.h"

class IDrawableListener;
struct CommuTextQuad;

// The textured quad the player text is drawn on.
struct CommuTextQuad {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mBufferSize;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s16 mTexT;
    /* a */ s16 mTexS;
    /* c */ s16 mWidth;
    /* e */ s16 mHeight;
};

// CommuTextQueue::mState
#define COMMU_TEXT_STATE_IDLE 0
#define COMMU_TEXT_STATE_READ 1
#define COMMU_TEXT_STATE_WAIT 2
// CCommuTextPrimitive::QueueCommand; FIRST_MESSAGE and the four after it show a message
#define COMMU_TEXT_HIDE 1
#define COMMU_TEXT_SHOW 2
#define COMMU_TEXT_PLAYER_NAME 3
#define COMMU_TEXT_FIRST_MESSAGE 4
struct CommuTextQueue {
    /* 00 */ u8 mReadIndex;
    /* 01 */ u8 mWriteIndex;
    /* 02 */ u8 mCommands[16];
    /* 12 */ u16 mState;
    /* 14 */ s16 mWaitTimer;
    /* 16 */ s16 mMessageTimer;
};

class CTexture;
struct TexturePalette;

// The text above a wireless player: the name or a short message, drawn into a texture.
class CCommuTextPrimitive : public CDrawable {
public:
    CCommuTextPrimitive();
    void CreateMaterialCommands(struct EnvEffectMaterial *material);
    void BuildMaterialCommands(struct EnvEffectMaterial *material);
    void CreateQuadCommands(struct CommuTextQuad *quad);
    void DrawText(const void *text);
    void QueueTextureTransfer();
    virtual ~CCommuTextPrimitive();
    virtual s32 SetupDraw(s32 matrixIndex, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Init();
    virtual void Update(s32 frameStep);
    virtual void Release();
    virtual void QueueCommand(s32 command, s32 arg);
    virtual void SetPosition(s32 x, s32 y);
    virtual void SetPositionFx(struct Vec2 position);
    virtual void SetScale(struct Vec2 scale);
    void InitTextCanvas();
    void CreateTexture();
    void AddToRenderer();

    /* 000c */ BOOL mIsShown;
    /* 0010 */ void *mMaterialCommands;
    /* 0014 */ s32 mMaterialCommandsSize;
    /* 0018 */ void *mQuadCommands;
    /* 001c */ s32 mQuadCommandsSize;
    /* 0020 */ s32 mDepthCount;
    /* 0024 */ s32 mPositionX;
    /* 0028 */ s32 mPositionY;
    /* 002c */ s16 mPivotX;
    /* 002e */ s16 mPivotY;
    /* 0030 */ s32 mScaleX;
    /* 0034 */ s32 mScaleY;
    /* 0038 */ u16 mAlpha;
    /* 003a */ u8 pad_3a[0x2];
    /* 003c */ struct EnvEffectMaterial mMaterial;
    /* 0060 */ struct CommuTextQuad mQuad;
// set, never read
    /* 0070 */ u16 mWidth;
// set, never read
    /* 0072 */ u16 mHeight;
    /* 0074 */ s32 mPlayerNameLength;
    /* 0078 */ u8 mPlayerName[0x40];
    /* 00b8 */ struct CommuTextQueue mQueue;
    /* 00d0 */ NNSG2dFont *mFont;
    /* 00d4 */ NNSG2dCharCanvas mCharCanvas;
    /* 00ec */ TextCanvas mTextCanvas;
    /* 00fc */ CTexture *mTexture;
    /* 0100 */ struct TexturePalette *mTexturePalette;
    /* 0104 */ u8 mCharData[0x800];
    /* 0904 */ u8 mTextureData[0x800];
    /* 1104 */ u16 mPaletteColors[1];
    /* 1106 */ u8 pad_1106[0x2];
};
// CCommuFieldAuthoringEventState::mState
#define COMMU_EVENT_STATE_RESET_CAMERA 0
#define COMMU_EVENT_STATE_WAIT_PLAYERS 1
#define COMMU_EVENT_STATE_WAIT_FADE 4
#define COMMU_EVENT_STATE_RUN_SCRIPT 5
#define COMMU_EVENT_STATE_WAIT_FADE_OUT 6
#define COMMU_EVENT_STATE_WAIT_FADE_IN 7
#define COMMU_EVENT_STATE_FINISH 8
#define COMMU_EVENT_STATE_TO_CAPTURE 9

class CCommuFieldAuthoringEventState : public CFieldState {
public:
    ~CCommuFieldAuthoringEventState() {}
    virtual void Enter(CFieldContext *contextArg);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ u8 pad_04[0x44];
    /* 48 */ s32 mState;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ BOOL mUsesFade;
// set, never read
    /* 54 */ s32 mUnused54;
    /* 58 */ class ScriptRunner mScriptRunner;
    /* 7c */ u8 mScriptStack[0x4];
};

extern s32 gUnusedCommuActorLoadCount[];
