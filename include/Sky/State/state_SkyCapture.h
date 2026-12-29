#pragma once

#include "System/unk_plain_types.h"
#include "Message/OBJText.h"
#include "Graphics/BgFiles.h"
#include "Graphics/OamBuffer.h"
#include "Commu/Capture/CommuCapture.h"
#include "Message/TextFont.h"
#include "tick.h"
#include "Actor/ActorData.h"
#include "System/types.h"

class CSkyCaptureAddBrowserState;
class CSkyContext;

// CSkyCaptureAddBrowserState.mState: wait for the files
#define SKY_ADD_BROWSER_STATE_LOAD 0
// CSkyCaptureAddBrowserState.mState: wait for the upper screen
#define SKY_ADD_BROWSER_STATE_WAIT_UPPER 1
// CSkyCaptureAddBrowserState.mState: show the message once loaded
#define SKY_ADD_BROWSER_STATE_OPEN_MESSAGE 2
// CSkyCaptureAddBrowserState.mState: wait for the message
#define SKY_ADD_BROWSER_STATE_MESSAGE 3
// CSkyCaptureAddBrowserState.mState: an entry is shown until a press
#define SKY_ADD_BROWSER_STATE_SHOW_ENTRY 4
// CSkyCaptureAddBrowserState.mState: end
#define SKY_ADD_BROWSER_STATE_END 5
class CSkyCaptureAddBrowserState : public CSkyState {
public:
    CSkyCaptureAddBrowserState();
    ~CSkyCaptureAddBrowserState() {}
    void SetState(u8 state) {
        mState = state;
        mUnused14 = 0;
    }
    virtual void Enter(CSkyContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(class CSkyContext *context);
    BOOL ProcMain(CSkyContext *context, s32 frames, class CCaptureCommandManage *commandManage, u8 *command);

    /* 04 */ struct LoadedMessageFile *mMessageFile;
    /* 08 */ struct BrowserAddList *mAddList;
    /* 0c */ BOOL mHasPlayedSeq;
    /* 10 */ BOOL mIsBlinkLit;
    /* 14 */ u16 mUnused14;
    /* 16 */ u8 mNextEntryIndex;
    /* 17 */ u8 mState;
    /* 18 */ ObjFiles mObjFiles;
    /* 90 */ CG2DCell *mCell;
    /* 94 */ COBJText *mText;
};

class IDrawableListener;
struct LoadedMessageFile;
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
    /* 024 */ OSTick mUnusedTick;
    /* 02c */ CSkyObjMessage mMessage;
    /* 270 */ struct LoadedMessageFile *mLoadingMessageFiles[2];
    /* 278 */ BOOL mHasLongIntro;
    /* 27c */ s32 mRiseSpeed;
};

class CSkyCaptureState;
// CSkyCaptureState::mState and mNextState, where 0 in mNextState is no request
#define SKY_CAPTURE_STATE_START 0
#define SKY_CAPTURE_STATE_PLAY 1
#define SKY_CAPTURE_STATE_RESULT 2
#define SKY_CAPTURE_STATE_WAIT_WIN_SEQ 3
#define SKY_CAPTURE_STATE_WIN 4
#define SKY_CAPTURE_STATE_LOSE 5
#define SKY_CAPTURE_STATE_RUNAWAY 6
#define SKY_CAPTURE_STATE_GAME_OVER 7
#define SKY_CAPTURE_STATE_WIN_EXIT 8
#define SKY_CAPTURE_STATE_FINISH 10
#define SKY_CAPTURE_STATE_DELAY_MESSAGE 11
#define SKY_CAPTURE_STATE_WAIT_MESSAGE 12

class CSkyCaptureState : public CSkyState {
public:
    CSkyCaptureState();
    BOOL UpdatePokemonGroups(class CSkyContext *context);
    void SpawnNextPokemon(class CSkyContext *context);
    virtual void Enter(CSkyContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CSkyContext *context);
    void UpdateRatiButton(class CSkyContext *context);

    /* 04 */ s32 mState;
    /* 08 */ s32 mNextState;
    /* 0c */ s32 mGroupIndex;
    /* 10 */ s32 mSpawnTimer;
    /* 14 */ s32 mGroupPokemonIndex;
    /* 18 */ s32 mGroupPokemonCount;
    /* 1c */ s32 mStateFrames;
// The next pokemon comes once this many pokemon actors or fewer are left; negative waits for none, then 7 is used
    /* 20 */ s32 mGroupSpawnLimit;
// When mRatiTimer is 0, the rati button comes if a random number below mRatiRange is below mRatiChance
    /* 24 */ s32 mRatiStartRange;
    /* 28 */ s32 mRatiRange;
    /* 2c */ s32 mRatiStartChance;
    /* 30 */ s32 mRatiChance;
    /* 34 */ s32 mRatiTimer;
    /* 38 */ s32 mUnusedGaugeValue;
    /* 3c */ u8 pad_3c[0x20];
};
