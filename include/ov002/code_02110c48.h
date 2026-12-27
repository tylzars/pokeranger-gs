#pragma once

#include "types.h"
#include "ov002/code_020df450.h"

class CCommuFieldMapJumpState : public CFieldMapJumpState {
public:
    ~CCommuFieldMapJumpState() {}
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
    void StartJumpFadeIn();

    /* 10 */ s32 mJumpStep;
};

class CCommuFieldClearState : public CFieldMapJumpState {
public:
    ~CCommuFieldClearState() {}
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 10 */ s32 mClearStep;
    /* 14 */ s32 mUnk_14;
};

class CCommuFieldGameOverState : public CFieldMapJumpState {
public:
    ~CCommuFieldGameOverState() {}
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 10 */ s32 mGameOverStep;
    /* 14 */ s32 mWaitFrames;
};

class CCommuFieldToCaptureState : public CFieldMapJumpState {
public:
    ~CCommuFieldToCaptureState() {}
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
    void StartCaptureFadeOut();

    /* 10 */ s32 mCaptureStep;
};
