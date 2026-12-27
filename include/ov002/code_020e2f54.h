#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"

class CFieldAuthoringEventState;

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

void func_ov002_020e38b0(void);
