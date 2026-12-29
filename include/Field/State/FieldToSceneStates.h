#pragma once

#include "System/types.h"
#include "ov002/code_020d2f50.h"
#include "Field/State/FieldState.h"
#include "Field/FieldContext.h"
#include "Field/Actor/FieldCollisionListener.h"

// CFieldToSignState::mState
#define TO_SIGN_STATE_LOAD 0
#define TO_SIGN_STATE_WAIT_LOAD 1
#define TO_SIGN_STATE_ADD_ACTOR 2
#define TO_SIGN_STATE_POSE_DELAY 3
#define TO_SIGN_STATE_WAIT_POSE 4
#define TO_SIGN_STATE_WAIT_FADE 5

class CFieldToSignState : public CFieldState {
public:
    CFieldToSignState();
    ~CFieldToSignState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mState;
    /* 08 */ s32 mTimer;
    /* 0c */ struct ActorData *mActorData;
    /* 10 */ CFieldActor *mActor;
    /* 14 */ struct ActorDataAsyncLoad mActorDataLoader;
};

class CFieldToTitleState : public CFieldState {
public:
    CFieldToTitleState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
};

class CFieldMenuState : public CFieldState {
public:
    CFieldMenuState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
};

class CFieldToFreeSkyState : public CFieldState {
public:
    CFieldToFreeSkyState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
};

class CFieldToEventSkyState : public CFieldState {
public:
    CFieldToEventSkyState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
};

class CFieldRestartState : public CFieldState {
public:
    CFieldRestartState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
};

class CFieldChapterJumpState : public CFieldState {
public:
    ~CFieldChapterJumpState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 4 */ u8 pad_04[0x8];
};
