#pragma once

#include "types.h"

class CFieldContext;

class CFieldState {
public:
    virtual void Enter(CFieldContext *a1) = 0;
    virtual void Proc(CFieldContext *a1, s32 a2) = 0;
    virtual void UpdateAfterField(CFieldContext *a1, s32 a2) {}
    virtual void DrawState() = 0;
    virtual void Leave(CFieldContext *a1) = 0;
    virtual void UpdateBeforeProc(CFieldContext *a1, s32 a2) {}
};

class IFieldSystemEventListener {
public:
    virtual void OnFieldEvent(s32 event, void *source) = 0;
};
