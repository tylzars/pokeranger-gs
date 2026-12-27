#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldContext;
class CFieldPlayer;
class CFieldTargetObjectThunderBar : private CFieldTargetObject {
public:
    CFieldTargetObjectThunderBar();
    virtual ~CFieldTargetObjectThunderBar();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void UpdateRotationAndHit(CFieldContext *a1, class CCommuDataManager *a2);
    BOOL CheckPlayerHit(CFieldContext *a1);

    /* 924 */ u16 mRotationDegrees;
};

class CFieldTargetObjectMine : private CFieldTargetObject {
public:
    CFieldTargetObjectMine();
    virtual ~CFieldTargetObjectMine();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetTouchSquare(s32 a1, s32 a2, s32 a3);
    virtual void SetTouchRect(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void TurnOnIfPlayerNear(CFieldContext *a1);
    void UpdateShownAndHit(CFieldContext *a1);
    BOOL IsPlayerInRange(CFieldContext *a1, s32 a2, CFieldPlayer *a3);

    /* 924 */ u16 mUnk_924;
    /* 928 */ BOOL mIsShown;
};

class CFieldContext;
class CFieldPlayer;
