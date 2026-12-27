#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "ov028/code_020d8888.h"

class CDemoContext;
class CDemoErrorState;

// mState of CDemoErrorState
#define DEMO_ERROR_STATE_FADE_IN 0
#define DEMO_ERROR_STATE_STOPPED 2
#define DEMO_ERROR_STATE_WAIT_INPUT 3
#define DEMO_ERROR_STATE_FADE_OUT 4
class CDemoErrorState : public CDemoState {
public:
    CDemoErrorState();
    ~CDemoErrorState() {}
    virtual void func_v0(CDemoContext *a1);
    virtual void func_v1(CDemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CDemoContext *a1);
    void ReleaseResources(CDemoContext *a1);

    /* 4 */ s32 mState;
    /* 8 */ s32 mFadedInState;
    /* c */ s32 mUnused0C;
};
