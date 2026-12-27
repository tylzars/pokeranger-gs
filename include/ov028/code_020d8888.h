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
    virtual void Enter(CDemoContext *a1);
    virtual void Proc(CDemoContext *a1, s32 a2);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *a1);

    /* 4 */ s32 mState;
};

class CDemoTitleState : public CDemoState {
public:
    CDemoTitleState();
    ~CDemoTitleState() {}
    virtual void Enter(CDemoContext *a1);
    virtual void Proc(CDemoContext *a1, s32 a2);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *a1);
    void ReleaseResources(CDemoContext *a1);

    /* 4 */ s32 mState;
    /* 8 */ u8 pad_08[0x4];
};
