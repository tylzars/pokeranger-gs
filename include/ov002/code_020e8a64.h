#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020e8ff8.h"

struct FieldEnemyStateManage;
struct Unk020bd31c;

class CFieldPartyAbsorbState : public CFieldState {
public:
    CFieldPartyAbsorbState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ BOOL mIsReleasing;
    /* 0c */ s32 mStateFrames;
};

class CFieldToGameOverState : public CFieldState {
public:
    CFieldToGameOverState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

// values of CMultiPlayPartnerAddFieldPartyState::mAddResult
#define PARTNER_ADD_IN_PARTY 0
#define PARTNER_ADD_PARTY_FULL 1
#define PARTNER_ADD_BLOCKED 2
#define PARTNER_ADD_JOINS 3
class CMultiPlayPartnerAddFieldPartyState : public CFieldState {
public:
    ~CMultiPlayPartnerAddFieldPartyState() {}
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 04 */ s32 mState;
    /* 08 */ s32 mWaitFrames;
    /* 0c */ struct ActorDataAsyncLoad mActorDataLoader;
    /* 50 */ s32 mPartnerPokemonId;
    /* 54 */ struct ActorData *mActorData;
    /* 58 */ CFieldActor *mPartnerActor;
    /* 5c */ struct ActorData *mSecondActorData;
    /* 60 */ CFieldActor *mSecondActor;
    /* 64 */ s32 mPartySlot;
    /* 68 */ struct Vec2 mEffectPosition;
    /* 70 */ s8 mAddResult;
    /* 71 */ s8 mSideIndex;
    /* 72 */ u8 mFreesEffectTexture;
};

class CFieldEnemyPokemonState : public CFieldPokemonState {
public:
    CFieldEnemyPokemonState();
    virtual void Init();
    virtual void Update(s32 a1, class CFieldPokemon *a2);
    virtual void OnTouchPress(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void OnTouchRelease(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void OnTouchLeave(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void func_v7(s32 a1, class CFieldPokemon *a2);
    virtual void Reset();

    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0xc];
    /* 028 */ s32 mUnk_28;
};

struct FieldEnemyStateManage {
    FieldEnemyStateManage();
    void AttachState(class CFieldPokemon *a1);
    CFieldEnemyPokemonState *AllocState();
    /* 000 */ s32 mUsedStateMask;
    /* 004 */ CFieldEnemyPokemonState mStates[0x20];
};

void ReleaseEnemyStates(struct FieldEnemyStateManage *manage);
