#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012fcc.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010000.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02117fcc.h"
#include "main/code_0200ab40.h"

class IDrawableListener;
struct Unk01ff8050B;
struct Unk020a1e78;
class CSkyMenuState;
class CStaffrollContext;
class CSkyContext;
class CSkyEnemyObject;
struct CapturePokemonSkillManage;
struct SkyCamera;

// CSkyCaptureAfterState.mState: bring up the gauge and the env effect
#define SKY_CAPTURE_AFTER_STATE_START 0
// CSkyCaptureAfterState.mState: start the player fade in and the camera pitch change
#define SKY_CAPTURE_AFTER_STATE_FADE_IN 1
// CSkyCaptureAfterState.mState: wait for the camera pitch change
#define SKY_CAPTURE_AFTER_STATE_WAIT_CAMERA 2
class CSkyCaptureAfterState : public CSkyState {
public:
    CSkyCaptureAfterState();
    ~CSkyCaptureAfterState() {}
    virtual void Enter(CStaffrollContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CSkyContext *context);

    /* 4 */ s32 mState;
    /* 8 */ s32 mUnused08;
};

// CSkyEventFlightState.mState
#define SKY_EVENT_FLIGHT_STATE_START 0
// CSkyEventFlightState.mState: the gauge is watched
#define SKY_EVENT_FLIGHT_STATE_FLY 1
// CSkyEventFlightState.mState: the gauge is empty
#define SKY_EVENT_FLIGHT_STATE_GAME_OVER 2
class CSkyEventFlightState : public CSkyState, public CDrawable {
public:
    CSkyEventFlightState();
    virtual void Enter(CStaffrollContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CSkyContext *context);
    virtual ~CSkyEventFlightState();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
    virtual void SubmitDraw(IDrawableListener *listener);

    /* 10 */ s32 mState;
    /* 14 */ CSkyGamePlayerControl mPlayerControl;
};

class CSkyExitState : public CSkyState {
public:
    CSkyExitState();
    ~CSkyExitState() {}
    virtual void Enter(CStaffrollContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CSkyContext *context);

    /* 4 */ u8 pad_04[0x4];
};

// CSkyMenuState.mState: wait for the files
#define SKY_MENU_STATE_LOAD 0
// CSkyMenuState.mState: the list opens
#define SKY_MENU_STATE_OPEN 1
// CSkyMenuState.mState: a place is chosen
#define SKY_MENU_STATE_SELECT 2
// CSkyMenuState.mState: go back to the normal sky state
#define SKY_MENU_STATE_LEAVE 3
// CSkyMenuState.mState: wait for the descent script
#define SKY_MENU_STATE_DESCEND 4
// CSkyMenuState.mState: wait after a cancel
#define SKY_MENU_STATE_CANCEL_WAIT 5
// CSkyMenuState.mState: the list closes
#define SKY_MENU_STATE_CLOSE 6
// CSkyMenuState.mState: wait after a decided place
#define SKY_MENU_STATE_DECIDE_WAIT 7
// CSkyMenuState.mState: the confirmation message
#define SKY_MENU_STATE_CONFIRM 8
// CSkyMenuState.mState: the list opens again
#define SKY_MENU_STATE_REOPEN 9
// CSkyMenuState::UpdateInput results
#define SKY_MENU_INPUT_DECIDE 1
// CSkyMenuState::UpdateInput results
#define SKY_MENU_INPUT_CANCEL -1
// CSkyMenuState.mFlags: the list is shown
#define SKY_MENU_SHOWN 2
// CSkyMenuState.mFlags: window 0 shows only the open part of the list
#define SKY_MENU_WINDOW_ON 4
struct SkyMenuPlace {
    /* 0 */ s32 mPlaceId;
    /* 4 */ s32 mNameIndex;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class CSkyMenuState : public CSkyState {
public:
    CSkyMenuState();
    ~CSkyMenuState() {}
    void ListPlaces();
    virtual void Enter(CStaffrollContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(class CSkyContext *context);
    BOOL TryFinishLoad();
    s32 UpdateInput();
    void StartLoad();
    void BuildScreenMap();
    BOOL UpdateTopResize(s32 fromHeight, s32 toHeight, s32 frameCount);
    BOOL UpdateCenterResize(s32 fromHeight, s32 toHeight, s32 frameCount);

    /* 004 */ s32 mState;
    /* 008 */ s32 mFlags;
    /* 00c */ s32 mPlaceCount;
    /* 010 */ struct SkyMenuPlace mPlaces[10];
    /* 0b0 */ CBGText mText;
    /* 0fc */ s32 mSelectedIndex;
    /* 100 */ ObjFiles mObjFiles[2];
    /* 1f0 */ CG2DCell mCells[2];
    /* 300 */ struct BgFiles mBgFiles;
    /* 358 */ Vec2 mCursorPos;
    /* 360 */ s32 mScrollBufferIndex;
    /* 364 */ struct PointS16 mScrollBuffers[2][0xc0];
    /* 964 */ s32 mOpenHeight;
    /* 968 */ s32 mResizeFrames;
    /* 96c */ s32 mWindowTop;
    /* 970 */ s32 mWindowBottom;
    /* 974 */ s32 mListCenterY;
    /* 978 */ s32 mWaitTimer;
};

extern struct CapturePokemonSkillManage *gCapturePokemonSkillManage;

struct CapturePokemonSkillManage *GetCapturePokemonSkillManage(void);
