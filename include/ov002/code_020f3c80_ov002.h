#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f2f9c.h"

class CFieldContext;
class CFieldTargetObjectTreasureBox;

struct Unk01ff8050B;

class CFieldTargetObjectTreasureBox : private CFieldTargetObject {
public:
    CFieldTargetObjectTreasureBox();
    virtual ~CFieldTargetObjectTreasureBox();
    BOOL CheckPickUp();
    virtual void func_v2(s32 a1);
    virtual void JumpToCommuState(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 TurnOn(s32 a1);
    virtual s32 TurnOff(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual s32 IsOnState(s32 a1);
    virtual s32 HasTurnedOn();
    virtual s32 OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 GetCommuState();
    virtual s32 SetState(s32 a1, s32 a2);
    virtual s32 OpenByMatchingFieldMove(s32 a1);
    void StartTreasureEffect(s32 a1);
    void UpdateContents();
    void UpdateState(class CFieldContext *a1);

    /* 924 */ BOOL mHasNothingToTake;
    /* 928 */ s32 mPokemonId;
    /* 92c */ BOOL mIsReached;
};

extern const s16 gSpoutHitDelays[];
extern const s16 gSpoutDamages[];
