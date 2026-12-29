#pragma once

#include "System/types.h"
#include "Demo/State/DemoState.h"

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
    virtual void Enter(CDemoContext *context);
    virtual void Proc(CDemoContext *contextParam, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *context);
    void LoadLogoBg(s32 bgIndex, s32 fileId, BOOL isSub);

    /* 4 */ s32 mState;
    /* 8 */ s32 mStateFrames;
};
