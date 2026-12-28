#pragma once

#include "types.h"
#include "main/code_0200da64.h"

class CDemoContext;

class CDemoState {
public:
    virtual void Enter(CDemoContext *contextParam) = 0;
    virtual void Proc(CDemoContext *contextParam, s32 frames) = 0;
    virtual void UpdateAfterContext(CDemoContext *context, s32 frames) {}
    virtual void Draw() = 0;
    virtual void UpdateAfterVBlank() {}
    virtual void Leave(CDemoContext *context) = 0;
};
