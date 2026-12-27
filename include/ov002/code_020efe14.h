#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldContext;
class CFieldPlayer;
class CFieldTargetObjectThunderBar : private CFieldTargetObject {
public:
    CFieldTargetObjectThunderBar();
    virtual ~CFieldTargetObjectThunderBar();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void UpdateRotationAndHit(CFieldContext *context, class CCommuDataManager *commuData);
    BOOL CheckPlayerHit(CFieldContext *context);

    /* 924 */ u16 mRotationDegrees;
};

class CFieldTargetObjectMine : private CFieldTargetObject {
public:
    CFieldTargetObjectMine();
    virtual ~CFieldTargetObjectMine();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetTouchSquare(s32 x, s32 y, s32 radius);
    virtual void SetTouchRect(s32 x, s32 y, s32 width, s32 height);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void TurnOnIfPlayerNear(CFieldContext *context);
    void UpdateShownAndHit(CFieldContext *context);
    BOOL IsPlayerInRange(CFieldContext *context, s32 range, CFieldPlayer *player);

    /* 924 */ u16 mUnused924;
    /* 928 */ BOOL mIsShown;
};

class CFieldContext;
class CFieldPlayer;
