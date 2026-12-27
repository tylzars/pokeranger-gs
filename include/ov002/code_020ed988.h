#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02011414.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020db61c.h"
#include "main/code_020646d4.h"

struct Unk01ff8050B;
struct Vec2;

class CFieldContext;
class CFieldTargetObject : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::SetAnim;
    CFieldTargetObject();
    s32 GetTouchRadius();
    BOOL TryStartTouch(CFieldContext *a1);
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual void Enable();
    virtual void Disable();
    virtual void SetPositionAndHeight(s32 a1, s32 a2, s32 a3);
    virtual void SetPositionXY(s32 a1, s32 a2);
    virtual void SetPosition(struct Vec2 *a1);
    virtual void JumpToCommuState(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetTouchSquare(s32 a1, s32 a2, s32 a3);
    virtual void SetTouchRect(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual s32 IsOnState(s32 a1);
    virtual s32 IsOn();
    virtual s32 HasTurnedOn();
    virtual void JumpToOn();
    virtual void JumpToOff();
    virtual s32 IsTouchHit(s32 a1, s32 a2);
    virtual s32 OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchHeld(CFieldContext *a1, s32 a2, s32 a3);
    virtual void OnTouchEntered(CFieldContext *a1, s32 a2, s32 a3);
    virtual void OnTouchExited(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3);
    virtual void OnCollision(CFieldActor *a1, s32 a2);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual void func_v51();
    virtual s32 GetCommuState();
    virtual s32 SetState(s32 a1, s32 a2);
    void InitAreaCollision(s32 a1, s32 a2, s32 a3, s32 a4, BOOL a5);
    void StartSeqArcByDistance(s32 a1);
    void TurnOnIfActorNear(CFieldContext *a1);
    BOOL IsInArea(Vec2 *p);

    /* 7f4 */ struct UnkS32x4 mTouchRect;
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
