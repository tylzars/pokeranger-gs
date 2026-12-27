#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f22d8.h"

class CFieldContext;

class CFieldTargetObjectThrowRock : public CFieldTargetObject {
public:
    CFieldTargetObjectThrowRock();
    virtual ~CFieldTargetObjectThrowRock();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    BOOL CheckFlightEnd(CFieldContext *a1);

    /* 924 */ s32 mWaitFrames;
    /* 928 */ s32 mThrowStep;
    /* 92c */ struct Vec2 mStartPosition;
};

class CFieldTargetObjectMagmaFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectMagmaFloor();
    virtual ~CFieldTargetObjectMagmaFloor();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void UpdateState(CFieldContext *a1);
    BOOL CheckPlayerHit(CFieldContext *a1);

    /* 924 */ s32 mUnk_924;
};

class CFieldTargetObjectSpout : public CFieldTargetObject {
public:
    CFieldTargetObjectSpout();
    virtual ~CFieldTargetObjectSpout();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void JumpToOn();
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);
    void UpdateCycle(CFieldContext *a1);
    s32 GetCycleFrames();
    BOOL CheckPlayerHit(CFieldContext *a1);
    void AddEffect(s32 a1);
    void SyncCycle();

    /* 924 */ u32 mSpoutFrameCount;
    /* 928 */ u32 mCycleFrameCount;
    /* 92c */ u16 mAngle;
    /* 92e */ u8 pad_92e[0x2];
    /* 930 */ s32 mSeqArcIndex;
    /* 934 */ s32 mRotationXX;
    /* 938 */ s32 mRotationXY;
    /* 93c */ s32 mRotationYX;
    /* 940 */ s32 mRotationYY;
    /* 944 */ s32 mCycleStartFrame;
    /* 948 */ u32 mHitDelayFrameCount;
    /* 94c */ s32 mDamage;
};
