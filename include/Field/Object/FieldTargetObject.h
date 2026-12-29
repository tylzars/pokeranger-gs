#pragma once

#include "System/unk_plain_types.h"
#include "Actor/ActorDataCreate.h"
#include "Field/FieldTargetLineHandle.h"
#include "Field/FieldContext.h"

struct Vec2;

// CFieldTargetObject::mParamIndex: the parameter row of the treasure box of a multiplayer quest
#define TARGET_PARAM_INDEX_TREASURE_BOX 0x10c

// CFieldTargetObject::mState (SetState, IsOnState), also of the derived classes that keep this SetState
#define TARGET_STATE_UNSET -1
#define TARGET_STATE_IDLE 0
#define TARGET_STATE_TURNING_ON 1
#define TARGET_STATE_ON 2
#define TARGET_STATE_TURNING_OFF 3
#define TARGET_STATE_OFF 4
// CFieldTargetObjectTreasureBox::mState, after the states of CFieldTargetObject
#define TREASURE_BOX_STATE_MATCH_OPENING 5
#define TREASURE_BOX_STATE_MATCH_OPEN 6
// Bits of CFieldTargetObject::mParamFlags, copied from TargetObjectParam::mFlags
#define TARGET_PARAM_AREA_SHAPE 1
#define TARGET_PARAM_FLOOR_OBJECT 2
#define TARGET_PARAM_BLOCK_SHAPE 4
#define TARGET_PARAM_NO_SHADOW 8
#define TARGET_PARAM_DARK_SPOT 0x10
#define TARGET_PARAM_SKIP_RESTORE 0x20

// SetPlacementData: the map gives no value, the class takes its own
#define TARGET_PLACEMENT_VALUE_UNSET 0xffff

class CFieldContext;
class CFieldTargetObject : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::SetAnim;
    CFieldTargetObject();
    s32 GetTouchRadius();
    BOOL TryStartTouch(CFieldContext *context);
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void Enable();
    virtual void Disable();
    virtual void SetPositionAndHeight(s32 x, s32 y, s32 height);
    virtual void SetPositionXY(s32 x, s32 y);
    virtual void SetPosition(struct Vec2 *position);
    virtual void JumpToCommuState(s32 commuState);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetTouchSquare(s32 x, s32 y, s32 radius);
    virtual void SetTouchRect(s32 x, s32 y, s32 width, s32 height);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual BOOL IsOnState(s32 state);
    virtual BOOL IsOn();
    virtual BOOL HasTurnedOn();
    virtual void JumpToOn();
    virtual void JumpToOff();
    virtual BOOL IsTouchHit(s32 x, s32 y);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchHeld(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchEntered(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchExited(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    virtual void OnCollision(CFieldActor *other, s32 arg);
    virtual void SetPlacementData(s32 kind, s32 placementValue1OrFlag, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual void NopTargetObject();
    virtual s32 GetCommuState();
    virtual s32 SetState(s32 state, s32 seqArcIndex);
    void InitAreaCollision(s32 offsetX, s32 offsetY, s32 width, s32 height, BOOL isEllipse);
    void StartSeqArcByDistance(s32 seqArcIndex);
    void TurnOnIfActorNear(CFieldContext *context);
    BOOL IsInArea(Vec2 *point);

    /* 7f4 */ struct RectS32 mTouchRect;
    /* 804 */ CFieldTouchable mTouchable;
    /* 818 */ FieldCollisionShape mAreaShape;
    /* 838 */ FieldCollisionShape mBlockShape;
    /* 858 */ s32 mState;
    /* 85c */ s32 mPlacementValue1;
    /* 860 */ u32 mPlacementValue2;
    /* 864 */ s32 mPlacementValue3;
    /* 868 */ s32 mPlacementValue4;
    /* 86c */ s32 mPlacementValue5;
    /* 870 */ s32 mParamIndex;
    /* 874 */ u8 mIsAreaShapeEnabled : 1;
    /* 874 */ u8 mIsBlockShapeEnabled : 1;
    /* 875 */ u8 mParamFlags;
    /* 876 */ u16 mKind;
    /* 878 */ u16 mTouchScriptNumber;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ class ScriptRunner mScriptRunner;
    /* 8a0 */ u8 mScriptStack[0x80];
    /* 920 */ struct TargetObjectParam *mParam;
};
