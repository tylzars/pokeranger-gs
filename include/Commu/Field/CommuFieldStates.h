#pragma once

#include "System/types.h"
#include "Field/State/FieldMapJumpState.h"
// CCommuFieldMapJumpState::mJumpStep
#define COMMU_JUMP_STEP_START 0
#define COMMU_JUMP_STEP_WAIT_FADE_OUT 1
#define COMMU_JUMP_STEP_JUMP 2
#define COMMU_JUMP_STEP_WAIT_PLAYERS 3
#define COMMU_JUMP_STEP_WAIT_FADE_IN 4
#define COMMU_JUMP_STEP_END 5

class CCommuFieldMapJumpState : public CFieldMapJumpState {
public:
    ~CCommuFieldMapJumpState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
    void StartJumpFadeIn();

    /* 10 */ s32 mJumpStep;
};
// CCommuFieldClearState::mClearStep
#define COMMU_CLEAR_STEP_SYNC 0
#define COMMU_CLEAR_STEP_WAIT_PLAYERS 5
#define COMMU_CLEAR_STEP_DISCONNECT 6
#define COMMU_CLEAR_STEP_WAIT_DISCONNECT 7
#define COMMU_CLEAR_STEP_END 8

class CCommuFieldClearState : public CFieldMapJumpState {
public:
    ~CCommuFieldClearState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 10 */ s32 mClearStep;
    /* 14 */ s32 mUnused14;
};
// CCommuFieldGameOverState::mGameOverStep
#define COMMU_GAME_OVER_STEP_WAIT_PLAYERS 0
#define COMMU_GAME_OVER_STEP_DELAY 1
#define COMMU_GAME_OVER_STEP_WAIT_FADE_OUT 5
#define COMMU_GAME_OVER_STEP_END 6
#define COMMU_GAME_OVER_STEP_DISCONNECT 7
#define COMMU_GAME_OVER_STEP_WAIT_DISCONNECT 8

class CCommuFieldGameOverState : public CFieldMapJumpState {
public:
    ~CCommuFieldGameOverState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 10 */ s32 mGameOverStep;
    /* 14 */ s32 mWaitFrames;
};
// CCommuFieldToCaptureState::mCaptureStep
#define COMMU_TO_CAPTURE_STEP_START 0
#define COMMU_TO_CAPTURE_STEP_WAIT_FADE_OUT 1
#define COMMU_TO_CAPTURE_STEP_REQUEST 2
#define COMMU_TO_CAPTURE_STEP_WAIT_MODE 3
#define COMMU_TO_CAPTURE_STEP_WAIT_FADE 4
#define COMMU_TO_CAPTURE_STEP_END 5

class CCommuFieldToCaptureState : public CFieldMapJumpState {
public:
    ~CCommuFieldToCaptureState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
    void StartCaptureFadeOut();

    /* 10 */ s32 mCaptureStep;
};
