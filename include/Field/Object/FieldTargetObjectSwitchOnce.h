#pragma once

#include "System/types.h"
#include "Field/Object/FieldTargetObject.h"

class CFieldTargetObjectSwitchOnce : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchOnce();
    virtual ~CFieldTargetObjectSwitchOnce();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void CheckPressed(class CFieldContext *context);
};
