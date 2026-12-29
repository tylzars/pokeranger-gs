#pragma once

#include "System/types.h"
#include "Field/Object/FieldTargetObject.h"

class CFieldContext;
class CFieldTargetObjectDropItem : public CFieldTargetObject {
public:
    CFieldTargetObjectDropItem() {
        mUnused924 = 9;
    }
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);

// only passed to NopCommuDataManager, which ignores it
    /* 924 */ u16 mUnused924;
};

class CFieldTargetObjectSplinterFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectSplinterFloor();
    virtual ~CFieldTargetObjectSplinterFloor();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void JumpToOn();
    virtual void SetPlacementData(s32 kind, s32 restFrames, s32 hurtFrames, u16 startFrame, u16 placementValue4,
                                  u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void UpdateCycle(CFieldContext *context);
    s32 GetCycleFrames();
    BOOL CheckPlayerHit(CFieldContext *context);
    s32 SyncCycle();

    /* 924 */ s32 mCycleStartFrame;
    /* 928 */ u32 mHurtFrameCount;
    /* 92c */ u32 mCycleFrameCount;
};

class CFieldTargetObjectFlyingPlate : public CFieldTargetObject {
public:
    CFieldTargetObjectFlyingPlate();
    virtual ~CFieldTargetObjectFlyingPlate();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void JumpToOn();
    virtual void SetPlacementData(s32 kind, s32 range, s32 speed, u16 damage, u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void UpdateState(CFieldContext *context);
    BOOL IsPlayerInRange(CFieldContext *context);
    BOOL CheckFlightEnd(CFieldContext *context);

    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mStartX;
    /* 92c */ s32 mStartY;
};

class CFieldTargetObjectFallFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectFallFloor();
    virtual ~CFieldTargetObjectFallFloor();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 startFrame, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);

    /* 924 */ s32 mCrumbleFrames;
};
// CFieldTargetObjectElectricFloor::mState
#define ELECTRIC_FLOOR_STATE_WAIT 0
#define ELECTRIC_FLOOR_STATE_WARN 1
#define ELECTRIC_FLOOR_STATE_HURT 2
#define ELECTRIC_FLOOR_STATE_REST 3

class CFieldTargetObjectElectricFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectElectricFloor();
    virtual ~CFieldTargetObjectElectricFloor();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void JumpToOn();
    virtual void JumpToOff();
    virtual void SetPlacementData(s32 kind, s32 restFrames, s32 hurtFrames, u16 startFrame, u16 placementValue4,
                                  u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    void UpdateCycle(CFieldContext *context);
    s32 GetCycleFrames();
    BOOL CheckPlayerHit(CFieldContext *context, s32 hurtFrames);
    void AddEffect(s32 effectId, s32 duration);
    void SyncCycle();

    /* 924 */ s32 mCycleStartFrame;
    /* 928 */ u32 mHurtEndFrame;
    /* 92c */ u32 mCycleFrameCount;
    /* 930 */ BOOL mIsHitSoundOn;
};
