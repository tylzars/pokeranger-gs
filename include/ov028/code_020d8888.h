#pragma once

#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov028/code_020d4e70.h"

class CDemoContext;
class CDemoTitleState;

class CDemoSkyState : public CDemoState {
public:
    CDemoSkyState();
    ~CDemoSkyState() {}
    virtual void Enter(CDemoContext *contextParam);
    virtual void Proc(CDemoContext *contextParam, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *context);

    /* 4 */ s32 mState;
};

class CDemoTitleState : public CDemoState {
public:
    CDemoTitleState();
    ~CDemoTitleState() {}
    virtual void Enter(CDemoContext *contextParam);
    virtual void Proc(CDemoContext *contextParam, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *context);
    void ReleaseResources(CDemoContext *context);

    /* 4 */ s32 mState;
    /* 8 */ u8 pad_08[0x4];
};
