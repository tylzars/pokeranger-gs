#pragma once

#include "System/types.h"
#include "Field/Object/FieldTargetObject.h"

class CFieldContext;

class CFieldTargetObjectThrowRock : public CFieldTargetObject {
public:
    CFieldTargetObjectThrowRock();
    virtual ~CFieldTargetObjectThrowRock();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 waitFrames, s32 speed, u16 damage, u16 placementValue4,
                                  u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    BOOL CheckFlightEnd(CFieldContext *context);

    /* 924 */ s32 mWaitFrames;
    /* 928 */ s32 mThrowStep;
    /* 92c */ struct Vec2 mStartPosition;
};

class CFieldTargetObjectMagmaFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectMagmaFloor();
    virtual ~CFieldTargetObjectMagmaFloor();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 width, s32 height, u16 damage, u16 placementValue4,
                                  u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void UpdateState(CFieldContext *context);
    BOOL CheckPlayerHit(CFieldContext *context);

    /* 924 */ s32 mUnused924;
};
// the spout kind that CFieldTargetObjectSpout takes from mPlacementValue4
#define SPOUT_KIND_STEAM 0
#define SPOUT_KIND_SILENT 1
#define SPOUT_KIND_STEAM_STRONG 2
// CFieldTargetObjectSpout::mState
#define SPOUT_STATE_WAIT 0
#define SPOUT_STATE_SPOUT 1
#define SPOUT_STATE_REST 2

class CFieldTargetObjectSpout : public CFieldTargetObject {
public:
    CFieldTargetObjectSpout();
    virtual ~CFieldTargetObjectSpout();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void JumpToOn();
    virtual void SetPlacementData(s32 kind, s32 restFrames, s32 spoutFrames, u16 startFrame, u16 variant, u16 degrees);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    void UpdateCycle(CFieldContext *context);
    s32 GetCycleFrames();
    BOOL CheckPlayerHit(CFieldContext *context);
    void AddEffect(s32 duration);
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
