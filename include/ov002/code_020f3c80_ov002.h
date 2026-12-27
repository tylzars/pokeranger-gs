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
    virtual void Update(s32 frames);
    virtual void JumpToCommuState(s32 commuState);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 playerIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual BOOL IsOnState(s32 state);
    virtual BOOL HasTurnedOn();
    virtual s32 OnTouchPressed(CFieldContext *context, s32 a2, s32 a3);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 GetCommuState();
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    virtual s32 OpenByMatchingFieldMove(s32 playerIndex);
    void StartTreasureEffect(s32 playerIndex);
    void UpdateContents();
    void UpdateState(class CFieldContext *context);

    /* 924 */ BOOL mHasNothingToTake;
    /* 928 */ s32 mPokemonId;
    /* 92c */ BOOL mIsReached;
};

extern const s16 gSpoutHitDelays[];
extern const s16 gSpoutDamages[];
