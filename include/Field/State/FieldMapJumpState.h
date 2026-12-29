#pragma once

#include "System/types.h"
#include "ov002/code_020d2f50.h"
#include "Field/Party/FieldPartyManage.h"

class CFieldToCaptureStateP : public CFieldToCaptureState {
public:
    virtual void Enter(CFieldContext *context);
};

extern CFieldToCaptureState gFieldToCaptureState;
extern CFieldToCaptureStateP gFieldToCaptureStateP;
// CFieldMapJumpState::mState
#define MAP_JUMP_STATE_DELAY 0
#define MAP_JUMP_STATE_START_FADE 1
#define MAP_JUMP_STATE_WAIT_FADE 2
#define MAP_JUMP_STATE_JUMP 3
#define MAP_JUMP_STATE_WAIT_FADE_IN 4
#define MAP_JUMP_STATE_END 5
#define MAP_JUMP_STATE_SCRIPT 6

class CFieldMapJumpState : public CFieldState {
public:
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 4 */ s32 mState;
    /* 8 */ s32 mTimer;
    /* c */ BOOL mSavedUpperUsesFade;
};

struct FieldMapJumpStateHolder {
    ~FieldMapJumpStateHolder() {}

    /* 0 */ CFieldMapJumpState mStateObject;
};
