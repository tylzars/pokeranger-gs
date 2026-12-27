#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldTargetObjectSwitchOnce : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchOnce();
    virtual ~CFieldTargetObjectSwitchOnce();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void CheckPressed(class CFieldContext *a1);
};
