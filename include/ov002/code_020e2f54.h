#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"

class CFieldAuthoringEventState;

class CFieldToSignState : public CFieldState {
public:
    CFieldToSignState();
    ~CFieldToSignState() {}
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 04 */ s32 mState;
    /* 08 */ s32 mTimer;
    /* 0c */ struct ActorData *mActorData;
    /* 10 */ CFieldActor *mActor;
    /* 14 */ struct ActorDataAsyncLoad mActorDataLoader;
};

class CFieldToTitleState : public CFieldState {
public:
    CFieldToTitleState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldMenuState : public CFieldState {
public:
    CFieldMenuState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldToFreeSkyState : public CFieldState {
public:
    CFieldToFreeSkyState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldToEventSkyState : public CFieldState {
public:
    CFieldToEventSkyState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldRestartState : public CFieldState {
public:
    CFieldRestartState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldChapterJumpState : public CFieldState {
public:
    ~CFieldChapterJumpState() {}
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 4 */ u8 pad_04[0x8];
};

void func_ov002_020e38b0(void);
