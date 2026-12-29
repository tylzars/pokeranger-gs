#pragma once

#include "System/types.h"

class CFieldContext;

class CFieldState {
public:
    virtual void Enter(CFieldContext *context) = 0;
    virtual void Proc(CFieldContext *context, s32 frames) = 0;
    virtual void UpdateAfterField(CFieldContext *context, s32 frameStep) {}
    virtual void DrawState() = 0;
    virtual void Leave(CFieldContext *context) = 0;
    virtual void UpdateBeforeProc(CFieldContext *context, s32 frameStep) {}
};
// IFieldSystemEventListener::OnFieldEvent event (ReportFieldEvent)
#define FIELD_EVENT_POKEMON_TOUCHED 0
#define FIELD_EVENT_TARGET_TOUCHED 1
#define FIELD_EVENT_LINE_RELEASED 3

class IFieldSystemEventListener {
public:
    virtual void OnFieldEvent(s32 event, void *source) = 0;
};
