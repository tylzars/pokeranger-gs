#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02011414.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020db61c.h"
#include "main/code_020646d4.h"

struct Vec2;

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
    virtual void func_v51();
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
