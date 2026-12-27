#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldTargetObjectFallRock : private CFieldTargetObject {
public:
    CFieldTargetObjectFallRock();
    virtual void func_v3();
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ BOOL mIsDropped;
    /* 92c */ BOOL mStopsAtGround;
    /* 930 */ BOOL mDropsOnPlayer;
};

class CFieldTargetObjectFallRockGround : public CFieldTargetObjectFallRock {
public:
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};

class CFieldTargetObjectFallRockPlayer : public CFieldTargetObjectFallRock {
public:
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};

class CFieldTargetObjectStayRock : public CFieldTargetObject {
public:
    CFieldTargetObjectStayRock();
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);
};

class CFieldTargetObjectStayRockForAction : public CFieldTargetObjectStayRock {
public:
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
};

class CFieldTargetObjectStayRockExplosion : public CFieldTargetObjectStayRock {
public:
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
};

class CFieldTargetObjectClumbleFloor : private CFieldTargetObject {
public:
    CFieldTargetObjectClumbleFloor();
    virtual ~CFieldTargetObjectClumbleFloor();
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);

    /* 924 */ s32 mStandFrames;
};
