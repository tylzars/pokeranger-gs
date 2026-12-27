#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"

class CDemoContext;

class CDemoState {
public:
    virtual void Enter(CDemoContext *a1) = 0;
    virtual void Proc(CDemoContext *a1, s32 a2) = 0;
    virtual void UpdateAfterContext(CDemoContext *a1, s32 a2) {}
    virtual void Draw() = 0;
    virtual void UpdateAfterVBlank() {}
    virtual void Leave(CDemoContext *context) = 0;
};
