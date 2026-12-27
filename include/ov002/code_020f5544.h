#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CActor;

class CFieldTargetObjectTreasureEffect : private CFieldTargetObject {
public:
    CFieldTargetObjectTreasureEffect();
    virtual ~CFieldTargetObjectTreasureEffect();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);
};

class CFieldTargetObjectFallIcicle : private CFieldTargetObject {
public:
    CFieldTargetObjectFallIcicle();
    virtual ~CFieldTargetObjectFallIcicle();
    virtual void func_v3();
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);

    /* 924 */ s32 mWaitFrames;
    /* 928 */ BOOL mIsDropped;
};

class CFieldTargetObjectFallVertical : private CFieldTargetObject {
public:
    CFieldTargetObjectFallVertical();
    virtual ~CFieldTargetObjectFallVertical();
    virtual void func_v3();
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void JumpToOn();
    virtual void JumpToOff();
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);

    /* 924 */ s32 mDropTimer;
    /* 928 */ s32 mRepeatTimer;
    /* 92c */ BOOL mIsDropped;
    /* 930 */ u8 pad_930[0x4];
    /* 934 */ struct Vec2 mStartPosition;
    /* 93c */ s32 mDropHeight;
};
