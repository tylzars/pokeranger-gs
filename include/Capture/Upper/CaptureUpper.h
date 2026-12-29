#pragma once

#include "System/types.h"

class CUpperScreenBase;

// CCaptureUpper.mScreenKind and mNextScreenKind
#define CAPTURE_UPPER_SCREEN_NONE 0
#define CAPTURE_UPPER_SCREEN_NORMAL 1
#define CAPTURE_UPPER_SCREEN_RESULT 2
#define CAPTURE_UPPER_SCREEN_CLEAR 3
#define CAPTURE_UPPER_SCREEN_POKEMON 4
#define CAPTURE_UPPER_SCREEN_PARTY 5
// CCaptureUpper.mSwitchState
#define CAPTURE_UPPER_SWITCH_NONE 0
#define CAPTURE_UPPER_SWITCH_FADE_OUT 1
#define CAPTURE_UPPER_SWITCH_LOAD 2
#define CAPTURE_UPPER_SWITCH_RELOAD 3
#define CAPTURE_UPPER_SWITCH_FADE_IN 4
class CCaptureUpper {
public:
    CCaptureUpper();
    void ReleaseScreen();
    void CreateScreen(s32 screenKind);
    void UpdateScreenSwitch();
    void ChangeScreen(s32 screenKind);
    void ForceChangeScreen(s32 screenKind);
    virtual ~CCaptureUpper();
    virtual void Init();
    virtual s32 Load();
    virtual void Release();
    virtual s32 UpdateUpper();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void Reset();

    /* 04 */ s32 mScreenKind;
    /* 08 */ s32 mNextScreenKind;
    /* 0c */ CUpperScreenBase *mScreen;
    /* 10 */ s32 mSwitchState;
};
