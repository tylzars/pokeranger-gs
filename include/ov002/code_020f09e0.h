#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldTargetObjectFallRock : private CFieldTargetObject {
public:
    CFieldTargetObjectFallRock();
    virtual void Draw();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 startFrame, s32 intervalFrames, u16 dropHeight, u16 fallSpeed,
                                  u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);

    /* 924 */ s32 mUnused924;
    /* 928 */ BOOL mIsDropped;
    /* 92c */ BOOL mStopsAtGround;
    /* 930 */ BOOL mDropsOnPlayer;
};

class CFieldTargetObjectFallRockGround : public CFieldTargetObjectFallRock {
public:
    virtual void SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
};

class CFieldTargetObjectFallRockPlayer : public CFieldTargetObjectFallRock {
public:
    virtual void SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
};

class CFieldTargetObjectStayRock : public CFieldTargetObject {
public:
    CFieldTargetObjectStayRock();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
};

class CFieldTargetObjectStayRockForAction : public CFieldTargetObjectStayRock {
public:
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
};

class CFieldTargetObjectStayRockExplosion : public CFieldTargetObjectStayRock {
public:
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
};

class CFieldTargetObjectClumbleFloor : private CFieldTargetObject {
public:
    CFieldTargetObjectClumbleFloor();
    virtual ~CFieldTargetObjectClumbleFloor();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 collapseFrames, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);

    /* 924 */ s32 mStandFrames;
};
