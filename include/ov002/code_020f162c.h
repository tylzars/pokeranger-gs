#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldTargetObjectPokeSwitch : private CFieldTargetObject {
public:
    CFieldTargetObjectPokeSwitch();
    virtual ~CFieldTargetObjectPokeSwitch();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    void ShowLinkedPokemon();
};

class CFieldTargetObjectRaikouJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectRaikouJump();
    virtual void Draw();
    virtual void SetPlacementData(s32 kind, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};

class CFieldTargetObjectSuikunJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectSuikunJump();
    virtual void Draw();
    virtual void SetPlacementData(s32 kind, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};
