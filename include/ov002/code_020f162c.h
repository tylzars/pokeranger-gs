#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldTargetObjectPokeSwitch : private CFieldTargetObject {
public:
    CFieldTargetObjectPokeSwitch();
    virtual ~CFieldTargetObjectPokeSwitch();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);
    void ShowLinkedPokemon();
};

class CFieldTargetObjectRaikouJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectRaikouJump();
    virtual void func_v3();
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};

class CFieldTargetObjectSuikunJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectSuikunJump();
    virtual void func_v3();
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};
