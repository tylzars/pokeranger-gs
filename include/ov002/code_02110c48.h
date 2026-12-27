#pragma once

#include "types.h"
#include "ov002/code_020df450.h"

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
