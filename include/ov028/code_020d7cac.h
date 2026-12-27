#pragma once

#include "types.h"
#include "ov028/code_020dd2bc.h"

class CDemoContext;
class CDemoLogoState;

// mState of CDemoLogoState
#define DEMO_LOGO_STATE_FADE_IN 1
#define DEMO_LOGO_STATE_WAIT 2
#define DEMO_LOGO_STATE_FADE_OUT 3
#define DEMO_LOGO_STATE_SECOND_FADE_IN 4
#define DEMO_LOGO_STATE_SECOND_WAIT 5
#define DEMO_LOGO_STATE_START_EXIT 6
#define DEMO_LOGO_STATE_EXIT 7
class CDemoLogoState : public CDemoState {
public:
    CDemoLogoState();
    ~CDemoLogoState() {}
    virtual void Enter(CDemoContext *a1);
    virtual void Proc(CDemoContext *a1, s32 a2);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *a1);
    void LoadLogoBg(s32 a1, s32 a2, BOOL a3);

    /* 4 */ s32 mState;
    /* 8 */ s32 mStateFrames;
};
