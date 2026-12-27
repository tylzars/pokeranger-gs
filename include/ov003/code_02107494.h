#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02006cf8.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020feb94.h"

class IDrawableListener;
struct LoadedMessageFile;
class CActorDataManage;
class CStaffrollContext;
class CSkyContext;

class CActorDataManage;
class CSkyDirectionActor;
// CSkyObjMessage.mFlags: drawn
#define SKY_OBJ_MESSAGE_SHOWN 1
// CSkyObjMessage.mFlags: each message sets the width and centres the box
#define SKY_OBJ_MESSAGE_FIT_TEXT 2
// CSkyObjMessage.mFlags: the window is drawn instead of the actor
#define SKY_OBJ_MESSAGE_HAS_WINDOW 4
class CSkyObjMessage : public CActor {
public:
    class CDrawWindow : public CDrawable {
    public:
        CDrawWindow(CActor *actor) : mActor(actor) {}
        virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
        virtual void SubmitDraw(IDrawableListener *listener);

        /* 0c */ CActor *mActor;
    };

    CSkyObjMessage();
    void InitText(s32 fontId, s32 clearColor);
    void ReleaseText();
    void SetupActor(class CActorDataManage *actorDataManage);
    void ArrangeText();
    void PrintMessage(const u8 *message, s32 color);
    void SetMessagePosition(s32 x, s32 y, BOOL isCentered);
    void SetTextBoxPosition(Vec2 *position);
    void StartMessageMove(Vec2 *position, s32 frameCount, BOOL isCentered);
    s32 MeasureText(const u8 *message);
    virtual ~CSkyObjMessage();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void Enable();
    virtual void Disable();

    /* 1d4 */ COBJText mText;
    /* 21c */ s32 mClearColor;
    /* 220 */ s32 mFontId;
    /* 224 */ s32 mFlags;
    /* 228 */ s32 mTextOffsetX;
    /* 22c */ s32 mWidth;
    /* 230 */ s32 mCharSpacing;
    /* 234 */ CDrawWindow mWindow;
};

class SkyAreaMessage {
public:
    SkyAreaMessage();
    ~SkyAreaMessage();
    void Init();
    void SetupActor(CActorDataManage *dataManage);
    void Update(s32 frames);
    void Draw();
    void RequestShow(s32 messageIndex, s32 fieldIndex);

    /* 000 */ CActor mUnused00;
    /* 1d4 */ CSkyObjMessage mMessage;
    /* 418 */ u8 pad_418[0x8];
    /* 420 */ s32 mFlags;
    /* 424 */ s32 mMessageIndex;
    /* 428 */ s32 mFieldIndex;
};
// CSkyCaptureBeforeState.mState: the state starts
#define SKY_BEFORE_STATE_START 0
#define SKY_BEFORE_STATE_FLICKER 1
#define SKY_BEFORE_STATE_WAIT_FADE_OUT 2
#define SKY_BEFORE_STATE_WAIT_FADE_IN 4
#define SKY_BEFORE_STATE_ADD_POKEMON 5
#define SKY_BEFORE_STATE_START_FADE_IN 6
#define SKY_BEFORE_STATE_START_PLAYER 7
#define SKY_BEFORE_STATE_WAIT_PLAYER 8
#define SKY_BEFORE_STATE_SHOW_MESSAGE 9
#define SKY_BEFORE_STATE_WAIT_SCALE 10
#define SKY_BEFORE_STATE_FADE_DELAY 11
#define SKY_BEFORE_STATE_START_CAPTURE 12
#define SKY_BEFORE_STATE_MESSAGE_IN 13
#define SKY_BEFORE_STATE_MESSAGE_SHOWN 14
#define SKY_BEFORE_STATE_BOSS_WAIT_FADE 15
#define SKY_BEFORE_STATE_BOSS_RISE 16
#define SKY_BEFORE_STATE_BOSS_CROSSFADE 17
#define SKY_BEFORE_STATE_BOSS_CRY 18
#define SKY_BEFORE_STATE_BOSS_LEAVE 19

class CSkyCaptureBeforeState : public CSkyState, private CActorManage {
public:
    CSkyCaptureBeforeState();
    virtual void Draw();
    virtual void Enter(CSkyContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void UpdateAfterVBlank();
    virtual void Leave(class CSkyContext *context);
    virtual ~CSkyCaptureBeforeState();
    void ShowCaptureMessage();
    BOOL UpdateRise();
    void AddFirstGroupPokemon(CSkyContext *skyContext);
    CSkyDirectionActor *GetDirectionActor(u32 index) {
        return (CSkyDirectionActor *) CActorManage::GetActor(index);
    }

    /* 018 */ s32 mState;
    /* 01c */ s32 mStateFrames;
    /* 020 */ s32 mUnusedVblankCount;
    /* 024 */ s32 mUnusedTick;
    /* 028 */ s32 mUnusedTickHigh;
    /* 02c */ CSkyObjMessage mMessage;
    /* 270 */ struct LoadedMessageFile *mLoadingMessageFiles[2];
    /* 278 */ BOOL mHasLongIntro;
    /* 27c */ s32 mRiseSpeed;
};
