#pragma once

#include "ov003/code_02104a44.h"
#include "main/code_020646d4.h"
#include "types.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_020feb94.h"

class CStaffrollContext;
class CSkyContext;
struct SkyScriptPlayer;
class CSkyContext;
// CSkyNormalState::mState
#define SKY_NORMAL_STATE_START 0
#define SKY_NORMAL_STATE_RUN 1

class CSkyNormalState : public CSkyState {
public:
    CSkyNormalState();
    ~CSkyNormalState() {}
    virtual void Enter(CStaffrollContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CSkyContext *context);

    /* 04 */ s32 mState;
    /* 08 */ CSkyPlayerControl mPlayerControl;
};
