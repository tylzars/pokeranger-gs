#pragma once

#include "Sky/Script/SkyTriggerAndMessageSyscalls.h"
#include "Sky/Actor/SkyPlayerControl.h"
#include "Commu/Capture/CommuCaptureContext.h"

class CSkyContext;
struct SkyScriptPlayer;
// CSkyNormalState::mState
#define SKY_NORMAL_STATE_START 0
#define SKY_NORMAL_STATE_RUN 1

class CSkyNormalState : public CSkyState {
public:
    CSkyNormalState();
    ~CSkyNormalState() {}
    virtual void Enter(CSkyContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CSkyContext *context);

    /* 04 */ s32 mState;
    /* 08 */ CSkyPlayerControl mPlayerControl;
};
