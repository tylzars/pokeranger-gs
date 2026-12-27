#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020e8ff8.h"

struct FieldEnemyStateManage;

class CFieldPartyAbsorbState : public CFieldState {
public:
    CFieldPartyAbsorbState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mUnused04;
    /* 08 */ BOOL mIsReleasing;
    /* 0c */ s32 mStateFrames;
};

class CFieldToGameOverState : public CFieldState {
public:
    CFieldToGameOverState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
};

// values of CMultiPlayPartnerAddFieldPartyState::mAddResult
#define PARTNER_ADD_IN_PARTY 0
#define PARTNER_ADD_PARTY_FULL 1
#define PARTNER_ADD_BLOCKED 2
#define PARTNER_ADD_JOINS 3
class CMultiPlayPartnerAddFieldPartyState : public CFieldState {
public:
    ~CMultiPlayPartnerAddFieldPartyState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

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
    virtual void Update(s32 frameStep, class CFieldPokemon *pokemon);
    virtual void OnTouchPress(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchRelease(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchLeave(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void ClearIcon(s32 frameStep, class CFieldPokemon *pokemon);
    virtual void Reset();

    /* 014 */ s32 mUnused14;
    /* 018 */ s32 mUnused18;
    /* 01c */ u8 pad_1c[0xc];
    /* 028 */ s32 mUnused28;
};

struct FieldEnemyStateManage {
    FieldEnemyStateManage();
    void AttachState(class CFieldPokemon *pokemon);
    CFieldEnemyPokemonState *AllocState();
    /* 000 */ s32 mUsedStateMask;
    /* 004 */ CFieldEnemyPokemonState mStates[0x20];
};

void ReleaseEnemyStates(struct FieldEnemyStateManage *manage);

extern class FieldEnemyStateManage gFieldEnemyStateManage;
