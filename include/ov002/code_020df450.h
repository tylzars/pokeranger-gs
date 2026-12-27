#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"

class CFieldToCaptureStateP : public CFieldToCaptureState {
public:
    virtual void Enter(CFieldContext *context);
};

extern CFieldToCaptureState gFieldToCaptureState;
extern CFieldToCaptureStateP gFieldToCaptureStateP;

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
