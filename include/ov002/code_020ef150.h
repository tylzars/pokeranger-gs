#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unk01ff8050B;
class CCaptureActorDataManage;

class CFieldTargetObjectSwitchPress : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchPress();
    virtual ~CFieldTargetObjectSwitchPress();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void UpdatePressed(class CFieldContext *a1);
};

class CFieldTargetObjectDoorCoupledWithSwitch : private CFieldTargetObject {
public:
    CFieldTargetObjectDoorCoupledWithSwitch();
    virtual ~CFieldTargetObjectDoorCoupledWithSwitch();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);
    void CheckCoupledSwitches(class CFieldContext *a1);
};

class CFieldTargetObjectBossZone : private CFieldTargetObject {
public:
    CFieldTargetObjectBossZone();
    virtual ~CFieldTargetObjectBossZone();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
};
