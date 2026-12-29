#pragma once

#include "System/types.h"
#include "Field/Object/FieldTargetObject.h"

class CActor;

class CFieldTargetObjectTreasureEffect : private CFieldTargetObject {
public:
    CFieldTargetObjectTreasureEffect();
    virtual ~CFieldTargetObjectTreasureEffect();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 kind);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
};

class CFieldTargetObjectFallIcicle : private CFieldTargetObject {
public:
    CFieldTargetObjectFallIcicle();
    virtual ~CFieldTargetObjectFallIcicle();
    virtual void Draw();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 startFrame, s32 waitFrames, u16 dropHeight, u16 fallSpeed, u16 range);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);

    /* 924 */ s32 mWaitFrames;
    /* 928 */ BOOL mIsDropped;
};
// CFieldTargetObjectFallVertical::mState
#define FALL_VERTICAL_STATE_WAIT 0
#define FALL_VERTICAL_STATE_FALL 2
#define FALL_VERTICAL_STATE_DELAY 4

class CFieldTargetObjectFallVertical : private CFieldTargetObject {
public:
    CFieldTargetObjectFallVertical();
    virtual ~CFieldTargetObjectFallVertical();
    virtual void Draw();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void JumpToOn();
    virtual void JumpToOff();
    virtual void SetPlacementData(s32 kind, s32 dropDelay, s32 repeatDelay, u16 dropHeight, u16 fallSpeed, u16 range);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);

    /* 924 */ s32 mDropTimer;
    /* 928 */ s32 mRepeatTimer;
    /* 92c */ BOOL mIsDropped;
    /* 930 */ u8 pad_930[0x4];
    /* 934 */ struct Vec2 mStartPosition;
    /* 93c */ s32 mDropHeight;
};

extern s32 gTreasureEffectSeqArcs[];
