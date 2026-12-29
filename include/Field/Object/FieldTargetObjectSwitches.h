#pragma once

#include "System/types.h"
#include "Field/Object/FieldTargetObject.h"

class CFieldTargetObjectSwitchPress : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchPress();
    virtual ~CFieldTargetObjectSwitchPress();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void UpdatePressed(class CFieldContext *context);
};

class CFieldTargetObjectDoorCoupledWithSwitch : private CFieldTargetObject {
public:
    CFieldTargetObjectDoorCoupledWithSwitch();
    virtual ~CFieldTargetObjectDoorCoupledWithSwitch();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void SetPlacementData(s32 kind, s32 linkCount, s32 firstSwitchIndex, u16 secondSwitchIndex,
                                  u16 thirdSwitchIndex, u16 fourthSwitchIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    void CheckCoupledSwitches(class CFieldContext *context);
};

class CFieldTargetObjectBossZone : private CFieldTargetObject {
public:
    CFieldTargetObjectBossZone();
    virtual ~CFieldTargetObjectBossZone();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
};
